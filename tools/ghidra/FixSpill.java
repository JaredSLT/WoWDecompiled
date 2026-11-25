// Re-disassemble seven jumps whose last byte was decoded as a separate instruction.
// Headless: -postScript FixSpill.java <decompiledDir> <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;

import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.mem.MemoryBlock;

public class FixSpill extends GhidraScript {

	private static final long[][] SITES = {
			{ 0x0040d752L, 7 },
			{ 0x0040d8eaL, 7 },
			{ 0x004101c2L, 7 },
			{ 0x0041035aL, 7 },
			{ 0x004952ccL, 5 },
			{ 0x006fd310L, 5 },
			{ 0x007f4d27L, 2 },
	};

	private Path outDir;

	@Override
	public void run() throws Exception {
		outDir = Path.of(getScriptArgs()[0]);
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(getScriptArgs()[1]), StandardCharsets.UTF_8));
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		var space = currentProgram.getAddressFactory().getDefaultAddressSpace();
		int fixed = 0;
		try {
			for (long[] site : SITES) {
				Address start = space.getAddress(site[0]);
				Address end = start.add(site[1] - 1);
				if (repair(log, start, end)) {
					fixed++;
				}
			}
			int trunc = 0;
			var instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
			while (instructions.hasNext() && !monitor.isCancelled()) {
				Instruction instruction = instructions.next();
				if (!text.contains(instruction.getAddress())) {
					break;
				}
				Function function = getFunctionContaining(instruction.getAddress());
				if (function != null && !function.getBody().contains(instruction.getMaxAddress())) {
					trunc++;
					line(log, "TRUNC " + instruction.getAddress() + " " + instruction);
				}
			}
			line(log, "fixed " + fixed + " truncated " + trunc);
			println("DONE fixed " + fixed + " truncated " + trunc);
		} finally {
			log.close();
		}
	}

	private boolean repair(BufferedWriter log, Address start, Address end) throws Exception {
		Function owner = getFunctionContaining(start);
		int tx = currentProgram.startTransaction("fix spill");
		boolean ok = false;
		try {
			Address cursor = start;
			while (cursor.compareTo(end) <= 0) {
				Instruction instruction = currentProgram.getListing().getInstructionContaining(cursor);
				if (instruction == null) {
					cursor = cursor.add(1);
					continue;
				}
				Address next = instruction.getMaxAddress().add(1);
				currentProgram.getListing().clearCodeUnits(instruction.getAddress(), instruction.getMaxAddress(), false,
						monitor);
				if (next.compareTo(cursor) <= 0) {
					break;
				}
				cursor = next.compareTo(start) < 0 ? start : next;
			}
			DisassembleCommand cmd = new DisassembleCommand(start, new AddressSet(start, end), false);
			cmd.applyTo(currentProgram, monitor);
			Instruction instruction = currentProgram.getListing().getInstructionAt(start);
			if (instruction == null || !instruction.getMaxAddress().equals(end)) {
				line(log, "FAIL " + start + " " + instruction);
				return false;
			}
			if (owner != null) {
				String addr = String.format("%08x", owner.getEntryPoint().getOffset());
				Files.deleteIfExists(outDir.resolve(addr.substring(2, 4)).resolve(addr + ".c"));
			}
			ok = true;
		} finally {
			currentProgram.endTransaction(tx, ok);
		}
		line(log, "FIX " + start + " " + end + " " + (owner == null ? "-" : owner.getEntryPoint()));
		return true;
	}

	private static void line(BufferedWriter log, String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
