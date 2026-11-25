// Summarize .text bytes that are still not inside a function.
// Headless: -postScript DumpRemain.java <report>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;

public class DumpRemain extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: DumpRemain <report>");
			return;
		}
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		var listing = currentProgram.getListing();
		var functions = currentProgram.getFunctionManager();
		var mem = currentProgram.getMemory();
		AddressSet outside = new AddressSet(text.getStart(), text.getEnd());
		var fns = functions.getFunctions(text.getStart(), true);
		while (fns.hasNext() && !monitor.isCancelled()) {
			var function = fns.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			outside.delete(function.getBody());
		}
		BufferedWriter out = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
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
			boolean cont = prev != null && outside.contains(prev.getAddress())
					&& prev.getMaxAddress().add(1).equals(ins.getAddress());
			if (!cont) {
				out.write("ORPHAN " + ins.getAddress() + " " + ins.getMnemonicString());
				out.newLine();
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
		int runs = 0;
		long[] bytes = new long[6];
		int[] counts = new int[6];
		var ranges = data.getAddressRanges();
		while (ranges.hasNext() && !monitor.isCancelled()) {
			AddressRange range = ranges.next();
			Address cursor = range.getMinAddress();
			Address end = range.getMaxAddress();
			while (cursor.compareTo(end) <= 0 && isPad(mem.getByte(cursor))) {
				cursor = cursor.add(1);
			}
			if (cursor.compareTo(end) > 0) {
				continue;
			}
			Address tail = end;
			while (tail.compareTo(cursor) > 0 && isPad(mem.getByte(tail))) {
				tail = tail.subtract(1);
			}
			long length = tail.subtract(cursor) + 1;
			if (length < 5) {
				continue;
			}
			byte[] raw = new byte[(int) Math.min(16, length)];
			mem.getBytes(cursor, raw);
			int kind = kind(mem, text, cursor, raw, length);
			counts[kind]++;
			bytes[kind] += length;
			runs++;
			if (length >= 16) {
				StringBuilder hex = new StringBuilder();
				for (byte value : raw) {
					hex.append(String.format("%02x", value & 0xff));
				}
				out.write("DATA " + cursor + " " + length + " " + name(kind) + " " + hex);
				out.newLine();
			}
		}
		String[] names = { "thunk", "prologue", "ptr", "code", "other", "float" };
		for (int i = 0; i < names.length; i++) {
			out.write("SUM " + names[i] + " runs " + counts[i] + " bytes " + bytes[i]);
			out.newLine();
		}
		out.write("SUM runs " + runs);
		out.newLine();
		out.close();
		println("remain runs " + runs);
	}

	private static boolean isPad(byte value) {
		return value == (byte) 0x90 || value == (byte) 0xcc;
	}

	private int kind(ghidra.program.model.mem.Memory mem, MemoryBlock text, Address start, byte[] raw,
			long length) throws Exception {
		if (raw.length >= 2 && raw[0] == (byte) 0xff && raw[1] == 0x25) {
			return 0;
		}
		if (isPrologue(raw)) {
			return 1;
		}
		if (raw.length >= 8 && pointer(raw, 0) && pointer(raw, 4) && inText(text, dword(raw, 0))
				&& inText(text, dword(raw, 4))) {
			return 2;
		}
		if (length >= 8 && looksFloat(raw)) {
			return 5;
		}
		if (looksCode(raw)) {
			return 3;
		}
		return 4;
	}

	private static boolean isPrologue(byte[] raw) {
		if (raw.length >= 3 && raw[0] == 0x55 && raw[1] == (byte) 0x8b && raw[2] == (byte) 0xec) {
			return true;
		}
		if (raw.length >= 2 && raw[0] == (byte) 0x8b && raw[1] == (byte) 0xff) {
			return true;
		}
		if (raw.length >= 2 && raw[0] == 0x53 && raw[1] == (byte) 0x8b) {
			return true;
		}
		if (raw.length >= 3 && raw[0] == 0x56 && raw[1] == 0x57) {
			return true;
		}
		if (raw.length >= 2 && (raw[0] == 0x56 || raw[0] == 0x57 || raw[0] == 0x53) && raw[1] == 0x6a) {
			return true;
		}
		if (raw.length >= 2 && raw[0] == 0x0f && raw[1] == 0x0e) {
			return true;
		}
		return false;
	}

	private static boolean looksCode(byte[] raw) {
		int op = raw[0] & 0xff;
		return op == 0x55 || op == 0x53 || op == 0x56 || op == 0x57 || op == 0x51 || op == 0x52 || op == 0x50
				|| op == 0x6a || op == 0x68 || op == 0xe8 || op == 0xe9 || op == 0x33 || op == 0x83 || op == 0x8b
				|| op == 0xa1 || op == 0xb8 || op == 0xb9 || op == 0x0f || op == 0x8d || op == 0xf3 || op == 0xf2;
	}

	private static boolean looksFloat(byte[] raw) {
		int zeros = 0;
		for (byte value : raw) {
			if (value == 0) {
				zeros++;
			}
		}
		return zeros >= raw.length / 2;
	}

	private static boolean pointer(byte[] raw, int at) {
		return raw.length >= at + 4;
	}

	private static long dword(byte[] raw, int at) {
		return (raw[at] & 0xffL) | ((raw[at + 1] & 0xffL) << 8) | ((raw[at + 2] & 0xffL) << 16)
				| ((raw[at + 3] & 0xffL) << 24);
	}

	private static boolean inText(MemoryBlock text, long value) {
		return value >= text.getStart().getOffset() && value <= text.getEnd().getOffset();
	}

	private static String name(int kind) {
		return new String[] { "thunk", "prologue", "ptr", "code", "other", "float" }[kind];
	}
}
