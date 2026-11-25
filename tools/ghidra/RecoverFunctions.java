// Put every .text instruction into a function.
// Headless: -postScript RecoverFunctions.java <log>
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
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.Reference;

public class RecoverFunctions extends GhidraScript {

	private static final int CARVE_MAX = 16384;

	private MemoryBlock text;
	private Memory mem;
	private Listing listing;
	private FunctionManager functions;
	private BufferedWriter log;
	private int created;
	private int carved;
	private int failed;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: RecoverFunctions <log>");
			return;
		}
		text = currentProgram.getMemory().getBlock(".text");
		if (text == null) {
			println("FAILED text missing");
			return;
		}
		mem = currentProgram.getMemory();
		listing = currentProgram.getListing();
		functions = currentProgram.getFunctionManager();
		log = new BufferedWriter(new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			line("start");
			report("before");
			clearPadRuns();
			createAtOrphanEntries();
			repairStaticInits();
			followMissingTargets();
			clearPadRuns();
			createAtOrphanEntries();
			report("after");
			line("DONE created " + created + " carved " + carved + " failed " + failed);
			println("DONE created " + created + " carved " + carved + " failed " + failed);
		} catch (Exception ex) {
			line("FAILED " + ex);
			println("FAILED " + ex);
			throw ex;
		} finally {
			log.close();
		}
	}

	private void clearPadRuns() throws Exception {
		List<Address> starts = new ArrayList<>();
		List<Address> ends = new ArrayList<>();
		Instruction prev = null;
		Address runStart = null;
		Address runEnd = null;
		boolean pad = true;
		InstructionIterator it = listing.getInstructions(text.getStart(), true);
		while (it.hasNext() && !monitor.isCancelled()) {
			Instruction ins = it.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			boolean orphan = functions.getFunctionContaining(ins.getAddress()) == null;
			boolean cont = orphan && runStart != null && prev != null
					&& prev.getMaxAddress().add(1).equals(ins.getAddress());
			if (orphan && cont) {
				runEnd = ins.getMaxAddress();
				if (!isPad(ins)) {
					pad = false;
				}
			} else {
				if (runStart != null && pad) {
					starts.add(runStart);
					ends.add(runEnd);
				}
				runStart = null;
				if (orphan) {
					runStart = ins.getAddress();
					runEnd = ins.getMaxAddress();
					pad = isPad(ins);
				}
			}
			prev = ins;
		}
		if (runStart != null && pad) {
			starts.add(runStart);
			ends.add(runEnd);
		}
		for (int i = 0; i < starts.size(); i++) {
			int tx = currentProgram.startTransaction("clear pad");
			try {
				listing.clearCodeUnits(starts.get(i), ends.get(i), false, monitor);
			} finally {
				currentProgram.endTransaction(tx, true);
			}
		}
		line("cleared_pad_runs " + starts.size());
	}

	private void createAtOrphanEntries() throws Exception {
		for (int round = 0; round < 4; round++) {
			List<Address> entries = orphanEntries();
			line("orphan_entries round " + round + " " + entries.size());
			if (entries.isEmpty()) {
				return;
			}
			int made = 0;
			for (Address entry : entries) {
				if (monitor.isCancelled()) {
					return;
				}
				if (functions.getFunctionContaining(entry) != null) {
					continue;
				}
				if (makeFunction(entry)) {
					made++;
				}
			}
			line("orphan_created round " + round + " " + made);
			if (made == 0) {
				return;
			}
		}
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
			boolean orphan = functions.getFunctionContaining(ins.getAddress()) == null;
			boolean cont = orphan && prev != null && functions.getFunctionContaining(prev.getAddress()) == null
					&& prev.getMaxAddress().add(1).equals(ins.getAddress());
			if (orphan && !cont) {
				entries.add(ins.getAddress());
			}
			prev = ins;
		}
		return entries;
	}

	private void repairStaticInits() throws Exception {
		List<Address> stubs = new ArrayList<>();
		InstructionIterator it = listing.getInstructions(text.getStart(), true);
		while (it.hasNext() && !monitor.isCancelled()) {
			Instruction ins = it.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			byte[] raw = ins.getBytes();
			if (raw.length == 5 && raw[0] == (byte) 0xe8 && raw[1] == 0x0b && raw[2] == 0 && raw[3] == 0
					&& raw[4] == 0) {
				stubs.add(ins.getAddress());
			}
		}
		line("static_init_stubs " + stubs.size());
		int bodies = 0;
		for (Address stub : stubs) {
			if (monitor.isCancelled()) {
				return;
			}
			byte[] jmp = new byte[5];
			Address jmpAt = stub.add(5);
			if (!text.contains(jmpAt) || !text.contains(jmpAt.add(4))) {
				continue;
			}
			mem.getBytes(jmpAt, jmp);
			if (jmp[0] != (byte) 0xe9) {
				continue;
			}
			int rel = (jmp[1] & 0xff) | ((jmp[2] & 0xff) << 8) | ((jmp[3] & 0xff) << 16) | (jmp[4] << 24);
			Address callTarget = stub.add(16);
			Address jmpTarget = jmpAt.add(5).add(rel);
			if (ensureRange(callTarget, jmpTarget)) {
				bodies++;
			}
			if (text.contains(jmpTarget)) {
				ensureRegistration(jmpTarget);
			}
			makeFunction(stub);
		}
		line("static_init_bodies " + bodies);
	}

	private boolean ensureRange(Address start, Address limit) throws Exception {
		if (start == null || limit == null || !text.contains(start)) {
			return false;
		}
		if (functions.getFunctionContaining(start) != null) {
			return true;
		}
		if (listing.getInstructionAt(start) == null) {
			if (limit.compareTo(start) <= 0) {
				return false;
			}
			if (!carve(start, limit.subtract(1))) {
				return false;
			}
		}
		return makeFunction(start);
	}

	private void ensureRegistration(Address entry) throws Exception {
		if (functions.getFunctionContaining(entry) != null) {
			followPushed(entry);
			return;
		}
		if (!text.contains(entry.add(11))) {
			makeFunction(entry);
			return;
		}
		byte[] reg = new byte[12];
		mem.getBytes(entry, reg);
		boolean shape = reg[0] == 0x68 && reg[5] == (byte) 0xe8 && reg[10] == 0x59 && reg[11] == (byte) 0xc3;
		if (shape && listing.getInstructionAt(entry) == null) {
			carve(entry, entry.add(11));
		}
		makeFunction(entry);
		if (shape) {
			long target = Integer.toUnsignedLong((reg[1] & 0xff) | ((reg[2] & 0xff) << 8) | ((reg[3] & 0xff) << 16)
					| (reg[4] << 24));
			Address dest = space(target);
			if (text.contains(dest)) {
				ensureEntry(dest);
			}
		}
	}

	private void followPushed(Address entry) throws Exception {
		if (!text.contains(entry.add(11))) {
			return;
		}
		byte[] reg = new byte[12];
		mem.getBytes(entry, reg);
		if (reg[0] != 0x68 || reg[5] != (byte) 0xe8 || reg[10] != 0x59 || reg[11] != (byte) 0xc3) {
			return;
		}
		long target = Integer.toUnsignedLong((reg[1] & 0xff) | ((reg[2] & 0xff) << 8) | ((reg[3] & 0xff) << 16)
				| (reg[4] << 24));
		Address dest = space(target);
		if (text.contains(dest)) {
			ensureEntry(dest);
		}
	}

	private void ensureEntry(Address entry) throws Exception {
		if (functions.getFunctionContaining(entry) != null) {
			return;
		}
		if (listing.getInstructionAt(entry) == null) {
			if (!carve(entry, null)) {
				return;
			}
		}
		makeFunction(entry);
	}

	private void followMissingTargets() throws Exception {
		for (int round = 0; round < 6; round++) {
			Set<Address> targets = new LinkedHashSet<>();
			InstructionIterator it = listing.getInstructions(text.getStart(), true);
			while (it.hasNext() && !monitor.isCancelled()) {
				Instruction ins = it.next();
				if (!text.contains(ins.getAddress())) {
					break;
				}
				for (Reference ref : ins.getReferencesFrom()) {
					if (!ref.getReferenceType().isCall() && !ref.getReferenceType().isJump()) {
						continue;
					}
					Address to = ref.getToAddress();
					if (!text.contains(to)) {
						continue;
					}
					if (functions.getFunctionContaining(to) != null) {
						continue;
					}
					targets.add(to);
				}
			}
			line("missing_targets round " + round + " " + targets.size());
			if (targets.isEmpty()) {
				return;
			}
			int made = 0;
			for (Address target : targets) {
				if (monitor.isCancelled()) {
					return;
				}
				if (functions.getFunctionContaining(target) != null) {
					continue;
				}
				if (listing.getInstructionAt(target) == null) {
					if (!carve(target, null)) {
						continue;
					}
				}
				if (makeFunction(target)) {
					made++;
				}
			}
			line("missing_created round " + round + " " + made);
			if (made == 0) {
				return;
			}
		}
	}

	private boolean carve(Address start, Address hardEnd) throws Exception {
		if (!text.contains(start) || looksLikePointerTable(start)) {
			return false;
		}
		byte first = mem.getByte(start);
		if (first == (byte) 0x90 || first == (byte) 0xcc || first == 0) {
			return false;
		}
		Address last = null;
		Address cursor = start;
		int n = 0;
		while (n < CARVE_MAX && text.contains(cursor)) {
			if (hardEnd != null && cursor.compareTo(hardEnd) > 0) {
				break;
			}
			if (functions.getFunctionContaining(cursor) != null) {
				break;
			}
			Instruction ins = listing.getInstructionContaining(cursor);
			if (ins != null) {
				last = ins.getMaxAddress();
				Address next = ins.getMaxAddress().add(1);
				n += ins.getLength();
				cursor = next;
				continue;
			}
			Data data = listing.getDefinedDataAt(cursor);
			if (data != null) {
				String name = data.getDataType().getName();
				if ("pointer".equals(name) || "dword".equals(name)) {
					break;
				}
				if (!name.startsWith("undefined") && !"byte".equals(name)) {
					break;
				}
			}
			byte value = mem.getByte(cursor);
			if (hardEnd == null && n > 0 && isPadByte(value) && padRun(cursor) >= 4) {
				break;
			}
			last = cursor;
			cursor = cursor.add(1);
			n++;
		}
		if (last == null) {
			return false;
		}
		if (functions.getFunctionContaining(start) != null) {
			return true;
		}
		int tx = currentProgram.startTransaction("carve");
		boolean ok = false;
		try {
			listing.clearCodeUnits(start, last, false, monitor);
			Address cursor2 = start;
			while (cursor2.compareTo(last) <= 0 && !monitor.isCancelled()) {
				DisassembleCommand cmd = new DisassembleCommand(cursor2, new AddressSet(cursor2, last), true);
				cmd.enableCodeAnalysis(false);
				if (!cmd.applyTo(currentProgram, monitor)) {
					break;
				}
				Instruction ins = listing.getInstructionAt(cursor2);
				if (ins == null) {
					break;
				}
				Address next = ins.getMaxAddress().add(1);
				if (next.compareTo(cursor2) <= 0) {
					break;
				}
				cursor2 = next;
			}
			ok = listing.getInstructionAt(start) != null;
		} finally {
			currentProgram.endTransaction(tx, ok);
		}
		if (ok) {
			carved++;
			if (carved <= 40) {
				line("carve " + start + " " + last);
			}
		}
		return ok;
	}

	private boolean makeFunction(Address entry) throws Exception {
		if (entry == null || !text.contains(entry)) {
			return false;
		}
		if (functions.getFunctionContaining(entry) != null) {
			return false;
		}
		if (listing.getInstructionAt(entry) == null) {
			return false;
		}
		CreateFunctionCmd cmd = new CreateFunctionCmd(entry);
		boolean ok = cmd.applyTo(currentProgram, monitor);
		if (ok && cmd.getFunction() != null) {
			created++;
			if (created % 500 == 0) {
				line("progress created " + created + " failed " + failed);
				println("progress created " + created);
			}
			return true;
		}
		failed++;
		if (failed <= 80) {
			line("fail " + entry + " " + cmd.getStatusMsg());
		}
		return false;
	}

	private boolean isPadByte(byte value) {
		return value == (byte) 0x90 || value == (byte) 0xcc;
	}

	private int padRun(Address start) throws Exception {
		int pads = 0;
		Address cursor = start;
		while (pads < 4 && text.contains(cursor) && isPadByte(mem.getByte(cursor))) {
			pads++;
			cursor = cursor.add(1);
		}
		return pads;
	}

	private boolean looksLikePointerTable(Address start) throws Exception {
		if (!text.contains(start) || !text.contains(start.add(7))) {
			return false;
		}
		long first = Integer.toUnsignedLong(mem.getInt(start));
		long second = Integer.toUnsignedLong(mem.getInt(start.add(4)));
		long lo = text.getStart().getOffset();
		long hi = text.getEnd().getOffset();
		return first >= lo && first <= hi && second >= lo && second <= hi;
	}

	private void report(String label) throws Exception {
		AddressSet outside = new AddressSet(text.getStart(), text.getEnd());
		var it = functions.getFunctions(text.getStart(), true);
		int fn = 0;
		while (it.hasNext() && !monitor.isCancelled()) {
			Function function = it.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			fn++;
			outside.delete(function.getBody());
		}
		long orphanInsns = 0;
		long orphanBytes = 0;
		int runs = 0;
		Instruction prev = null;
		InstructionIterator instructions = listing.getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction ins = instructions.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			if (!outside.contains(ins.getAddress())) {
				prev = ins;
				continue;
			}
			orphanInsns++;
			orphanBytes += ins.getLength();
			boolean cont = prev != null && outside.contains(prev.getAddress())
					&& prev.getMaxAddress().add(1).equals(ins.getAddress());
			if (!cont) {
				runs++;
			}
			prev = ins;
		}
		AddressSet data = new AddressSet(outside);
		instructions = listing.getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction ins = instructions.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			data.delete(ins.getMinAddress(), ins.getMaxAddress());
		}
		long dataBytes = data.getNumAddresses();
		long nonPad = 0;
		var ranges = data.getAddressRanges();
		List<long[]> top = new ArrayList<>();
		List<String> topHex = new ArrayList<>();
		while (ranges.hasNext()) {
			AddressRange range = ranges.next();
			long length = range.getLength();
			int pad = 0;
			int looked = 0;
			Address cursor = range.getMinAddress();
			Address end = range.getMaxAddress();
			while (cursor.compareTo(end) <= 0 && looked < 64) {
				byte value = mem.getByte(cursor);
				if (isPadByte(value)) {
					pad++;
				}
				cursor = cursor.add(1);
				looked++;
			}
			if (pad < Math.min(length, 64)) {
				nonPad += length;
			}
			if (length < 32) {
				continue;
			}
			int place = top.size();
			while (place > 0 && top.get(place - 1)[0] < length) {
				place--;
			}
			if (place >= 12) {
				continue;
			}
			byte[] raw = new byte[(int) Math.min(12, length)];
			mem.getBytes(range.getMinAddress(), raw);
			StringBuilder hex = new StringBuilder();
			for (byte value : raw) {
				hex.append(String.format("%02x", value & 0xff));
			}
			top.add(place, new long[] { length, range.getMinAddress().getOffset() });
			topHex.add(place, range.getMinAddress() + " " + length + " " + hex);
			if (top.size() > 12) {
				top.remove(12);
				topHex.remove(12);
			}
		}
		List<String> largest = topHex;
		line(label + " functions " + fn + " orphan_runs " + runs + " orphan_insns " + orphanInsns
				+ " orphan_bytes " + orphanBytes + " data_bytes " + dataBytes + " nonpad_data " + nonPad);
		for (String row : largest) {
			line(label + " data " + row);
		}
		println(label + " functions " + fn + " orphan_bytes " + orphanBytes + " nonpad_data " + nonPad);
	}

	private static boolean isPad(Instruction ins) {
		String mnemonic = ins.getMnemonicString();
		return "NOP".equals(mnemonic) || "INT3".equals(mnemonic);
	}

	private Address space(long value) {
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(value);
	}

	private void line(String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
