// Rename functions from ghidra/symbols.json. Does not read the wiki.
// Headless: -postScript ApplySymbols.java <symbols.json>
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

public class ApplySymbols extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: ApplySymbols.java <symbols.json>");
			return;
		}
		JsonObject root = JsonParser.parseString(Files.readString(Paths.get(args[0]))).getAsJsonObject();
		JsonArray functions = root.getAsJsonArray("functions");
		int labeled = 0;
		int missing = 0;
		int unchanged = 0;
		for (JsonElement el : functions) {
			if (monitor.isCancelled()) {
				break;
			}
			JsonObject row = el.getAsJsonObject();
			if (!row.has("name") || !row.has("addr")) {
				continue;
			}
			String name = row.get("name").getAsString();
			if (name.isEmpty()) {
				continue;
			}
			Address addr = addr(row.get("addr").getAsString());
			Function fn = getFunctionAt(addr);
			if (fn == null) {
				missing++;
				println("missing " + row.get("addr").getAsString());
				continue;
			}
			String ghidraName = ghidraName(name);
			if (!fn.getName().equals(ghidraName)) {
				try {
					fn.setName(ghidraName, SourceType.USER_DEFINED);
				} catch (Exception dup) {
					fn.setName(ghidraName + "_" + fn.getEntryPoint(), SourceType.USER_DEFINED);
					println("collision " + ghidraName + " at " + fn.getEntryPoint());
				}
				labeled++;
			} else {
				unchanged++;
			}
			if (row.has("summary")) {
				String line = row.get("summary").getAsString();
				String prev = fn.getComment();
				if (prev == null || !prev.contains(line)) {
					fn.setComment(prev == null || prev.isEmpty() ? line : prev + "\n" + line);
				}
			}
		}
		println("ApplySymbols labeled=" + labeled + " unchanged=" + unchanged + " missing=" + missing);
		if (missing > 0) {
			throw new RuntimeException("ApplySymbols missing=" + missing);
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
		long v = Long.parseUnsignedLong(text.replace("0x", "").replace("0X", ""), 16);
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
	}
}
