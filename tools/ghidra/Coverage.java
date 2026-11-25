// Report how much of WoW.exe is inside Ghidra functions.
// Headless: -postScript Coverage.java
//@category WoW

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;

public class Coverage extends GhidraScript {

	@Override
	public void run() throws Exception {
		var fm = currentProgram.getFunctionManager();
		int functions = 0;
		int defaultNames = 0;
		long bodyBytes = 0;
		FunctionIterator functionsIt = fm.getFunctions(true);
		while (functionsIt.hasNext() && !monitor.isCancelled()) {
			Function fn = functionsIt.next();
			functions++;
			bodyBytes += fn.getBody().getNumAddresses();
			String name = fn.getName();
			if (name.startsWith("FUN_") || name.startsWith("Ordinal_")) {
				defaultNames++;
			}
		}
		println("functions " + functions);
		println("default_names " + defaultNames);
		println("body_bytes " + bodyBytes);

		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		if (text == null) {
			println("text missing");
			return;
		}
		println("text_start " + text.getStart());
		println("text_end " + text.getEnd());
		println("text_size " + text.getSize());

		AddressSet outside = new AddressSet(text.getStart(), text.getEnd());
		functionsIt = fm.getFunctions(true);
		while (functionsIt.hasNext() && !monitor.isCancelled()) {
			outside.delete(functionsIt.next().getBody());
		}
		println("text_bytes_outside_functions " + outside.getNumAddresses());

		long instructionBytes = 0;
		long instructionBytesOutside = 0;
		int instructionsOutside = 0;
		InstructionIterator instructions = currentProgram.getListing().getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction ins = instructions.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			int length = ins.getLength();
			instructionBytes += length;
			if (fm.getFunctionContaining(ins.getAddress()) == null) {
				instructionBytesOutside += length;
				instructionsOutside++;
			}
		}
		println("instruction_bytes " + instructionBytes);
		println("instruction_bytes_outside_functions " + instructionBytesOutside);
		println("instructions_outside_functions " + instructionsOutside);
	}
}
