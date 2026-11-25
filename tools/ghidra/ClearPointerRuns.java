// Turn pointer tables that were disassembled as code back into data.
// Headless: -postScript ClearPointerRuns.java <log> <decompiledDir>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.List;

import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;

public class ClearPointerRuns extends GhidraScript {

	private MemoryBlock text;
	private Memory mem;
	private Path outDir;

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		text = currentProgram.getMemory().getBlock(".text");
		mem = currentProgram.getMemory();
		outDir = Path.of(args[1]);
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			List<Address> starts = new ArrayList<>();
			List<Address> ends = new ArrayList<>();
			Address cursor = text.getStart();
			Address limit = text.getEnd();
			while (cursor.compareTo(limit) <= 0 && !monitor.isCancelled()) {
				int run = pointerRun(cursor);
				if (run >= 4 && !pointerAt(cursor.subtract(4))) {
					Address end = cursor.add((long) run * 4 - 1);
					if (overlapsCode(cursor, end)) {
						starts.add(cursor);
						ends.add(end);
					}
					cursor = end.add(1);
				} else {
					cursor = cursor.add(1);
				}
			}
			line(log, "runs " + starts.size());
			if (starts.size() > 2000) {
				line(log, "FAILED too many runs");
				println("FAILED too many runs " + starts.size());
				return;
			}
			int removed = 0;
			int trimmed = 0;
			for (int i = 0; i < starts.size(); i++) {
				Address start = starts.get(i);
				Address end = ends.get(i);
				var functions = currentProgram.getFunctionManager().getFunctionsOverlapping(new AddressSet(start, end));
				List<Function> hit = new ListCopy();
				while (functions.hasNext()) {
					hit.add(functions.next());
				}
				int tx = currentProgram.startTransaction("clear pointers");
				boolean ok = false;
				try {
					for (Function function : hit) {
						forgetOutput(function.getEntryPoint());
						if (function.getEntryPoint().compareTo(start) >= 0
								&& function.getEntryPoint().compareTo(end) <= 0) {
							removeFunction(function);
							removed++;
							continue;
						}
						AddressSet body = new AddressSet(function.getBody());
						body.delete(start, end);
						if (body.isEmpty() || !body.contains(function.getEntryPoint())) {
							removeFunction(function);
							removed++;
						} else {
							function.setBody(body);
							trimmed++;
						}
					}
					clearIfFree(start, end);
					ok = true;
				} finally {
					currentProgram.endTransaction(tx, ok);
				}
			}
			line(log, "removed " + removed + " trimmed " + trimmed);
			int created = finishOrphans(log);
			line(log, "created " + created);
			report(log);
			line(log, "DONE");
			println("DONE removed " + removed + " trimmed " + trimmed + " created " + created);
		} finally {
			log.close();
		}
	}

	private int finishOrphans(BufferedWriter log) throws Exception {
		var listing = currentProgram.getListing();
		var functions = currentProgram.getFunctionManager();
		int created = 0;
		for (int round = 0; round < 2000 && !monitor.isCancelled(); round++) {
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
			if (entries.isEmpty()) {
				break;
			}
			int made = 0;
			for (Address entry : entries) {
				if (functions.getFunctionContaining(entry) != null || listing.getInstructionAt(entry) == null) {
					continue;
				}
				if (pointerRun(entry) >= 4) {
					continue;
				}
				CreateFunctionCmd cmd = new CreateFunctionCmd(entry);
				if (cmd.applyTo(currentProgram, monitor) && cmd.getFunction() != null) {
					created++;
					made++;
					forgetOutput(entry);
				}
			}
			if (made == 0) {
				line(log, "stuck " + entries.size());
				for (int i = 0; i < entries.size() && i < 15; i++) {
					line(log, "stuck_at " + entries.get(i));
				}
				break;
			}
		}
		return created;
	}

	private void clearIfFree(Address start, Address end) throws Exception {
		Address cursor = start;
		Address chunk = null;
		Address chunkEnd = null;
		while (cursor.compareTo(end) <= 0) {
			if (getFunctionContaining(cursor) == null) {
				if (chunk == null) {
					chunk = cursor;
				}
				chunkEnd = cursor;
			} else if (chunk != null) {
				currentProgram.getListing().clearCodeUnits(chunk, chunkEnd, false, monitor);
				chunk = null;
			}
			cursor = cursor.add(1);
		}
		if (chunk != null) {
			currentProgram.getListing().clearCodeUnits(chunk, chunkEnd, false, monitor);
		}
	}

	private boolean overlapsCode(Address start, Address end) {
		Address cursor = start;
		while (cursor.compareTo(end) <= 0) {
			if (getFunctionContaining(cursor) != null
					|| currentProgram.getListing().getInstructionContaining(cursor) != null) {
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
		return value >= text.getStart().getOffset() && value <= text.getEnd().getOffset() && mem.getByte(start.add(3)) == 0;
	}

	private void forgetOutput(Address entry) throws Exception {
		String addr = String.format("%08x", entry.getOffset());
		Files.deleteIfExists(outDir.resolve(addr.substring(2, 4)).resolve(addr + ".c"));
	}

	private void report(BufferedWriter log) throws Exception {
		var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
		int count = 0;
		long orphan = 0;
		while (functions.hasNext()) {
			Function function = functions.next();
			if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			count++;
		}
		InstructionIterator it = currentProgram.getListing().getInstructions(text.getStart(), true);
		while (it.hasNext()) {
			Instruction ins = it.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			if (getFunctionContaining(ins.getAddress()) == null) {
				orphan += ins.getLength();
			}
		}
		line(log, "functions " + count + " orphan_bytes " + orphan);
		println("functions " + count + " orphan_bytes " + orphan);
	}

	private static void line(BufferedWriter log, String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}

	private static final class ListCopy extends ArrayList<Function> {
	}
}
