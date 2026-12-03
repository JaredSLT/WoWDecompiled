// Check ghidra/symbols.json against the open program.
// Headless: -postScript VerifySymbols.java <symbols.json> <report.txt> [complete]
// Without "complete", only catalog rows are checked. With it, every function
// in the program must have a catalog row.
//@category WoW

import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class VerifySymbols extends GhidraScript {

	private final List<String> failures = new ArrayList<>();
	private int checked;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 2) {
			println("usage: VerifySymbols.java <symbols.json> <report.txt> [complete]");
			return;
		}
		boolean complete = args.length >= 3 && "complete".equals(args[2]);
		JsonObject root = JsonParser.parseString(Files.readString(Paths.get(args[0]))).getAsJsonObject();
		JsonArray functions = root.getAsJsonArray("functions");
		Set<String> names = new HashSet<>();
		Set<Long> seen = new HashSet<>();
		for (JsonElement el : functions) {
			check(el.getAsJsonObject(), names, seen);
		}
		int programFunctions = 0;
		int missingFromCatalog = 0;
		if (complete) {
			FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
			while (it.hasNext() && !monitor.isCancelled()) {
				Function fn = it.next();
				programFunctions++;
				if (!seen.contains(fn.getEntryPoint().getOffset())) {
					missingFromCatalog++;
					if (missingFromCatalog <= 20) {
						failures.add("missing " + fn.getEntryPoint());
					}
				}
			}
		}
		List<String> lines = new ArrayList<>();
		lines.add("checked " + checked);
		lines.add("catalog " + functions.size());
		lines.add("complete " + complete);
		lines.add("missing_from_catalog " + missingFromCatalog);
		lines.add("program_functions " + programFunctions);
		lines.add("failures " + failures.size());
		lines.addAll(failures);
		Files.write(Paths.get(args[1]), lines, StandardCharsets.UTF_8);
		println("VerifySymbols checked=" + checked + " failures=" + failures.size()
				+ " missing_from_catalog=" + missingFromCatalog);
		if (!failures.isEmpty()) {
			for (int i = 0; i < Math.min(failures.size(), 40); i++) {
				println(failures.get(i));
			}
			throw new RuntimeException("VerifySymbols failures=" + failures.size());
		}
	}

	private void check(JsonObject row, Set<String> names, Set<Long> seen) {
		checked++;
		if (!row.has("addr") || !row.has("name")) {
			failures.add("row missing addr or name");
			return;
		}
		String addrText = row.get("addr").getAsString();
		String name = row.get("name").getAsString();
		if (badName(name)) {
			failures.add(addrText + " bad name " + name);
		}
		String key = name.toLowerCase();
		if (!names.add(key)) {
			failures.add(addrText + " duplicate name " + name);
		}
		Address addr = addr(addrText);
		Function fn = getFunctionAt(addr);
		if (fn == null) {
			failures.add(addrText + " is not a function entry");
			return;
		}
		seen.add(addr.getOffset());
		if (row.has("size") && !row.get("size").isJsonNull()) {
			long want = row.get("size").getAsLong();
			if (want > 0) {
				long got = fn.getBody().getNumAddresses();
				if (got != want) {
					failures.add(addrText + " size " + got + " wanted " + want);
				}
			}
		}
		String wantName = ghidraName(name);
		if (!fn.getName().equals(wantName) && !fn.getName().equals(name)) {
			failures.add(addrText + " name " + fn.getName() + " wanted " + wantName);
		}
	}

	private String ghidraName(String name) {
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

	private boolean badName(String name) {
		// Six hex digits is an address suffix. Return_0x78 is a returned constant.
		return name.startsWith("FUN_") || name.startsWith("thunk_FUN_") || name.startsWith("Ordinal_")
				|| name.startsWith("sub_") || name.matches(".*_0x[0-9a-fA-F]{6,}$");
	}

	private Address addr(String text) {
		long v = Long.parseUnsignedLong(text.replace("0x", "").replace("0X", ""), 16);
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
	}
}
