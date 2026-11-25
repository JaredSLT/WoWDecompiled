// Dump .text function bodies, one function per block.
// Headless: -postScript DumpBodies.java <log>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.AddressRange;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.MemoryBlock;

public class DumpBodies extends GhidraScript {

	@Override
	public void run() throws Exception {
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		BufferedWriter log = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(getScriptArgs()[0]), StandardCharsets.UTF_8));
		try {
			var functions = currentProgram.getFunctionManager().getFunctions(text.getStart(), true);
			int count = 0;
			while (functions.hasNext() && !monitor.isCancelled()) {
				Function function = functions.next();
				if (function.getEntryPoint().compareTo(text.getEnd()) > 0) {
					break;
				}
				count++;
				log.write(String.format("%08x %d%n", function.getEntryPoint().getOffset(),
						function.getBody().getNumAddresses()));
				for (AddressRange range : function.getBody()) {
					log.write(String.format(" %08x %08x%n", range.getMinAddress().getOffset(),
							range.getMaxAddress().getOffset()));
				}
			}
			log.write("COUNT " + count + "\n");
			println("COUNT " + count);
		} finally {
			log.close();
		}
	}
}
