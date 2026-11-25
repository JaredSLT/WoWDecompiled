// Check ghidra/claims.json against the open program.
// Headless: -postScript VerifyWiki.java <claims.json> <report.txt>
//@category WoW

import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.List;

import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressIterator;
import ghidra.program.model.address.AddressSetView;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;
import ghidra.program.model.symbol.SymbolTable;

public class VerifyWiki extends GhidraScript {

	private final List<String> failures = new ArrayList<>();
	private int checked;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 2) {
			println("usage: VerifyWiki.java <claims.json> <report.txt>");
			return;
		}
		String text = Files.readString(Paths.get(args[0]));
		JsonObject root = JsonParser.parseString(text).getAsJsonObject();
		for (JsonElement el : root.getAsJsonArray("claims")) {
			check(el.getAsJsonObject());
		}
		List<String> lines = new ArrayList<>();
		lines.add("checked " + checked);
		lines.add("failures " + failures.size());
		lines.addAll(failures);
		Files.write(Paths.get(args[1]), lines, StandardCharsets.UTF_8);
		println("VerifyWiki checked=" + checked + " failures=" + failures.size());
		if (!failures.isEmpty()) {
			for (int i = 0; i < Math.min(failures.size(), 40); i++) {
				println(failures.get(i));
			}
			throw new RuntimeException("VerifyWiki failures=" + failures.size());
		}
	}

	private void check(JsonObject c) throws Exception {
		checked++;
		String kind = c.get("kind").getAsString();
		String page = c.has("page") ? c.get("page").getAsString() : "?";
		switch (kind) {
			case "function" -> checkFunction(c, page);
			case "calls" -> checkCalls(c, page);
			case "string" -> checkString(c, page);
			case "image_string" -> checkImageString(c, page);
			case "import" -> checkImport(c, page);
			case "library" -> checkLibrary(c, page);
			case "ptr_table" -> checkPtrTable(c, page);
			case "ptr_list" -> checkPtrList(c, page);
			case "u32" -> checkU32(c, page);
			case "data" -> checkData(c, page);
			default -> fail(page, "unknown kind " + kind);
		}
	}

	private void checkFunction(JsonObject c, String page) {
		Address addr = addr(c.get("addr").getAsString());
		Function fn = getFunctionAt(addr);
		if (fn == null) {
			fail(page, c.get("addr").getAsString() + " is not a function entry");
			return;
		}
		if (c.has("size")) {
			long got = fn.getBody().getNumAddresses();
			long want = c.get("size").getAsLong();
			if (got != want) {
				fail(page, c.get("addr").getAsString() + " size " + got + " wanted " + want);
			}
		}
	}

	private void checkCalls(JsonObject c, String page) {
		Function fn = getFunctionAt(addr(c.get("addr").getAsString()));
		if (fn == null) {
			fail(page, c.get("addr").getAsString() + " call source is not a function");
			return;
		}
		List<Long> calls = callsFrom(fn);
		JsonArray targets = c.getAsJsonArray("targets");
		int cursor = 0;
		boolean ordered = c.has("ordered") && c.get("ordered").getAsBoolean();
		for (JsonElement t : targets) {
			long want = parse(t.getAsString());
			if (!ordered) {
				if (!calls.contains(want)) {
					fail(page, c.get("addr").getAsString() + " does not call " + t.getAsString());
				}
				continue;
			}
			boolean found = false;
			while (cursor < calls.size()) {
				long got = calls.get(cursor++);
				if (got == want) {
					found = true;
					break;
				}
			}
			if (!found) {
				fail(page, c.get("addr").getAsString() + " call order missing " + t.getAsString());
			}
		}
	}

	private void checkString(JsonObject c, String page) throws Exception {
		Function fn = getFunctionAt(addr(c.get("addr").getAsString()));
		String literal = c.get("text").getAsString();
		if (fn == null) {
			fail(page, c.get("addr").getAsString() + " string source is not a function (" + literal + ")");
			return;
		}
		if (!functionSeesString(fn, literal)) {
			fail(page, c.get("addr").getAsString() + " does not reference \"" + literal + "\"");
		}
	}

	private void checkImageString(JsonObject c, String page) throws Exception {
		String literal = c.get("text").getAsString();
		if (findAscii(literal) == null && findUtf16(literal) == null) {
			fail(page, "image missing string \"" + literal + "\"");
		}
	}

	private void checkImport(JsonObject c, String page) {
		String name = c.get("name").getAsString();
		SymbolTable st = currentProgram.getSymbolTable();
		SymbolIterator it = st.getExternalSymbols();
		while (it.hasNext()) {
			Symbol s = it.next();
			if (importNamesMatch(s.getName(), name)) {
				return;
			}
		}
		fail(page, "import missing " + name);
	}

	private boolean importNamesMatch(String symbol, String want) {
		if (symbol.equals(want)) {
			return true;
		}
		String bare = symbol.startsWith("_") ? symbol.substring(1) : symbol;
		int at = bare.indexOf('@');
		if (at >= 0) {
			bare = bare.substring(0, at);
		}
		return bare.equals(want);
	}

	private void checkLibrary(JsonObject c, String page) {
		String name = c.get("name").getAsString().toLowerCase();
		for (String lib : currentProgram.getExternalManager().getExternalLibraryNames()) {
			if (lib.toLowerCase().contains(name)) {
				return;
			}
		}
		fail(page, "library missing " + c.get("name").getAsString());
	}

	private void checkPtrTable(JsonObject c, String page) throws Exception {
		Address base = addr(c.get("addr").getAsString());
		int stride = c.get("stride").getAsInt();
		JsonArray rows = c.getAsJsonArray("rows");
		Memory mem = currentProgram.getMemory();
		for (int i = 0; i < rows.size(); i++) {
			JsonObject row = rows.get(i).getAsJsonObject();
			Address rec = base.add(i * (long) stride);
			int flag = mem.getInt(rec);
			int id = mem.getInt(rec.add(4));
			long p = Integer.toUnsignedLong(mem.getInt(rec.add(8)));
			int zero = mem.getInt(rec.add(12));
			String got = readCString(addr(p));
			String want = row.get("str").getAsString();
			if (!want.equals(got)) {
				fail(page, c.get("addr").getAsString() + " row " + i + " string \"" + got + "\" wanted \"" + want + "\"");
			}
			if (zero != row.get("zero").getAsInt() || flag != row.get("flag").getAsInt()
					|| id != row.get("id").getAsInt()) {
				fail(page, c.get("addr").getAsString() + " row " + i + " words " + flag + "," + id + "," + zero);
			}
		}
	}

	private void checkPtrList(JsonObject c, String page) throws Exception {
		Address base = addr(c.get("addr").getAsString());
		JsonArray strings = c.getAsJsonArray("strings");
		Memory mem = currentProgram.getMemory();
		for (int i = 0; i < strings.size(); i++) {
			long p = Integer.toUnsignedLong(mem.getInt(base.add(i * 4L)));
			String got = readCString(addr(p));
			String want = strings.get(i).getAsString();
			if (!want.equals(got)) {
				fail(page, c.get("addr").getAsString() + "[" + i + "] \"" + got + "\" wanted \"" + want + "\"");
			}
		}
	}

	private void checkU32(JsonObject c, String page) throws Exception {
		long value = parse(c.get("value").getAsString());
		byte[] raw = new byte[] {
			(byte) value, (byte) (value >> 8), (byte) (value >> 16), (byte) (value >> 24)
		};
		Address hit = currentProgram.getMemory().findBytes(
			currentProgram.getMinAddress(), raw, null, true, monitor);
		if (hit == null) {
			fail(page, "image missing u32 " + c.get("value").getAsString()
				+ (c.has("note") ? " (" + c.get("note").getAsString() + ")" : ""));
		}
	}

	private void checkData(JsonObject c, String page) {
		Address addr = addr(c.get("addr").getAsString());
		if (addr == null || !currentProgram.getMemory().contains(addr)) {
			fail(page, c.get("addr").getAsString() + " is not in memory");
			return;
		}
		if (getFunctionAt(addr) != null) {
			fail(page, c.get("addr").getAsString() + " is code, wiki calls it data");
		}
	}

	private boolean functionSeesString(Function fn, String literal) throws Exception {
		List<Address> hits = allAscii(literal);
		if (hits.isEmpty()) {
			return false;
		}
		if (refsHit(fn.getBody(), hits, literal.length())) {
			return true;
		}
		for (var ref : currentProgram.getReferenceManager().getReferencesTo(fn.getEntryPoint())) {
			Function caller = getFunctionContaining(ref.getFromAddress());
			if (caller != null && refsHit(caller.getBody(), hits, literal.length())) {
				return true;
			}
		}
		// One hop: a direct callee references the string (the page names the caller).
		for (long target : callsFrom(fn)) {
			Function callee = getFunctionAt(addr(target));
			if (callee != null && refsHit(callee.getBody(), hits, literal.length())) {
				return true;
			}
		}
		return false;
	}

	private boolean refsHit(AddressSetView body, List<Address> hits, int len) throws Exception {
		Memory mem = currentProgram.getMemory();
		AddressIterator src = currentProgram.getReferenceManager().getReferenceSourceIterator(body, true);
		while (src.hasNext()) {
			Address from = src.next();
			for (var ref : currentProgram.getReferenceManager().getReferencesFrom(from)) {
				Address to = ref.getToAddress();
				for (Address hit : hits) {
					if (to.compareTo(hit) >= 0 && to.compareTo(hit.add(len)) < 0) {
						return true;
					}
				}
				if (mem.contains(to)) {
					try {
						long p = Integer.toUnsignedLong(mem.getInt(to));
						Address pointed = addr(p);
						for (Address hit : hits) {
							if (pointed.equals(hit)) {
								return true;
							}
						}
					} catch (Exception ignored) {
						// Not a readable dword.
					}
				}
			}
		}
		return false;
	}

	private List<Long> callsFrom(Function fn) {
		List<Long> calls = new ArrayList<>();
		var it = currentProgram.getListing().getInstructions(fn.getBody(), true);
		while (it.hasNext()) {
			var ins = it.next();
			for (var ref : ins.getReferencesFrom()) {
				if (ref.getReferenceType().isCall()) {
					calls.add(ref.getToAddress().getOffset());
				}
			}
		}
		return calls;
	}

	private List<Address> allAscii(String literal) throws Exception {
		List<Address> hits = new ArrayList<>();
		byte[] raw = literal.getBytes(StandardCharsets.ISO_8859_1);
		Address cur = currentProgram.getMinAddress();
		Memory mem = currentProgram.getMemory();
		while (cur != null) {
			Address hit = mem.findBytes(cur, raw, null, true, monitor);
			if (hit == null) {
				break;
			}
			hits.add(hit);
			cur = hit.add(1);
		}
		return hits;
	}

	private Address findAscii(String literal) throws Exception {
		byte[] raw = literal.getBytes(StandardCharsets.ISO_8859_1);
		return currentProgram.getMemory().findBytes(currentProgram.getMinAddress(), raw, null, true, monitor);
	}

	private Address findUtf16(String literal) throws Exception {
		byte[] raw = literal.getBytes(StandardCharsets.UTF_16LE);
		return currentProgram.getMemory().findBytes(currentProgram.getMinAddress(), raw, null, true, monitor);
	}

	private String readCString(Address addr) throws Exception {
		if (addr == null || !currentProgram.getMemory().contains(addr)) {
			return "";
		}
		StringBuilder sb = new StringBuilder();
		for (int i = 0; i < 256; i++) {
			byte b = currentProgram.getMemory().getByte(addr.add(i));
			if (b == 0) {
				break;
			}
			sb.append((char) (b & 0xff));
		}
		return sb.toString();
	}

	private Address addr(String text) {
		return addr(parse(text));
	}

	private Address addr(long v) {
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v & 0xffffffffL);
	}

	private long parse(String text) {
		return Long.parseUnsignedLong(text.replace("0x", "").replace("0X", ""), 16);
	}

	private void fail(String page, String msg) {
		failures.add(page + ": " + msg);
	}
}
