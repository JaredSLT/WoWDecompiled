// Decompile functions in [start, end) that do not already have a C file.
// Headless: -postScript DecompileMissing.java <outDir> <startHex> <endHex> <report>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Path;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class DecompileMissing extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		Path outDir = Path.of(args[0]);
		long start = Long.parseUnsignedLong(args[1], 16);
		long end = Long.parseUnsignedLong(args[2], 16);
		Path report = Path.of(args[3]);
		DecompInterface decompiler = new DecompInterface();
		decompiler.toggleCCode(true);
		decompiler.toggleSyntaxTree(false);
		decompiler.openProgram(currentProgram);
		int ok = 0;
		int failed = 0;
		int seen = 0;
		BufferedWriter failures = new BufferedWriter(
				new OutputStreamWriter(new FileOutputStream(report.toFile()), StandardCharsets.UTF_8));
		try {
			FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
			while (functions.hasNext() && !monitor.isCancelled()) {
				Function function = functions.next();
				long entry = function.getEntryPoint().getOffset();
				if (entry < start || entry >= end) {
					continue;
				}
				String addr = String.format("%08x", entry);
				Path file = outDir.resolve(addr.substring(2, 4)).resolve(addr + ".c");
				if (Files.exists(file)) {
					continue;
				}
				seen++;
				Files.createDirectories(file.getParent());
				DecompileResults result = decompiler.decompileFunction(function, 60, monitor);
				String code = null;
				if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
					code = result.getDecompiledFunction().getC();
				}
				if (code != null && !code.isEmpty()) {
					Files.writeString(file, code);
					ok++;
				} else {
					failed++;
					String message = result.getErrorMessage() == null ? "empty" : result.getErrorMessage();
					failures.write(addr + " " + function.getName() + " " + message.replace('\n', ' '));
					failures.newLine();
					failures.flush();
				}
			}
			failures.write("ok " + ok + "\nfailed " + failed + "\nseen " + seen + "\n");
			println("DONE ok " + ok + " failed " + failed + " seen " + seen);
		} finally {
			failures.close();
			decompiler.dispose();
		}
	}
}
