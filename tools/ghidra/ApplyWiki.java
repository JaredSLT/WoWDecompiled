// Labels and one-line plate comments from ghidra/claims.json.
// Headless: -postScript ApplyWiki.java <claims.json>
//@category WoW

import java.io.IOException;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;

import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.CodeUnit;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.Symbol;

public class ApplyWiki extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: ApplyWiki.java <claims.json>");
			return;
		}
		String text = Files.readString(Paths.get(args[0]));
		JsonObject root = JsonParser.parseString(text).getAsJsonObject();
		JsonArray claims = root.getAsJsonArray("claims");
		int labeled = 0;
		int commented = 0;
		for (JsonElement el : claims) {
			JsonObject c = el.getAsJsonObject();
			String kind = c.get("kind").getAsString();
			if (!"function".equals(kind) && !"ptr_table".equals(kind) && !"ptr_list".equals(kind)
					&& !"data".equals(kind)) {
				continue;
			}
			if (!c.has("addr")) {
				continue;
			}
			Address addr = addr(c.get("addr").getAsString());
			if (addr == null) {
				continue;
			}
			String page = c.has("page") ? c.get("page").getAsString() : "wiki";
			String note = noteOf(c);
			String name = c.has("name") ? c.get("name").getAsString() : null;
			Function fn = getFunctionAt(addr);
			if (fn != null && "function".equals(kind)) {
				if (name != null && !name.isEmpty()) {
					labelFunction(fn, name);
					labeled++;
				}
				appendPlate(fn, page, note);
				commented++;
			} else if (name != null && ("ptr_table".equals(kind) || "ptr_list".equals(kind) || "data".equals(kind)
					|| "function".equals(kind))) {
				labelData(addr, name);
				labeled++;
				setPlate(addr, page + ": " + note);
				commented++;
			} else {
				setPlate(addr, page + ": " + note);
				commented++;
			}
		}
		println("ApplyWiki labeled=" + labeled + " comments=" + commented);
	}

	private void labelFunction(Function fn, String name) throws Exception {
		try {
			fn.setName(name, SourceType.USER_DEFINED);
		} catch (Exception dup) {
			fn.setName(name + "_" + fn.getEntryPoint(), SourceType.USER_DEFINED);
		}
	}

	private void labelData(Address addr, String name) throws Exception {
		Symbol existing = getSymbolAt(addr);
		if (existing != null && existing.getSource() == SourceType.USER_DEFINED
				&& name.equals(existing.getName())) {
			return;
		}
		try {
			createLabel(addr, name, true, SourceType.USER_DEFINED);
		} catch (Exception dup) {
			createLabel(addr, name + "_" + addr, true, SourceType.USER_DEFINED);
		}
	}

	private void appendPlate(Function fn, String page, String note) {
		String line = page + ": " + note;
		String prev = fn.getComment();
		if (prev != null && prev.contains(line)) {
			return;
		}
		fn.setComment(prev == null || prev.isEmpty() ? line : prev + "\n" + line);
	}

	private void setPlate(Address addr, String line) {
		CodeUnit cu = currentProgram.getListing().getCodeUnitAt(addr);
		if (cu == null) {
			return;
		}
		String prev = cu.getComment(CodeUnit.PLATE_COMMENT);
		if (prev != null && prev.contains(line)) {
			return;
		}
		cu.setComment(CodeUnit.PLATE_COMMENT, prev == null || prev.isEmpty() ? line : prev + "\n" + line);
	}

	private String noteOf(JsonObject c) {
		if (c.has("note")) {
			return c.get("note").getAsString();
		}
		if (c.has("notes")) {
			JsonArray notes = c.getAsJsonArray("notes");
			if (notes.size() > 0) {
				return notes.get(0).getAsString();
			}
		}
		return c.get("kind").getAsString();
	}

	private Address addr(String text) {
		long v = Long.parseUnsignedLong(text.replace("0x", "").replace("0X", ""), 16);
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
	}
}
