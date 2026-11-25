// Repair ret-imm16 whose last 0x00 was disassembled into the following alignment.
// Headless: -postScript FixRetTail.java <decompiledDir> <log>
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
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;

public class FixRetTail extends GhidraScript {

	private Path outDir;
	private Memory mem;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		outDir = Path.of(args[0]);
		mem = currentProgram.getMemory();
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[1]), StandardCharsets.UTF_8));
		try {
			int fixed = 0;
			Address cursor = text.getStart();
			Address limit = text.getEnd().subtract(5);
			while (cursor.compareTo(limit) <= 0 && !monitor.isCancelled()) {
				if (isDamagedRet(cursor)) {
					if (repair(log, cursor)) {
						fixed++;
					}
					cursor = cursor.add(6);
				} else {
					cursor = cursor.add(1);
				}
			}
			int trunc = countTruncated(text);
			int orphans = orphanBytes(text);
			line(log, "fixed " + fixed + " truncated " + trunc + " orphan_bytes " + orphans);
			println("DONE fixed " + fixed + " truncated " + trunc + " orphan_bytes " + orphans);
		} finally {
			log.close();
		}
	}

	private boolean isDamagedRet(Address ret) throws Exception {
		if ((mem.getByte(ret) & 0xff) != 0xc2) {
			return false;
		}
		Address zero = ret.add(2);
		if ((mem.getByte(zero) & 0xff) != 0x00 || (mem.getByte(ret.add(3)) & 0xff) != 0x8d
				|| (mem.getByte(ret.add(4)) & 0xff) != 0x49 || (mem.getByte(ret.add(5)) & 0xff) != 0x00) {
			return false;
		}
		Instruction atZero = currentProgram.getListing().getInstructionAt(zero);
		return atZero != null && atZero.getLength() > 1;
	}

	private boolean repair(BufferedWriter log, Address ret) throws Exception {
		Address zero = ret.add(2);
		Instruction bogus = currentProgram.getListing().getInstructionAt(zero);
		Address badEnd = bogus.getMaxAddress();
		Function owner = getFunctionContaining(ret);
		int tx = currentProgram.startTransaction("fix ret tail");
		boolean ok = false;
		try {
			currentProgram.getListing().clearCodeUnits(zero, badEnd, false, monitor);
			Instruction atRet = currentProgram.getListing().getInstructionAt(ret);
			if (atRet != null && atRet.getLength() != 3) {
				currentProgram.getListing().clearCodeUnits(ret, atRet.getMaxAddress(), false, monitor);
			}
			if (currentProgram.getListing().getInstructionAt(ret) == null
					&& !disassembleExact(ret, ret.add(2))) {
				line(log, "FAIL ret " + ret);
				return false;
			}
			Instruction repaired = currentProgram.getListing().getInstructionAt(ret);
			if (repaired == null || repaired.getLength() != 3 || !repaired.getMaxAddress().equals(zero)) {
				line(log, "FAIL length " + ret);
				return false;
			}
			if (owner != null) {
				forgetOutput(owner.getEntryPoint());
			}
			ok = true;
		} finally {
			currentProgram.endTransaction(tx, ok);
		}
		line(log, "FIX " + ret + " owner " + (owner == null ? "-" : owner.getEntryPoint()));
		return true;
	}

	private boolean disassembleExact(Address start, Address end) throws Exception {
		if (end.compareTo(start) < 0) {
			return false;
		}
		DisassembleCommand cmd = new DisassembleCommand(start, new AddressSet(start, end), false);
		cmd.applyTo(currentProgram, monitor);
		Instruction instruction = currentProgram.getListing().getInstructionAt(start);
		if (instruction == null) {
			return false;
		}
		if (instruction.getMaxAddress().compareTo(end) > 0) {
			currentProgram.getListing().clearCodeUnits(start, instruction.getMaxAddress(), false, monitor);
			return false;
		}
		return true;
	}

	private int countTruncated(MemoryBlock text) {
		int count = 0;
		var instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction instruction = instructions.next();
			if (!text.contains(instruction.getAddress())) {
				break;
			}
			Function function = getFunctionContaining(instruction.getAddress());
			if (function != null && !function.getBody().contains(instruction.getMaxAddress())) {
				count++;
			}
		}
		return count;
	}

	private int orphanBytes(MemoryBlock text) {
		int orphan = 0;
		var instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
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
