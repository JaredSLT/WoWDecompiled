// Create functions at whatever .text instructions are still outside a function.
// Headless: -postScript FinishEntries.java <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.List;

import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;

public class FinishEntries extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: FinishEntries <log>");
			return;
		}
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		var listing = currentProgram.getListing();
		var functions = currentProgram.getFunctionManager();
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		int created = 0;
		int failed = 0;
		try {
			for (int round = 0; round < 5000 && !monitor.isCancelled(); round++) {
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
					log.write("empty round " + round + "\n");
					break;
				}
				int made = 0;
				for (Address entry : entries) {
					if (functions.getFunctionContaining(entry) != null || listing.getInstructionAt(entry) == null) {
						continue;
					}
					CreateFunctionCmd cmd = new CreateFunctionCmd(entry);
					if (cmd.applyTo(currentProgram, monitor) && cmd.getFunction() != null) {
						created++;
						made++;
					} else {
						failed++;
						if (failed <= 30) {
							log.write("fail " + entry + " " + cmd.getStatusMsg() + "\n");
						}
					}
				}
				if (round % 25 == 0 || made == 0) {
					log.write("round " + round + " entries " + entries.size() + " made " + made + "\n");
					log.flush();
					println("round " + round + " entries " + entries.size() + " made " + made);
				}
				if (made == 0) {
					break;
				}
			}
			long orphanBytes = 0;
			int runs = 0;
			int fn = 0;
			var all = functions.getFunctions(text.getStart(), true);
			while (all.hasNext()) {
				Function function = all.next();
				if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
					break;
				}
				fn++;
			}
			Instruction prev = null;
			InstructionIterator it = listing.getInstructions(text.getStart(), true);
			while (it.hasNext()) {
				Instruction ins = it.next();
				if (!text.contains(ins.getAddress())) {
					break;
				}
				if (functions.getFunctionContaining(ins.getAddress()) != null) {
					prev = ins;
					continue;
				}
				orphanBytes += ins.getLength();
				boolean cont = prev != null && functions.getFunctionContaining(prev.getAddress()) == null
						&& prev.getMaxAddress().add(1).equals(ins.getAddress());
				if (!cont) {
					runs++;
					log.write("orphan " + ins.getAddress() + " " + ins.getMnemonicString() + "\n");
				}
				prev = ins;
			}
			log.write("functions " + fn + " orphan_runs " + runs + " orphan_bytes " + orphanBytes + " created "
					+ created + " failed " + failed + "\n");
			log.write("DONE\n");
			println("DONE functions " + fn + " orphan_bytes " + orphanBytes + " created " + created);
		} finally {
			log.close();
		}
	}
}
