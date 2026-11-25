// Decompile every function whose entry is in [start, end).
// Headless: -postScript DecompileAll.java <outDir> <startHex> <endHex> <report>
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

public class DecompileAll extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 4) {
			println("usage: DecompileAll <outDir> <startHex> <endHex> <report>");
			return;
		}
		Path outDir = Path.of(args[0]);
		long start = Long.parseUnsignedLong(args[1].replace("0x", "").replace("0X", ""), 16);
		long end = Long.parseUnsignedLong(args[2].replace("0x", "").replace("0X", ""), 16);
		Path report = Path.of(args[3]);
		Files.createDirectories(outDir);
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
				seen++;
				String addr = String.format("%08x", entry);
				Path dir = outDir.resolve(addr.substring(2, 4));
				Files.createDirectories(dir);
				Path file = dir.resolve(addr + ".c");
				DecompileResults result = decompiler.decompileFunction(function, 20, monitor);
				String code = null;
				if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
					code = result.getDecompiledFunction().getC();
				}
				if (code != null && !code.isEmpty()) {
					Files.writeString(file, code);
					ok++;
				} else {
					failed++;
					String message = result.getErrorMessage();
					if (message == null) {
						message = "empty";
					}
					message = message.replace('\n', ' ');
					failures.write(addr + " " + function.getName() + " " + message);
					failures.newLine();
					failures.flush();
				}
				if (seen % 250 == 0) {
					println("progress " + addr + " ok " + ok + " failed " + failed);
				}
			}
			failures.write("ok " + ok + "\n");
			failures.write("failed " + failed + "\n");
			failures.write("seen " + seen + "\n");
			println("DONE ok " + ok + " failed " + failed + " seen " + seen);
		} catch (Exception ex) {
			println("FAILED " + ex);
			throw ex;
		} finally {
			failures.close();
			decompiler.dispose();
		}
	}
}
