// Read-only dump of functions whose bodies still contain pointer tables.
// Headless: -postScript InspectLeftover.java <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.address.AddressSetView;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;

public class InspectLeftover extends GhidraScript {

	private static final long[] WATCH = {
			0x00721c7bL, 0x007f446bL, 0x007f453eL, 0x007f6231L
	};

	private MemoryBlock text;
	private Memory mem;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		text = currentProgram.getMemory().getBlock(".text");
		mem = currentProgram.getMemory();
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			for (long watch : WATCH) {
				dumpOne(log, watch);
			}
			scan(log);
			line(log, "DONE");
			println("DONE");
		} finally {
			log.close();
		}
	}

	private void dumpOne(BufferedWriter log, long offset) throws Exception {
		Address entry = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(offset);
		Function at = getFunctionAt(entry);
		Function containing = getFunctionContaining(entry);
		line(log, "WATCH " + hex(offset));
		line(log, "  function_at " + nameOf(at));
		line(log, "  containing " + nameOf(containing) + " entry "
				+ (containing == null ? "-" : containing.getEntryPoint()));
		Function function = at != null ? at : containing;
		if (function == null) {
			line(log, "  no function");
			return;
		}
		AddressSetView body = function.getBody();
		line(log, "  body_bytes " + body.getNumAddresses() + " ranges " + body.getNumAddressRanges()
				+ " min " + body.getMinAddress() + " max " + body.getMaxAddress());
		int shown = 0;
		int total = 0;
		AddressRange last = null;
		for (AddressRange range : body) {
			total++;
			last = range;
			if (shown < 12) {
				line(log, "  range " + range.getMinAddress() + " " + range.getMaxAddress());
				shown++;
			}
		}
		if (total > shown && last != null) {
			line(log, "  last_range " + last.getMinAddress() + " " + last.getMaxAddress());
		}
		InstructionIterator instructions = currentProgram.getListing().getInstructions(body, true);
		int count = 0;
		while (instructions.hasNext() && count < 16) {
			Instruction instruction = instructions.next();
			line(log, "  ins " + instruction.getAddress() + " +" + instruction.getLength() + " "
					+ instruction);
			count++;
		}
		int runs = 0;
		int insnRuns = 0;
		for (AddressRange range : body) {
			Address cursor = range.getMinAddress();
			while (cursor.compareTo(range.getMaxAddress()) <= 0) {
				int run = pointerRun(cursor);
				if (run >= 4 && !pointerAt(cursor.subtract(4))) {
					Address end = cursor.add((long) run * 4 - 1);
					boolean insn = instructionOverlaps(cursor, end);
					line(log, "  ptr_run " + cursor + " " + end + " count " + run + " insn " + insn);
					runs++;
					if (insn) {
						insnRuns++;
					}
					cursor = end.add(1);
				} else {
					cursor = cursor.add(1);
				}
				if (!range.contains(cursor)) {
					break;
				}
			}
		}
		line(log, "  ptr_runs " + runs + " insn_runs " + insnRuns);
	}

	private void scan(BufferedWriter log) throws Exception {
		int functions = 0;
		int withInsnRun = 0;
		int withDataRun = 0;
		var iterator = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		while (iterator.hasNext() && !monitor.isCancelled()) {
			Function function = iterator.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			functions++;
			AddressSetView body = function.getBody();
			boolean loggedInsn = false;
			boolean loggedData = false;
			for (AddressRange range : body) {
				Address cursor = range.getMinAddress();
				Address limit = range.getMaxAddress();
				while (cursor.compareTo(limit) <= 0 && !monitor.isCancelled()) {
					int run = pointerRun(cursor);
					if (run >= 4 && !pointerAt(cursor.subtract(4))) {
						Address end = cursor.add((long) run * 4 - 1);
						if (!body.contains(end)) {
							cursor = cursor.add(1);
							continue;
						}
						if (instructionOverlaps(cursor, end)) {
							if (!loggedInsn) {
								withInsnRun++;
								loggedInsn = true;
								if (withInsnRun <= 80) {
									line(log, "INSN_RUN " + function.getEntryPoint() + " " + function.getName()
											+ " body " + body.getNumAddresses() + " run " + cursor + " count " + run
											+ " entry_byte " + entryByte(function.getEntryPoint()));
								}
							}
						} else if (!loggedData) {
							withDataRun++;
							loggedData = true;
							if (withDataRun <= 40) {
								line(log, "DATA_RUN " + function.getEntryPoint() + " " + function.getName()
										+ " body " + body.getNumAddresses() + " run " + cursor + " count " + run);
							}
						}
						cursor = end.add(1);
					} else {
						cursor = cursor.add(1);
					}
				}
			}
		}
		line(log, "scanned " + functions + " insn_run_functions " + withInsnRun + " data_run_functions " + withDataRun);
		println("scanned " + functions + " insn_run_functions " + withInsnRun + " data_run_functions " + withDataRun);
	}

	private boolean instructionOverlaps(Address start, Address end) {
		Address cursor = start;
		while (cursor.compareTo(end) <= 0) {
			if (currentProgram.getListing().getInstructionContaining(cursor) != null) {
				return true;
			}
			cursor = cursor.add(4);
		}
		return false;
	}

	private int pointerRun(Address start) throws Exception {
		int count = 0;
		Address cursor = start;
		while (count < 512 && text.contains(cursor) && text.contains(cursor.add(3)) && pointerAt(cursor)) {
			count++;
			cursor = cursor.add(4);
		}
		return count;
	}

	private boolean pointerAt(Address start) throws Exception {
		if (start.compareTo(text.getStart()) < 0 || !text.contains(start.add(3))) {
			return false;
		}
		long value = Integer.toUnsignedLong(mem.getInt(start));
		return value >= text.getStart().getOffset() && value <= text.getEnd().getOffset()
				&& mem.getByte(start.add(3)) == 0;
	}

	private String entryByte(Address entry) throws Exception {
		int value = mem.getByte(entry) & 0xff;
		return String.format("%02x", value);
	}

	private static String nameOf(Function function) {
		return function == null ? "-" : function.getName();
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
