// One-shot answers for the binary questions still open in gaps.md.
// Headless: -postScript GapQuery.java <report.txt>
//@category WoW

import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.scalar.Scalar;

public class GapQuery extends GhidraScript {

	private final List<String> lines = new ArrayList<>();

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: GapQuery.java <report.txt>");
			return;
		}
		String[] needles = {
			"nowarnings", "gxResolution", "gxWindow", "gxVSync", "gxMultisample",
			"gxMultisampleQuality", "gxApi", "gxRefresh", "gxColorBits", "gxDepthBits",
			"Config.wtf", "telemetry.dat", "Gamma", "gamma", "OUTLINE", "THICKOUTLINE",
			"MONOCHROME", "disableOptionalSpeech", "SoundMixRate", "violenceLevel",
			"MoveLogFile", "DebugSetMute", "d3d9.dll", "d3d9d.dll", "Direct3DCreate9"
		};
		for (String needle : needles) {
			reportString(needle);
		}
		long[] fns = {
			0x00402120L, 0x00402350L, 0x00404100L, 0x00420c00L, 0x00420f70L,
			0x005aa2d0L, 0x0063a720L, 0x0063d380L, 0x005b5630L, 0x005b65f0L,
			0x005b41b0L, 0x005b42a0L
		};
		for (long fn : fns) {
			reportFunction(fn);
		}
		reportImmediate(0x027f, "x87 control word");
		reportImmediate(0x20000, "switch flag");
		reportImmediate(500, "500 ms");
		reportImmediate(250, "250 ms");
		reportImmediate(0x1c, "28-byte telemetry");
		Files.write(Paths.get(args[0]), lines, StandardCharsets.UTF_8);
		println("GapQuery lines=" + lines.size());
	}

	private void reportString(String needle) throws Exception {
		byte[] raw = needle.getBytes(StandardCharsets.ISO_8859_1);
		Memory mem = currentProgram.getMemory();
		Address cur = currentProgram.getMinAddress();
		Set<String> users = new LinkedHashSet<>();
		int hits = 0;
		while (cur != null && hits < 8) {
			Address hit = mem.findBytes(cur, raw, null, true, monitor);
			if (hit == null) {
				break;
			}
			hits++;
			for (var ref : currentProgram.getReferenceManager().getReferencesTo(hit)) {
				Function fn = getFunctionContaining(ref.getFromAddress());
				if (fn != null) {
					users.add(fn.getEntryPoint() + " " + fn.getName());
				} else {
					users.add(ref.getFromAddress() + " (no function)");
				}
			}
			cur = hit.add(1);
		}
		lines.add("STR " + needle + " hits=" + hits + " users=" + users);
	}

	private void reportFunction(long value) {
		Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(value);
		Function fn = getFunctionAt(addr);
		if (fn == null) {
			lines.add(String.format("FUNC 0x%08x missing", value));
			return;
		}
		lines.add(String.format("FUNC 0x%08x %s size=%d", value, fn.getName(), fn.getBody().getNumAddresses()));
		var it = currentProgram.getListing().getInstructions(fn.getBody(), true);
		List<String> calls = new ArrayList<>();
		Set<Long> imms = new LinkedHashSet<>();
		while (it.hasNext()) {
			Instruction ins = it.next();
			for (var ref : ins.getReferencesFrom()) {
				if (ref.getReferenceType().isCall()) {
					calls.add(ref.getToAddress().toString());
				}
			}
			for (int i = 0; i < ins.getNumOperands(); i++) {
				for (Object obj : ins.getOpObjects(i)) {
					if (obj instanceof Scalar scalar) {
						long v = scalar.getUnsignedValue();
						if (v == 0x027f || v == 0x20000 || v == 500 || v == 250 || v == 0x1c || v == 0x1d
								|| v == 0x3b808081 || v == 0x20b) {
							imms.add(v);
						}
					}
				}
			}
		}
		lines.add("  calls " + calls);
		lines.add("  imms " + imms);
	}

	private void reportImmediate(long want, String note) {
		Set<String> users = new LinkedHashSet<>();
		var it = currentProgram.getListing().getInstructions(currentProgram.getMemory(), true);
		int seen = 0;
		while (it.hasNext() && seen < 30) {
			Instruction ins = it.next();
			for (int i = 0; i < ins.getNumOperands(); i++) {
				for (Object obj : ins.getOpObjects(i)) {
					if (obj instanceof Scalar scalar && scalar.getUnsignedValue() == want) {
						Function fn = getFunctionContaining(ins.getAddress());
						String who = fn == null ? ins.getAddress().toString() : fn.getEntryPoint().toString();
						if (users.add(who)) {
							seen++;
						}
					}
				}
			}
		}
		lines.add("IMM 0x" + Long.toHexString(want) + " " + note + " " + users);
	}
}
