// List functions whose entry is a pointer table or an offcut into one.
// Headless: -postScript ReportBad.java <report>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.MemoryBlock;

public class ReportBad extends GhidraScript {

	@Override
	public void run() throws Exception {
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		var mem = currentProgram.getMemory();
		BufferedWriter out = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(getScriptArgs()[0]), StandardCharsets.UTF_8));
		int bad = 0;
		var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		while (functions.hasNext() && !monitor.isCancelled()) {
			Function function = functions.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			Address entry = function.getEntryPoint();
			Address aligned = space(entry.getOffset() & ~3L);
			if (!text.contains(aligned)) {
				continue;
			}
			int ptrs = pointerRun(mem, text, aligned);
			boolean offcut = (entry.getOffset() & 3) != 0 && ptrs >= 2
					&& entry.compareTo(aligned.add((long) ptrs * 4)) < 0;
			boolean table = (entry.getOffset() & 3) == 0 && ptrs >= 4;
			if (!offcut && !table && !function.getName().contains("switchdata")) {
				continue;
			}
			if (!offcut && !table) {
				continue;
			}
			bad++;
			if (bad <= 40) {
				out.write(entry + " " + function.getName() + " size " + function.getBody().getNumAddresses()
						+ " ptrs " + ptrs + (offcut ? " offcut" : " table"));
				out.newLine();
			}
		}
		out.write("bad " + bad);
		out.newLine();
		out.close();
		println("bad " + bad);
	}

	private int pointerRun(ghidra.program.model.mem.Memory mem, MemoryBlock text, Address start) throws Exception {
		int count = 0;
		Address cursor = start;
		while (count < 64 && text.contains(cursor.add(3))) {
			long value = Integer.toUnsignedLong(mem.getInt(cursor));
			if (value < text.getStart().getOffset() || value > text.getEnd().getOffset()) {
				break;
			}
			if ((cursor.getOffset() + 3) > text.getEnd().getOffset()) {
				break;
			}
			byte high = mem.getByte(cursor.add(3));
			if (high != 0) {
				break;
			}
			count++;
			cursor = cursor.add(4);
		}
		return count;
	}

	private Address space(long value) {
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(value);
	}
}
