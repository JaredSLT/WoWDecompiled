// Read-only: list functions in the four failure windows, and functions
// whose bodies have no call, return, or jump.
// Headless: -postScript InspectJunk.java <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

public class InspectJunk extends GhidraScript {

	private static final long[][] WINDOWS = {
			{ 0x00721c60L, 0x00721d40L },
			{ 0x007f4440L, 0x007f45a0L },
			{ 0x007f61f0L, 0x007f62d0L },
			{ 0x007432b0L, 0x00743320L },
	};

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			var space = currentProgram.getAddressFactory().getDefaultAddressSpace();
			for (long[] window : WINDOWS) {
				Address start = space.getAddress(window[0]);
				Address end = space.getAddress(window[1]);
				line(log, "WINDOW " + start + " " + end);
				var functions = currentProgram.getFunctionManager().getFunctions(start, true);
				while (functions.hasNext()) {
					Function function = functions.next();
					if (function.getEntryPoint().compareTo(end) > 0) {
						break;
					}
					describe(log, function);
				}
			}
			int straight = 0;
			var functions = currentProgram.getFunctionManager().getFunctions(true);
			while (functions.hasNext() && !monitor.isCancelled()) {
				Function function = functions.next();
				if (!currentProgram.getMemory().getBlock(".text").contains(function.getEntryPoint())) {
					continue;
				}
				String kind = straightKind(function);
				if (kind == null) {
					continue;
				}
				straight++;
				if (straight <= 100) {
					line(log, "STRAIGHT " + kind + " " + function.getEntryPoint() + " " + function.getName()
							+ " bytes " + function.getBody().getNumAddresses());
				}
			}
			line(log, "straight " + straight);
			line(log, "DONE");
			println("straight " + straight);
			println("DONE");
		} finally {
			log.close();
		}
	}

	private void describe(BufferedWriter log, Function function) throws Exception {
		StringBuilder text = new StringBuilder();
		text.append("FN ").append(function.getEntryPoint()).append(' ').append(function.getName());
		text.append(" bytes ").append(function.getBody().getNumAddresses());
		text.append(" ranges ").append(function.getBody().getNumAddressRanges());
		InstructionIterator instructions = currentProgram.getListing().getInstructions(function.getBody(), true);
		int count = 0;
		Instruction first = null;
		while (instructions.hasNext()) {
			Instruction instruction = instructions.next();
			if (first == null) {
				first = instruction;
			}
			count++;
		}
		text.append(" ins ").append(count);
		if (first != null) {
			text.append(" first ").append(first);
		}
		line(log, text.toString());
		int shown = 0;
		for (AddressRange range : function.getBody()) {
			if (shown++ >= 6) {
				break;
			}
			line(log, "  range " + range.getMinAddress() + " " + range.getMaxAddress());
		}
	}

	private String straightKind(Function function) throws Exception {
		InstructionIterator instructions = currentProgram.getListing().getInstructions(function.getBody(), true);
		boolean any = false;
		boolean onlyArithmetic = true;
		while (instructions.hasNext()) {
			any = true;
			Instruction instruction = instructions.next();
			if (instruction.getFlowType().isCall() || instruction.getFlowType().isTerminal()
					|| instruction.getFlowType().isJump()) {
				return null;
			}
			String mnemonic = instruction.getMnemonicString();
			if (!mnemonic.equals("ADD") && !mnemonic.equals("OR") && !mnemonic.equals("ADC")
					&& !mnemonic.equals("NOP") && !mnemonic.equals("AND") && !mnemonic.equals("XOR")
					&& !mnemonic.equals("SUB") && !mnemonic.equals("SBB") && !mnemonic.equals("LEA")
					&& !mnemonic.equals("MOV") && !mnemonic.equals("PUSH")) {
				onlyArithmetic = false;
			}
		}
		if (!any) {
			return "empty";
		}
		return onlyArithmetic ? "arith" : "flowless";
	}

	private static void line(BufferedWriter log, String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
