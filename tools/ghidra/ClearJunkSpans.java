// Remove data that was left as a function after pointer-table cleanup.
// Headless: -postScript ClearJunkSpans.java <log> <decompiledDir>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.List;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.address.AddressSpace;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;

public class ClearJunkSpans extends GhidraScript {

	private static final long[][] SPANS = {
			{ 0x00721c7bL, 0x00721d1fL },
			{ 0x007f446bL, 0x007f448fL },
			{ 0x007f453eL, 0x007f456fL },
			{ 0x007f6217L, 0x007f62afL },
	};

	private Path outDir;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		outDir = Path.of(args[1]);
		AddressSpace space = currentProgram.getAddressFactory().getDefaultAddressSpace();
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			int removed = 0;
			for (long[] span : SPANS) {
				Address start = space.getAddress(span[0]);
				Address end = space.getAddress(span[1]);
				var overlapping = currentProgram.getFunctionManager()
						.getFunctionsOverlapping(new AddressSet(start, end));
				List<Function> hit = new ArrayList<>();
				boolean unsafe = false;
				while (overlapping.hasNext()) {
					Function function = overlapping.next();
					if (!bodyInside(function, start, end)) {
						line(log, "UNSAFE " + function.getEntryPoint() + " " + function.getName()
								+ " overlaps " + start + " " + end);
						unsafe = true;
					}
					hit.add(function);
				}
				if (unsafe) {
					line(log, "SKIP " + start + " " + end);
					continue;
				}
				int tx = currentProgram.startTransaction("clear junk span");
				boolean ok = false;
				try {
					for (Function function : hit) {
						line(log, "REMOVE " + function.getEntryPoint() + " " + function.getName()
								+ " bytes " + function.getBody().getNumAddresses());
						forgetOutput(function.getEntryPoint());
						removeFunction(function);
						removed++;
					}
					currentProgram.getListing().clearCodeUnits(start, end, false, monitor);
					ok = true;
				} finally {
					currentProgram.endTransaction(tx, ok);
				}
				line(log, "CLEARED " + start + " " + end);
			}
			line(log, "removed " + removed);
			int missing = missingOutput(log, text);
			int orphans = orphanBytes(text);
			int functions = functionCount(text);
			line(log, "functions " + functions + " orphan_bytes " + orphans + " missing_c " + missing);
			println("DONE removed " + removed + " functions " + functions + " orphan_bytes " + orphans
					+ " missing_c " + missing);
		} finally {
			log.close();
		}
	}

	private static boolean bodyInside(Function function, Address start, Address end) {
		if (function.getEntryPoint().compareTo(start) < 0 || function.getEntryPoint().compareTo(end) > 0) {
			return false;
		}
		for (AddressRange range : function.getBody()) {
			if (range.getMinAddress().compareTo(start) < 0 || range.getMaxAddress().compareTo(end) > 0) {
				return false;
			}
		}
		return true;
	}

	private int missingOutput(BufferedWriter log, MemoryBlock text) throws Exception {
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
				if (missing <= 30) {
					line(log, "MISSING " + addr + " " + function.getName());
				}
			}
		}
		return missing;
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

	private int functionCount(MemoryBlock text) {
		int count = 0;
		var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		while (functions.hasNext()) {
			Function function = functions.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			count++;
		}
		return count;
	}

	private void forgetOutput(Address entry) throws Exception {
		String addr = String.format("%08x", entry.getOffset());
		Files.deleteIfExists(outDir.resolve(addr.substring(2, 4)).resolve(addr + ".c"));
	}

	private static void line(BufferedWriter log, String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
