// Read-only body ranges for wiki size mismatches.
// Headless: -postScript InspectSizes.java <log>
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
import ghidra.program.model.mem.Memory;

public class InspectSizes extends GhidraScript {

	private static final long[][] ITEMS = {
			{ 0x00466830L, 425 },
			{ 0x00648460L, 373 },
			{ 0x00556e20L, 447 },
			{ 0x0055a310L, 447 },
			{ 0x007a5f50L, 77 },
			{ 0x005a3a30L, 229 },
			{ 0x00406800L, 248 },
			{ 0x004074b0L, 236 },
	};

	@Override
	public void run() throws Exception {
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(getScriptArgs()[0]), StandardCharsets.UTF_8));
		Memory mem = currentProgram.getMemory();
		var space = currentProgram.getAddressFactory().getDefaultAddressSpace();
		try {
			for (long[] item : ITEMS) {
				Address entry = space.getAddress(item[0]);
				long want = item[1];
				Function function = getFunctionAt(entry);
				line(log, "FN " + entry + " " + (function == null ? "-" : function.getName()));
				if (function == null) {
					continue;
				}
				line(log, "  bytes " + function.getBody().getNumAddresses() + " want " + want
						+ " ranges " + function.getBody().getNumAddressRanges()
						+ " min " + function.getBody().getMinAddress()
						+ " max " + function.getBody().getMaxAddress());
				for (AddressRange range : function.getBody()) {
					line(log, "  range " + range.getMinAddress() + " " + range.getMaxAddress()
							+ " n " + range.getLength());
				}
				Address expect = entry.add(want - 1);
				line(log, "  expect_end " + expect);
				Address cursor = function.getBody().getMaxAddress().add(1);
				while (cursor.compareTo(expect) <= 0) {
					Function other = getFunctionContaining(cursor);
					Instruction instruction = currentProgram.getListing().getInstructionContaining(cursor);
					int value = mem.getByte(cursor) & 0xff;
					line(log, "  after " + cursor + " b " + String.format("%02x", value)
							+ " fn " + (other == null ? "-" : other.getEntryPoint() + " " + other.getName())
							+ " ins " + (instruction == null ? "-" : instruction.getAddress()));
					cursor = cursor.add(1);
					if (cursor.subtract(function.getBody().getMaxAddress()) > 80) {
						line(log, "  after truncated");
						break;
					}
				}
			}
			line(log, "DONE");
			println("DONE");
		} finally {
			log.close();
		}
	}

	private static void line(BufferedWriter log, String text) throws Exception {
		log.write(text);
		log.newLine();
		log.flush();
	}
}
