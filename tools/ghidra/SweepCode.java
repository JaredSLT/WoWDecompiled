// Disassemble .text gaps that are still code and make them functions.
// Headless: -postScript SweepCode.java <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;

public class SweepCode extends GhidraScript {

	private MemoryBlock text;
	private Memory mem;
	private Listing listing;
	private BufferedWriter log;
	private int created;
	private int failed;
	private int disassembled;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: SweepCode <log>");
			return;
		}
		text = currentProgram.getMemory().getBlock(".text");
		mem = currentProgram.getMemory();
		listing = currentProgram.getListing();
		log = new BufferedWriter(new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			line("start");
			Set<Address> queued = new LinkedHashSet<>();
			int segments = sweepGaps(queued);
			line("segments " + segments + " queued " + queued.size() + " disassembled " + disassembled);
			for (Address entry : queued) {
				if (monitor.isCancelled()) {
					break;
				}
				if (getFunctionContaining(entry) != null) {
					continue;
				}
				if (listing.getInstructionAt(entry) == null && !carveEntry(entry)) {
					continue;
				}
				makeFunction(entry);
			}
			for (int round = 0; round < 40; round++) {
				List<Address> entries = orphanEntries();
				line("round " + round + " entries " + entries.size());
				if (entries.isEmpty()) {
					break;
				}
				int made = 0;
				for (Address entry : entries) {
					if (monitor.isCancelled()) {
						break;
					}
					if (makeFunction(entry)) {
						made++;
					}
				}
				line("round " + round + " created " + made);
				if (made == 0) {
					break;
				}
			}
			report();
			line("DONE created " + created + " failed " + failed + " disassembled " + disassembled);
			println("DONE created " + created + " failed " + failed);
		} catch (Exception ex) {
			line("FAILED " + ex);
			println("FAILED " + ex);
			throw ex;
		} finally {
			log.close();
		}
	}

	private int sweepGaps(Set<Address> queued) throws Exception {
		AddressSet gaps = gaps();
		int segments = 0;
		var ranges = gaps.getAddressRanges();
		while (ranges.hasNext() && !monitor.isCancelled()) {
			AddressRange range = ranges.next();
			Address cursor = range.getMinAddress();
			Address end = range.getMaxAddress();
			while (cursor.compareTo(end) <= 0) {
				int pads = padRun(cursor, end);
				if (pads >= 4) {
					cursor = cursor.add(pads);
					continue;
				}
				Address start = cursor;
				while (cursor.compareTo(end) <= 0 && padRun(cursor, end) < 4) {
					cursor = cursor.add(1);
				}
				Address last = cursor.subtract(1);
				segments++;
				handleSegment(start, last, queued);
			}
		}
		return segments;
	}

	private void handleSegment(Address start, Address last, Set<Address> queued) throws Exception {
		long length = last.subtract(start) + 1;
		if (length <= 0) {
			return;
		}
		if (onlyAlignment(start, last)) {
			return;
		}
		if (mem.getByte(start) == 0 && mostlyZero(start, last)) {
			return;
		}
		if (isPointerTable(start, last)) {
			Address cursor = start;
			while (cursor.compareTo(last.subtract(3)) <= 0) {
				long value = Integer.toUnsignedLong(mem.getInt(cursor));
				if (inText(value)) {
					queued.add(space(value));
				}
				cursor = cursor.add(4);
			}
			return;
		}
		disassembleRange(start, last);
	}

	private void disassembleRange(Address start, Address last) throws Exception {
		int tx = currentProgram.startTransaction("disassemble");
		boolean ok = false;
		try {
			listing.clearCodeUnits(start, last, false, monitor);
			Address cursor = start;
			while (cursor.compareTo(last) <= 0 && !monitor.isCancelled()) {
				DisassembleCommand cmd = new DisassembleCommand(cursor, new AddressSet(cursor, last), false);
				cmd.enableCodeAnalysis(false);
				if (!cmd.applyTo(currentProgram, monitor)) {
					line("disasm_stop " + cursor);
					break;
				}
				Instruction ins = listing.getInstructionAt(cursor);
				if (ins == null) {
					line("disasm_none " + cursor);
					break;
				}
				Address next = ins.getMaxAddress().add(1);
				if (next.compareTo(cursor) <= 0) {
					break;
				}
				disassembled++;
				cursor = next;
			}
			ok = true;
		} finally {
			currentProgram.endTransaction(tx, ok);
		}
	}

	private boolean carveEntry(Address start) throws Exception {
		if (!text.contains(start) || isPointerTable(start, text.getEnd())) {
			return false;
		}
		byte first = mem.getByte(start);
		if (first == (byte) 0x90 || first == (byte) 0xcc || first == 0) {
			return false;
		}
		Address end = start;
		int n = 0;
		while (n < 4096 && text.contains(end)) {
			if (getFunctionContaining(end) != null) {
				break;
			}
			if (padRun(end, text.getEnd()) >= 4 && n > 0) {
				break;
			}
			end = end.add(1);
			n++;
		}
		if (n == 0) {
			return false;
		}
		Address last = end.subtract(1);
		if (last.compareTo(start) < 0) {
			return false;
		}
		disassembleRange(start, last);
		return listing.getInstructionAt(start) != null;
	}

	private boolean makeFunction(Address entry) throws Exception {
		if (entry == null || !text.contains(entry) || getFunctionContaining(entry) != null
				|| listing.getInstructionAt(entry) == null) {
			return false;
		}
		CreateFunctionCmd cmd = new CreateFunctionCmd(entry);
		if (cmd.applyTo(currentProgram, monitor) && cmd.getFunction() != null) {
			created++;
			if (created % 500 == 0) {
				line("progress " + created);
				println("progress " + created);
			}
			return true;
		}
		failed++;
		if (failed <= 40) {
			line("fail " + entry + " " + cmd.getStatusMsg());
		}
		return false;
	}

	private List<Address> orphanEntries() {
		List<Address> entries = new ArrayList<>();
		Instruction prev = null;
		InstructionIterator it = listing.getInstructions(text.getStart(), true);
		while (it.hasNext() && !monitor.isCancelled()) {
			Instruction ins = it.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			boolean orphan = getFunctionContaining(ins.getAddress()) == null;
			boolean cont = orphan && prev != null && getFunctionContaining(prev.getAddress()) == null
					&& prev.getMaxAddress().add(1).equals(ins.getAddress());
			if (orphan && !cont) {
				entries.add(ins.getAddress());
			}
			prev = ins;
		}
		return entries;
	}

	private AddressSet gaps() {
		AddressSet outside = new AddressSet(text.getStart(), text.getEnd());
		var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		while (functions.hasNext() && !monitor.isCancelled()) {
			Function function = functions.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			outside.delete(function.getBody());
		}
		InstructionIterator instructions = listing.getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction ins = instructions.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			outside.delete(ins.getMinAddress(), ins.getMaxAddress());
		}
		return outside;
	}

	private int padRun(Address start, Address limit) throws Exception {
		int pads = 0;
		Address cursor = start;
		while (cursor.compareTo(limit) <= 0 && pads < 16) {
			byte value = mem.getByte(cursor);
			if (value != (byte) 0x90 && value != (byte) 0xcc) {
				break;
			}
			pads++;
			cursor = cursor.add(1);
		}
		return pads;
	}

	private boolean mostlyZero(Address start, Address last) throws Exception {
		int zeros = 0;
		int seen = 0;
		Address cursor = start;
		while (cursor.compareTo(last) <= 0 && seen < 32) {
			if (mem.getByte(cursor) == 0) {
				zeros++;
			}
			seen++;
			cursor = cursor.add(1);
		}
		return seen > 0 && zeros * 2 >= seen;
	}

	private boolean onlyAlignment(Address start, Address last) throws Exception {
		Address cursor = start;
		while (cursor.compareTo(last) <= 0) {
			if (match(cursor, last, new byte[] { (byte) 0x8d, (byte) 0xa4, 0x24, 0, 0, 0, 0 })) {
				cursor = cursor.add(7);
				continue;
			}
			if (match(cursor, last, new byte[] { (byte) 0x8d, 0x49, 0 })) {
				cursor = cursor.add(3);
				continue;
			}
			if (match(cursor, last, new byte[] { (byte) 0x8d, 0x64, 0x24, 0 })) {
				cursor = cursor.add(4);
				continue;
			}
			byte value = mem.getByte(cursor);
			if (value == (byte) 0x90 || value == (byte) 0xcc) {
				cursor = cursor.add(1);
				continue;
			}
			return false;
		}
		return true;
	}

	private boolean match(Address start, Address last, byte[] pattern) throws Exception {
		if (start.add(pattern.length - 1).compareTo(last) > 0) {
			return false;
		}
		byte[] raw = new byte[pattern.length];
		mem.getBytes(start, raw);
		for (int i = 0; i < pattern.length; i++) {
			if (raw[i] != pattern[i]) {
				return false;
			}
		}
		return true;
	}

	private boolean isPointerTable(Address start, Address last) throws Exception {
		if ((start.getOffset() & 3) != 0 || last.subtract(start) < 15) {
			return false;
		}
		int good = 0;
		Address cursor = start;
		for (int i = 0; i < 4; i++) {
			if (cursor.add(3).compareTo(last) > 0 || !text.contains(cursor.add(3))) {
				break;
			}
			long value = Integer.toUnsignedLong(mem.getInt(cursor));
			if (value != 0 && !inText(value) && !inImage(value)) {
				return false;
			}
			good++;
			cursor = cursor.add(4);
		}
		return good >= 4;
	}

	private boolean inText(long value) {
		return value >= text.getStart().getOffset() && value <= text.getEnd().getOffset();
	}

	private boolean inImage(long value) {
		return value >= 0x400000L && value < 0xd10000L;
	}

	private Address space(long value) {
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(value);
	}

	private void report() throws Exception {
		AddressSet outside = new AddressSet(text.getStart(), text.getEnd());
		var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		int count = 0;
		while (functions.hasNext() && !monitor.isCancelled()) {
			Function function = functions.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			count++;
			outside.delete(function.getBody());
		}
		long orphanBytes = 0;
		int runs = 0;
		Instruction prev = null;
		InstructionIterator instructions = listing.getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction ins = instructions.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			if (getFunctionContaining(ins.getAddress()) != null) {
				prev = ins;
				continue;
			}
			orphanBytes += ins.getLength();
			boolean cont = prev != null && getFunctionContaining(prev.getAddress()) == null
					&& prev.getMaxAddress().add(1).equals(ins.getAddress());
			if (!cont) {
				runs++;
				if (runs <= 20) {
					line("orphan " + ins.getAddress() + " " + ins.getMnemonicString());
				}
			}
			prev = ins;
		}
		line("functions " + count + " orphan_runs " + runs + " orphan_bytes " + orphanBytes);
		println("functions " + count + " orphan_runs " + runs + " orphan_bytes " + orphanBytes);
	}

	private void line(String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
