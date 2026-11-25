// Read-only list of instructions that extend past their function body.
// Headless: -postScript DumpTrunc.java <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.mem.MemoryBlock;

public class DumpTrunc extends GhidraScript {

	@Override
	public void run() throws Exception {
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(getScriptArgs()[0]), StandardCharsets.UTF_8));
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		int count = 0;
		var instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
		try {
			while (instructions.hasNext() && !monitor.isCancelled()) {
				Instruction instruction = instructions.next();
				if (!text.contains(instruction.getAddress())) {
					break;
				}
				Function function = getFunctionContaining(instruction.getAddress());
				if (function != null && !function.getBody().contains(instruction.getMaxAddress())) {
					count++;
					log.write(instruction.getAddress() + " len " + instruction.getLength() + " end "
							+ instruction.getMaxAddress() + " fn " + function.getEntryPoint() + " "
							+ function.getBody().getMaxAddress() + " " + instruction);
					log.newLine();
				}
			}
			log.write("truncated " + count + "\n");
			println("truncated " + count);
		} finally {
			log.close();
		}
	}
}
