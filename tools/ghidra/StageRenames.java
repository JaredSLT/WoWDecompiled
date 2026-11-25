// Move catalog rows whose live name differs onto a temporary Hold label.
// Headless: -postScript StageRenames.java <symbols.json>
// ApplySymbols then sets the catalog name. The hold step frees duplicate labels first.
//@category WoW

import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;

import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;

public class StageRenames extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: StageRenames.java <symbols.json>");
			return;
		}
		JsonObject root = JsonParser.parseString(Files.readString(Paths.get(args[0]))).getAsJsonObject();
		JsonArray functions = root.getAsJsonArray("functions");
		int held = 0;
		int ready = 0;
		int missing = 0;
		for (JsonElement el : functions) {
			if (monitor.isCancelled()) {
				break;
			}
			JsonObject row = el.getAsJsonObject();
			if (!row.has("name") || !row.has("addr")) {
				continue;
			}
			Address addr = addr(row.get("addr").getAsString());
			Function fn = getFunctionAt(addr);
			if (fn == null) {
				missing++;
				continue;
			}
			String want = ghidraName(row.get("name").getAsString());
			if (fn.getName().equals(want)) {
				ready++;
				continue;
			}
			String hold = "Hold" + String.format("%08x", addr.getOffset());
			fn.setName(hold, SourceType.USER_DEFINED);
			held++;
		}
		println("StageRenames held=" + held + " ready=" + ready + " missing=" + missing);
		if (missing > 0) {
			throw new RuntimeException("StageRenames missing=" + missing);
		}
	}

	static String ghidraName(String name) {
		String n = name.replace("::", "_").replace(':', '_').replace(' ', '_');
		StringBuilder sb = new StringBuilder(n.length());
		for (int i = 0; i < n.length(); i++) {
			char c = n.charAt(i);
			if (Character.isLetterOrDigit(c) || c == '_') {
				sb.append(c);
			} else {
				sb.append('_');
			}
		}
		if (sb.length() == 0) {
			return "Fn";
		}
		if (Character.isDigit(sb.charAt(0))) {
			sb.insert(0, 'N');
		}
		return sb.toString();
	}

	private Address addr(String text) {
		long value = Long.parseUnsignedLong(text.replace("0x", "").replace("0X", ""), 16);
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(value);
	}
}
