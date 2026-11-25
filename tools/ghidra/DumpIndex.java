// Stream a read-only index of WoW.exe for naming batches.
// Headless: -postScript DumpIndex.java <index-dir>
// Writes functions.jsonl, strings.jsonl, vtables.jsonl, xrefs.jsonl, globals.jsonl.
//@category WoW

import java.io.BufferedWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressIterator;
import ghidra.program.model.address.AddressSetView;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceManager;
import ghidra.program.model.symbol.Symbol;

public class DumpIndex extends GhidraScript {

	private static final int STRING_CAP = 32;
	private static final int CALLEE_CAP = 128;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: DumpIndex.java <index-dir>");
			return;
		}
		Path dir = Paths.get(args[0]);
		Files.createDirectories(dir);

		Memory memory = currentProgram.getMemory();
		ReferenceManager refs = currentProgram.getReferenceManager();
		Map<Long, String> typeNames = findTypeDescriptors(memory);
		List<Col> cols = findCols(memory, typeNames);
		Map<Long, Vtable> vtables = findVtables(memory, cols);
		Map<Long, String> slotOf = new HashMap<>();
		for (Vtable vt : vtables.values()) {
			for (int i = 0; i < vt.slots.size(); i++) {
				slotOf.put(vt.slots.get(i), vt.className + "_slot" + i);
			}
		}

		int functions = 0;
		int defaultNames = 0;
		int callersFilled = 0;
		Map<Long, Integer> callerCount = new HashMap<>();
		List<String> stringLines = new ArrayList<>();
		Set<String> globalEdges = new LinkedHashSet<>();

		try (BufferedWriter functionsOut = Files.newBufferedWriter(dir.resolve("functions.jsonl"), StandardCharsets.UTF_8);
				BufferedWriter xrefsOut = Files.newBufferedWriter(dir.resolve("xrefs.jsonl"), StandardCharsets.UTF_8)) {
			FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
			while (it.hasNext() && !monitor.isCancelled()) {
				Function fn = it.next();
				functions++;
				String name = fn.getName();
				if (name.startsWith("FUN_") || name.startsWith("Ordinal_") || name.startsWith("thunk_FUN_")) {
					defaultNames++;
				}
				long entry = fn.getEntryPoint().getOffset();
				int size = (int) fn.getBody().getNumAddresses();
				LinkedHashSet<Long> callees = new LinkedHashSet<>();
				LinkedHashSet<String> imports = new LinkedHashSet<>();
				LinkedHashSet<String> strings = new LinkedHashSet<>();
				LinkedHashSet<String> asserts = new LinkedHashSet<>();
				String thunkOf = null;
				if (fn.isThunk()) {
					Function target = fn.getThunkedFunction(false);
					if (target != null) {
						thunkOf = target.getName();
						if (target.isExternal()) {
							imports.add(importName(target.getName()));
						}
					}
				}
				AddressSetView body = fn.getBody();
				AddressIterator sources = refs.getReferenceSourceIterator(body, true);
				while (sources.hasNext()) {
					Address from = sources.next();
					for (Reference ref : refs.getReferencesFrom(from)) {
						Address to = ref.getToAddress();
						if (ref.isExternalReference() || (to != null && to.isExternalAddress())) {
							Symbol sym = currentProgram.getSymbolTable().getPrimarySymbol(to);
							if (sym != null) {
								imports.add(importName(sym.getName()));
							}
							continue;
						}
						if (to == null || !memory.contains(to)) {
							continue;
						}
						if (ref.getReferenceType().isCall()) {
							Function callee = currentProgram.getFunctionManager().getFunctionAt(to);
							if (callee == null) {
								callee = currentProgram.getFunctionManager().getFunctionContaining(to);
							}
							if (callee != null && callees.size() < CALLEE_CAP) {
								long dest = callee.getEntryPoint().getOffset();
								if (callees.add(dest)) {
									callerCount.merge(dest, 1, Integer::sum);
								}
							}
							continue;
						}
						if (!ref.getReferenceType().isData() && !ref.getReferenceType().isRead()
								&& !ref.getReferenceType().isWrite()) {
							continue;
						}
						String text = readCString(memory, to);
						if (text != null) {
							if (strings.size() < STRING_CAP) {
								strings.add(text);
							}
							String file = assertFile(text);
							if (file != null) {
								asserts.add(file);
							}
							continue;
						}
						if (inData(memory, to) && getFunctionAt(to) == null) {
							String access = ref.getReferenceType().isWrite() ? "write" : "read";
							int width = widthAt(to);
							globalEdges.add(hex(to.getOffset()) + "\t" + hex(entry) + "\t" + access + "\t" + width);
						}
					}
				}
				String slot = slotOf.get(entry);
				StringBuilder line = new StringBuilder(256);
				line.append("{\"addr\":\"").append(hex(entry)).append("\",\"size\":").append(size);
				line.append(",\"name\":\"").append(esc(name)).append("\"");
				line.append(",\"callers\":").append(0);
				line.append(",\"callees\":").append(hexArray(callees));
				line.append(",\"imports\":").append(stringArray(imports));
				line.append(",\"strings\":").append(stringArray(strings));
				line.append(",\"assert\":").append(stringArray(asserts));
				if (slot != null) {
					line.append(",\"vtable_slot\":\"").append(esc(slot)).append("\"");
				}
				if (thunkOf != null) {
					line.append(",\"thunk_of\":\"").append(esc(thunkOf)).append("\"");
				}
				line.append("}");
				// Caller counts are filled after the scan. Keep the raw line and patch below.
				functionsOut.write(line.toString());
				functionsOut.write('\n');
				if (!callees.isEmpty()) {
					xrefsOut.write("{\"from\":\"" + hex(entry) + "\",\"callees\":" + hexArray(callees) + "}");
					xrefsOut.write('\n');
				}
				for (String s : strings) {
					stringLines.add("{\"from\":\"" + hex(entry) + "\",\"text\":\"" + esc(s) + "\"}");
				}
				if (functions % 5000 == 0) {
					println("DumpIndex functions " + functions);
				}
			}
		}

		// Patch caller counts. The first pass wrote callers:0. Rewrite from the
		// same lines so a batch can see fan-in without a second Ghidra walk.
		Path functionsPath = dir.resolve("functions.jsonl");
		List<String> raw = Files.readAllLines(functionsPath, StandardCharsets.UTF_8);
		try (BufferedWriter functionsOut = Files.newBufferedWriter(functionsPath, StandardCharsets.UTF_8)) {
			for (String row : raw) {
				int key = row.indexOf("\"addr\":\"");
				int end = row.indexOf('"', key + 8);
				long addr = Long.parseUnsignedLong(row.substring(key + 8, end).substring(2), 16);
				int count = callerCount.getOrDefault(addr, 0);
				if (count > 0) {
					callersFilled++;
				}
				functionsOut.write(row.replace("\"callers\":0", "\"callers\":" + count));
				functionsOut.write('\n');
			}
		}
		try (BufferedWriter stringsOut = Files.newBufferedWriter(dir.resolve("strings.jsonl"), StandardCharsets.UTF_8)) {
			for (String row : stringLines) {
				stringsOut.write(row);
				stringsOut.write('\n');
			}
		}
		try (BufferedWriter globalsOut = Files.newBufferedWriter(dir.resolve("globals.jsonl"), StandardCharsets.UTF_8)) {
			for (String edge : globalEdges) {
				String[] p = edge.split("\t");
				globalsOut.write("{\"addr\":\"" + p[0] + "\",\"from\":\"" + p[1] + "\",\"access\":\"" + p[2]
						+ "\",\"width\":" + p[3] + "}");
				globalsOut.write('\n');
			}
		}
		try (BufferedWriter vtablesOut = Files.newBufferedWriter(dir.resolve("vtables.jsonl"), StandardCharsets.UTF_8)) {
			for (Vtable vt : new TreeMap<>(vtables).values()) {
				vtablesOut.write("{\"addr\":\"" + hex(vt.addr) + "\",\"class\":\"" + esc(vt.className)
						+ "\",\"slots\":" + hexArray(vt.slots) + "}");
				vtablesOut.write('\n');
			}
		}
		int tables = writePointerTables(dir.resolve("pointer-tables.jsonl"));
		println("DumpIndex pointer_tables " + tables);
		println("DumpIndex functions " + functions + " default_names " + defaultNames
				+ " with_callers " + callersFilled + " vtables " + vtables.size()
				+ " strings " + stringLines.size() + " globals " + globalEdges.size());
	}

	private int widthAt(Address to) {
		Data data = currentProgram.getListing().getDataAt(to);
		if (data != null && data.getLength() > 0 && data.getLength() <= 64) {
			return data.getLength();
		}
		return 4;
	}

	private boolean inData(Memory memory, Address to) {
		MemoryBlock block = memory.getBlock(to);
		if (block == null || !block.isInitialized()) {
			return false;
		}
		String name = block.getName().toLowerCase();
		return name.contains("data") || name.contains("rdata") || name.contains("idata");
	}

	private String importName(String name) {
		String bare = name.startsWith("_") ? name.substring(1) : name;
		int at = bare.indexOf('@');
		if (at >= 0) {
			bare = bare.substring(0, at);
		}
		return bare;
	}

	private String assertFile(String text) {
		String trimmed = text.trim();
		int slash = Math.max(trimmed.lastIndexOf('\\'), trimmed.lastIndexOf('/'));
		String base = slash >= 0 ? trimmed.substring(slash + 1) : trimmed;
		String lower = base.toLowerCase();
		if (lower.endsWith(".cpp") || lower.endsWith(".hpp") || lower.endsWith(".h") || lower.endsWith(".c")) {
			if (base.length() < 80 && !base.contains(" ")) {
				return base;
			}
		}
		return null;
	}

	private String readCString(Memory memory, Address addr) {
		try {
			byte[] buf = new byte[181];
			int n = memory.getBytes(addr, buf);
			int end = 0;
			while (end < n && buf[end] != 0) {
				int b = buf[end] & 0xff;
				if (b < 0x20 || b > 0x7e) {
					return null;
				}
				end++;
			}
			if (end < 4 || end == n) {
				return null;
			}
			return new String(buf, 0, end, StandardCharsets.US_ASCII);
		} catch (Exception ex) {
			return null;
		}
	}

	private Map<Long, String> findTypeDescriptors(Memory memory) throws Exception {
		Map<Long, String> names = new HashMap<>();
		byte[] needle = ".?AV".getBytes(StandardCharsets.US_ASCII);
		Address hit = memory.findBytes(currentProgram.getMinAddress(), needle, null, true, monitor);
		while (hit != null && !monitor.isCancelled()) {
			Address desc = hit.subtract(8);
			if (memory.contains(desc)) {
				String text = readCString(memory, hit);
				if (text != null && text.startsWith(".?AV")) {
					names.put(desc.getOffset(), className(text));
				}
			}
			Address next = hit.add(1);
			if (!memory.contains(next)) {
				break;
			}
			hit = memory.findBytes(next, needle, null, true, monitor);
		}
		println("DumpIndex type_descriptors " + names.size());
		return names;
	}

	private String className(String text) {
		String n = text.startsWith(".?AV") ? text.substring(4) : text;
		int at = n.indexOf("@@");
		if (at >= 0) {
			n = n.substring(0, at);
		}
		return n;
	}

	private boolean considerCol(List<Col> cols, Map<Long, String> typeNames, byte[] buf, int size, long base,
			int i, int shift) {
		int offset = intAt(buf, i + shift);
		int cd = intAt(buf, i + shift + 4);
		long typeDesc = Integer.toUnsignedLong(intAt(buf, i + shift + 8));
		long hierarchy = Integer.toUnsignedLong(intAt(buf, i + shift + 12));
		if (shift == 4 && intAt(buf, i) != 0) {
			return false;
		}
		if (offset < 0 || offset > 0x100000 || cd < 0 || cd > 0x1000) {
			return false;
		}
		String className = typeNames.get(typeDesc);
		if (className == null || hierarchy < base || hierarchy >= base + size) {
			return false;
		}
		Col col = new Col();
		col.addr = base + i + shift;
		col.className = className;
		cols.add(col);
		return true;
	}

	private List<Col> findCols(Memory memory, Map<Long, String> typeNames) throws Exception {
		List<Col> cols = new ArrayList<>();
		MemoryBlock rdata = memory.getBlock(".rdata");
		if (rdata == null || rdata.getSize() > Integer.MAX_VALUE) {
			return cols;
		}
		int size = (int) rdata.getSize();
		byte[] buf = new byte[size];
		rdata.getBytes(rdata.getStart(), buf);
		long base = rdata.getStart().getOffset();
		// VC6's locator has no signature dword: offset, cdOffset, type, hierarchy.
		// Later MSVC inserts a 0 signature in front. Accept either layout.
		for (int i = 0; i + 16 <= size; i += 4) {
			if (considerCol(cols, typeNames, buf, size, base, i, 0)) {
				continue;
			}
			if (i + 20 <= size) {
				considerCol(cols, typeNames, buf, size, base, i, 4);
			}
		}
		println("DumpIndex cols " + cols.size());
		return cols;
	}

	private int writePointerTables(Path dest) throws Exception {
		MemoryBlock rdata = currentProgram.getMemory().getBlock(".rdata");
		int count = 0;
		if (rdata == null) {
			Files.writeString(dest, "", StandardCharsets.UTF_8);
			return 0;
		}
		int size = (int) Math.min(rdata.getSize(), Integer.MAX_VALUE);
		byte[] buf = new byte[size];
		rdata.getBytes(rdata.getStart(), buf);
		long base = rdata.getStart().getOffset();
		try (BufferedWriter out = Files.newBufferedWriter(dest, StandardCharsets.UTF_8)) {
			int i = 0;
			while (i + 12 <= size && !monitor.isCancelled()) {
				List<Long> slots = new ArrayList<>();
				int j = i;
				while (j + 4 <= size) {
					long slot = Integer.toUnsignedLong(intAt(buf, j));
					Address slotAddr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(slot);
					Function fn = getFunctionAt(slotAddr);
					if (fn == null || fn.getEntryPoint().getOffset() != slot) {
						break;
					}
					slots.add(slot);
					j += 4;
					if (slots.size() >= 4096) {
						break;
					}
				}
				if (slots.size() >= 3) {
					out.write("{\"addr\":\"" + hex(base + i) + "\",\"slots\":" + hexArray(slots) + "}");
					out.write('\n');
					count++;
					i = j;
				} else {
					i += 4;
				}
			}
		}
		return count;
	}

	private Map<Long, Vtable> findVtables(Memory memory, List<Col> cols) throws Exception {
		Map<Long, Vtable> out = new TreeMap<>();
		if (cols.isEmpty()) {
			return out;
		}
		Set<Long> colAddrs = new HashSet<>();
		Map<Long, String> classOf = new HashMap<>();
		for (Col col : cols) {
			colAddrs.add(col.addr);
			classOf.put(col.addr, col.className);
		}
		MemoryBlock rdata = memory.getBlock(".rdata");
		int size = (int) rdata.getSize();
		byte[] buf = new byte[size];
		rdata.getBytes(rdata.getStart(), buf);
		long base = rdata.getStart().getOffset();
		for (int i = 0; i + 8 <= size; i += 4) {
			long ptr = Integer.toUnsignedLong(intAt(buf, i));
			if (!colAddrs.contains(ptr)) {
				continue;
			}
			long vtAddr = base + i + 4;
			List<Long> slots = new ArrayList<>();
			for (int s = i + 4; s + 4 <= size; s += 4) {
				long slot = Integer.toUnsignedLong(intAt(buf, s));
				Address slotAddr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(slot);
				Function fn = getFunctionAt(slotAddr);
				if (fn == null || fn.getEntryPoint().getOffset() != slot) {
					break;
				}
				slots.add(slot);
				if (slots.size() >= 256) {
					break;
				}
			}
			if (slots.size() < 1) {
				continue;
			}
			Vtable vt = new Vtable();
			vt.addr = vtAddr;
			vt.className = classOf.get(ptr);
			vt.slots = slots;
			Vtable prev = out.get(vtAddr);
			if (prev == null || prev.slots.size() < slots.size()) {
				out.put(vtAddr, vt);
			}
		}
		return out;
	}

	private static int intAt(byte[] buf, int i) {
		return (buf[i] & 0xff) | ((buf[i + 1] & 0xff) << 8) | ((buf[i + 2] & 0xff) << 16) | ((buf[i + 3] & 0xff) << 24);
	}

	private static String hex(long addr) {
		return String.format("0x%08x", addr);
	}

	private static String hexArray(Iterable<Long> addrs) {
		StringBuilder sb = new StringBuilder("[");
		boolean first = true;
		for (long addr : addrs) {
			if (!first) {
				sb.append(',');
			}
			first = false;
			sb.append('"').append(hex(addr)).append('"');
		}
		sb.append(']');
		return sb.toString();
	}

	private static String stringArray(Set<String> values) {
		StringBuilder sb = new StringBuilder("[");
		boolean first = true;
		for (String value : values) {
			if (!first) {
				sb.append(',');
			}
			first = false;
			sb.append('"').append(esc(value)).append('"');
		}
		sb.append(']');
		return sb.toString();
	}

	private static String esc(String text) {
		StringBuilder sb = new StringBuilder(text.length() + 8);
		for (int i = 0; i < text.length(); i++) {
			char c = text.charAt(i);
			switch (c) {
				case '\\' -> sb.append("\\\\");
				case '"' -> sb.append("\\\"");
				case '\n' -> sb.append("\\n");
				case '\r' -> sb.append("\\r");
				case '\t' -> sb.append("\\t");
				default -> {
					if (c < 0x20) {
						sb.append(' ');
					} else {
						sb.append(c);
					}
				}
			}
		}
		return sb.toString();
	}

	private static final class Col {
		long addr;
		String className;
	}

	private static final class Vtable {
		long addr;
		String className;
		List<Long> slots;
	}
}
