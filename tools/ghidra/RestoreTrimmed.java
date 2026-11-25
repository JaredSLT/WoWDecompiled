// Put back function bytes that ClearPointerRuns removed from real code.
// Headless: -postScript RestoreTrimmed.java <staleBodies> <decompiledDir> <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.address.AddressSpace;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;

public class RestoreTrimmed extends GhidraScript {

	private static final long[][] MERGE = {
			{ 0x00556e20L, 0x00556f9eL, 0x00556f9eL, 0x00556f9fL, 0x00556fa0L, 0x00556fe0L },
			{ 0x0055a310L, 0x0055a48eL, 0x0055a48eL, 0x0055a48fL, 0x0055a490L, 0x0055a4d0L },
	};

	private Path outDir;
	private AddressSpace space;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		Map<Long, List<long[]>> stale = load(Path.of(args[0]));
		outDir = Path.of(args[1]);
		space = currentProgram.getAddressFactory().getDefaultAddressSpace();
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[2]), StandardCharsets.UTF_8));
		try {
			int restored = 0;
			int skipped = 0;
			for (var entry : stale.entrySet()) {
				Address addr = space.getAddress(entry.getKey());
				Function function = getFunctionAt(addr);
				if (function == null || !sameRanges(function, entry.getValue())) {
					if (function != null && isSubset(function, entry.getValue())) {
						if (!restore(log, function, entry.getValue())) {
							skipped++;
						} else {
							restored++;
						}
					}
				}
			}
			int merged = mergeTails(log);
			int trunc = truncated(text, log);
			int orphans = orphanBytes(text);
			int missing = missingOutput(text, log);
			line(log, "restored " + restored + " skipped " + skipped + " merged " + merged
					+ " truncated " + trunc + " orphan_bytes " + orphans + " missing_c " + missing);
			println("DONE restored " + restored + " skipped " + skipped + " merged " + merged
					+ " truncated " + trunc + " orphan_bytes " + orphans + " missing_c " + missing);
		} finally {
			log.close();
		}
	}

	private boolean restore(BufferedWriter log, Function function, List<long[]> want) throws Exception {
		AddressSet body = new AddressSet();
		for (long[] range : want) {
			body.add(space.getAddress(range[0]), space.getAddress(range[1]));
		}
		AddressSet missing = new AddressSet(body);
		missing.delete(function.getBody());
		var overlapping = currentProgram.getFunctionManager().getFunctionsOverlapping(missing);
		while (overlapping.hasNext()) {
			Function other = overlapping.next();
			if (!other.getEntryPoint().equals(function.getEntryPoint())) {
				line(log, "SKIP " + function.getEntryPoint() + " overlaps " + other.getEntryPoint());
				return false;
			}
		}
		int tx = currentProgram.startTransaction("restore body");
		boolean ok = false;
		try {
			for (AddressRange range : missing) {
				disassembleHole(range);
			}
			function.setBody(body);
			forgetOutput(function.getEntryPoint());
			ok = true;
		} finally {
			currentProgram.endTransaction(tx, ok);
		}
		line(log, "RESTORE " + function.getEntryPoint() + " bytes " + body.getNumAddresses());
		return true;
	}

	private void disassembleHole(AddressRange range) throws Exception {
		Address cursor = range.getMinAddress();
		while (cursor.compareTo(range.getMaxAddress()) <= 0) {
			Instruction instruction = currentProgram.getListing().getInstructionContaining(cursor);
			if (instruction != null) {
				Address next = instruction.getMaxAddress().add(1);
				if (next.compareTo(cursor) <= 0) {
					break;
				}
				cursor = next;
				continue;
			}
			Address end = range.getMaxAddress();
			Instruction nextInsn = currentProgram.getListing().getInstructionAfter(cursor);
			if (nextInsn != null && range.contains(nextInsn.getAddress())
					&& nextInsn.getAddress().compareTo(end) <= 0) {
				end = nextInsn.getAddress().subtract(1);
			}
			DisassembleCommand cmd = new DisassembleCommand(cursor, new AddressSet(cursor, end), false);
			cmd.applyTo(currentProgram, monitor);
			Instruction created = currentProgram.getListing().getInstructionAt(cursor);
			if (created == null) {
				cursor = cursor.add(1);
			} else {
				cursor = created.getMaxAddress().add(1);
			}
		}
	}

	private int mergeTails(BufferedWriter log) throws Exception {
		int merged = 0;
		for (long[] item : MERGE) {
			Function parent = getFunctionAt(space.getAddress(item[0]));
			Function tail = getFunctionAt(space.getAddress(item[1]));
			if (parent == null || tail == null) {
				line(log, "MERGE missing " + hex(item[0]));
				continue;
			}
			Address clearStart = space.getAddress(item[2]);
			Address clearEnd = space.getAddress(item[3]);
			Address addStart = space.getAddress(item[4]);
			Address addEnd = space.getAddress(item[5]);
			int tx = currentProgram.startTransaction("merge tail");
			boolean ok = false;
			try {
				forgetOutput(tail.getEntryPoint());
				removeFunction(tail);
				currentProgram.getListing().clearCodeUnits(clearStart, clearEnd, false, monitor);
				AddressSet body = new AddressSet(parent.getBody());
				body.add(addStart, addEnd);
				parent.setBody(body);
				forgetOutput(parent.getEntryPoint());
				ok = true;
				merged++;
				line(log, "MERGE " + parent.getEntryPoint() + " bytes " + body.getNumAddresses());
			} finally {
				currentProgram.endTransaction(tx, ok);
			}
		}
		return merged;
	}

	private int truncated(MemoryBlock text, BufferedWriter log) throws Exception {
		int count = 0;
		InstructionIterator instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction instruction = instructions.next();
			if (!text.contains(instruction.getAddress())) {
				break;
			}
			Function function = getFunctionContaining(instruction.getAddress());
			if (function == null) {
				continue;
			}
			if (!function.getBody().contains(instruction.getMaxAddress())) {
				count++;
				if (count <= 20) {
					line(log, "TRUNC " + instruction.getAddress() + " " + instruction);
				}
			}
		}
		return count;
	}

	private int orphanBytes(MemoryBlock text) {
		int orphan = 0;
		InstructionIterator instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction instruction = instructions.next();
			if (!text.contains(instruction.getAddress())) {
				break;
			}
			if (getFunctionContaining(instruction.getAddress()) == null) {
				orphan += instruction.getLength();
			}
		}
		return orphan;
	}

	private int missingOutput(MemoryBlock text, BufferedWriter log) throws Exception {
		int missing = 0;
		var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		while (functions.hasNext() && !monitor.isCancelled()) {
			Function function = functions.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			String addr = String.format("%08x", function.getEntryPoint().getOffset());
			Path file = outDir.resolve(addr.substring(2, 4)).resolve(addr + ".c");
			if (!Files.exists(file) || Files.size(file) == 0) {
				missing++;
				if (missing <= 15) {
					line(log, "MISSING " + addr);
				}
			}
		}
		return missing;
	}

	private static boolean sameRanges(Function function, List<long[]> want) {
		int index = 0;
		for (AddressRange range : function.getBody()) {
			if (index >= want.size()) {
				return false;
			}
			long[] pair = want.get(index);
			if (range.getMinAddress().getOffset() != pair[0] || range.getMaxAddress().getOffset() != pair[1]) {
				return false;
			}
			index++;
		}
		return index == want.size();
	}

	private static boolean isSubset(Function function, List<long[]> want) {
		for (AddressRange range : function.getBody()) {
			long start = range.getMinAddress().getOffset();
			long end = range.getMaxAddress().getOffset();
			long cursor = start;
			while (cursor <= end) {
				long[] hit = null;
				for (long[] pair : want) {
					if (pair[0] <= cursor && cursor <= pair[1]) {
						hit = pair;
						break;
					}
				}
				if (hit == null) {
					return false;
				}
				cursor = Math.min(end, hit[1]) + 1;
			}
		}
		return true;
	}

	private Map<Long, List<long[]>> load(Path path) throws Exception {
		Map<Long, List<long[]>> bodies = new LinkedHashMap<>();
		List<long[]> current = null;
		for (String line : Files.readAllLines(path)) {
			if (line.isEmpty() || line.startsWith("COUNT")) {
				continue;
			}
			String[] parts = line.trim().split(" ");
			if (line.startsWith(" ")) {
				current.add(new long[] { Long.parseUnsignedLong(parts[0], 16), Long.parseUnsignedLong(parts[1], 16) });
			} else {
				current = new ArrayList<>();
				bodies.put(Long.parseUnsignedLong(parts[0], 16), current);
			}
		}
		return bodies;
	}

	private void forgetOutput(Address entry) throws Exception {
		String addr = String.format("%08x", entry.getOffset());
		Files.deleteIfExists(outDir.resolve(addr.substring(2, 4)).resolve(addr + ".c"));
	}

	private static String hex(long offset) {
		return String.format("%08x", offset);
	}

	private static void line(BufferedWriter log, String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
