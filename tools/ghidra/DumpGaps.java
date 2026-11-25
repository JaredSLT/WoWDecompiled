// Classify .text bytes that sit outside functions.
// Headless: -postScript DumpGaps.java <orphans.jsonl> <summary.txt>
//@category WoW

import java.io.BufferedWriter;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.nio.charset.StandardCharsets;
import java.util.LinkedHashMap;
import java.util.Map;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;

public class DumpGaps extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 2) {
			println("usage: DumpGaps <orphans.jsonl> <summary.txt>");
			return;
		}
		MemoryBlock text = currentProgram.getMemory().getBlock(".text");
		if (text == null) {
			println("text missing");
			return;
		}
		var listing = currentProgram.getListing();
		var fm = currentProgram.getFunctionManager();
		var rm = currentProgram.getReferenceManager();

		AddressSet outside = new AddressSet(text.getStart(), text.getEnd());
		var functions = fm.getFunctions(text.getStart(), true);
		while (functions.hasNext() && !monitor.isCancelled()) {
			Function fn = functions.next();
			if (fn.getEntryPoint().compareTo(text.getEnd()) > 0) {
				break;
			}
			outside.delete(fn.getBody());
		}

		long undefBytes = 0;
		int undefRuns = 0;
		long dataBytes = 0;
		int dataRuns = 0;
		Map<String, Integer> dataTypes = new LinkedHashMap<>();
		AddressSet uncovered = new AddressSet(outside);
		InstructionIterator instructions = listing.getInstructions(text.getStart(), true);
		while (instructions.hasNext() && !monitor.isCancelled()) {
			Instruction ins = instructions.next();
			if (!text.contains(ins.getAddress())) {
				break;
			}
			uncovered.delete(ins.getMinAddress(), ins.getMaxAddress());
		}
		DataIterator dataIt = listing.getData(outside, true);
		while (dataIt.hasNext() && !monitor.isCancelled()) {
			Data data = dataIt.next();
			if (!text.contains(data.getAddress())) {
				break;
			}
			dataRuns++;
			dataBytes += data.getLength();
			uncovered.delete(data.getMinAddress(), data.getMaxAddress());
			String kind = data.getDataType().getName();
			dataTypes.merge(kind, 1, Integer::sum);
		}
		var undefRanges = uncovered.getAddressRanges();
		while (undefRanges.hasNext()) {
			var range = undefRanges.next();
			undefRuns++;
			undefBytes += range.getLength();
		}

		int runs = 0;
		long orphanInsns = 0;
		long orphanBytes = 0;
		int padRuns = 0;
		long padBytes = 0;
		int callRuns = 0;
		int jumpRuns = 0;
		int condRuns = 0;
		int fallRuns = 0;
		int dataRefRuns = 0;
		int norefRuns = 0;
		Map<String, Integer> mnems = new LinkedHashMap<>();
		Map<String, Integer> sizeBuckets = new LinkedHashMap<>();

		BufferedWriter out = new BufferedWriter(new OutputStreamWriter(
				new FileOutputStream(args[0]), StandardCharsets.UTF_8));
		try {
			Instruction prev = null;
			Address runStart = null;
			Address runEnd = null;
			int runInsns = 0;
			int runBytes = 0;
			boolean pad = true;
			String mnem = "";
			StringBuilder hex = new StringBuilder();

			instructions = listing.getInstructions(text.getStart(), true);
			while (instructions.hasNext() && !monitor.isCancelled()) {
				Instruction ins = instructions.next();
				if (!text.contains(ins.getAddress())) {
					break;
				}
				boolean orphan = outside.contains(ins.getAddress());
				boolean cont = orphan && runStart != null && prev != null
						&& prev.getMaxAddress().add(1).equals(ins.getAddress());
				if (orphan && cont) {
					runEnd = ins.getMaxAddress();
					runInsns++;
					runBytes += ins.getLength();
					if (!isPad(ins)) {
						pad = false;
					}
					if (hex.length() < 24) {
						appendHex(ins, hex);
					}
				} else {
					if (runStart != null) {
						emit(out, rm, fm, runStart, runEnd, runInsns, runBytes, pad, mnem, hex.toString());
						runs++;
						orphanInsns += runInsns;
						orphanBytes += runBytes;
						if (pad) {
							padRuns++;
							padBytes += runBytes;
						}
						mnems.merge(mnem, 1, Integer::sum);
						sizeBuckets.merge(bucket(runBytes), 1, Integer::sum);
					}
					runStart = null;
					if (orphan) {
						runStart = ins.getAddress();
						runEnd = ins.getMaxAddress();
						runInsns = 1;
						runBytes = ins.getLength();
						pad = isPad(ins);
						mnem = ins.getMnemonicString();
						hex = new StringBuilder();
						appendHex(ins, hex);
					}
				}
				prev = ins;
			}
			if (runStart != null) {
				emit(out, rm, fm, runStart, runEnd, runInsns, runBytes, pad, mnem, hex.toString());
				runs++;
				orphanInsns += runInsns;
				orphanBytes += runBytes;
				if (pad) {
					padRuns++;
					padBytes += runBytes;
				}
				mnems.merge(mnem, 1, Integer::sum);
				sizeBuckets.merge(bucket(runBytes), 1, Integer::sum);
			}
		} finally {
			out.close();
		}

		// Second pass over the jsonl is unnecessary: tally refs while emitting.
		// Re-read is cheaper than holding every run, and the file is the tally source.
		int[] tallies = tally(args[0]);
		callRuns = tallies[0];
		jumpRuns = tallies[1];
		condRuns = tallies[2];
		fallRuns = tallies[3];
		dataRefRuns = tallies[4];
		norefRuns = tallies[5];

		StringBuilder summary = new StringBuilder();
		summary.append("text ").append(text.getStart()).append(' ').append(text.getEnd())
				.append(" size ").append(text.getSize()).append('\n');
		summary.append("outside_bytes ").append(outside.getNumAddresses()).append('\n');
		summary.append("orphan_runs ").append(runs).append('\n');
		summary.append("orphan_insns ").append(orphanInsns).append('\n');
		summary.append("orphan_bytes ").append(orphanBytes).append('\n');
		summary.append("pad_runs ").append(padRuns).append('\n');
		summary.append("pad_bytes ").append(padBytes).append('\n');
		summary.append("call_runs ").append(callRuns).append('\n');
		summary.append("jump_runs ").append(jumpRuns).append('\n');
		summary.append("cond_runs ").append(condRuns).append('\n');
		summary.append("fall_runs ").append(fallRuns).append('\n');
		summary.append("data_ref_runs ").append(dataRefRuns).append('\n');
		summary.append("noref_runs ").append(norefRuns).append('\n');
		summary.append("undef_runs ").append(undefRuns).append('\n');
		summary.append("undef_bytes ").append(undefBytes).append('\n');
		summary.append("data_runs ").append(dataRuns).append('\n');
		summary.append("data_bytes ").append(dataBytes).append('\n');
		summary.append("size_buckets");
		for (var e : sizeBuckets.entrySet()) {
			summary.append(' ').append(e.getKey()).append('=').append(e.getValue());
		}
		summary.append('\n');
		summary.append("mnems");
		int shown = 0;
		for (var e : mnems.entrySet()) {
			summary.append(' ').append(e.getKey()).append('=').append(e.getValue());
			if (++shown >= 24) {
				break;
			}
		}
		summary.append('\n');
		summary.append("data_types");
		shown = 0;
		for (var e : dataTypes.entrySet()) {
			summary.append(' ').append(e.getKey()).append('=').append(e.getValue());
			if (++shown >= 24) {
				break;
			}
		}
		summary.append('\n');
		java.nio.file.Files.writeString(java.nio.file.Path.of(args[1]), summary.toString());
		println(summary.toString().replace('\n', ' '));
	}

	private static int[] tally(String path) throws Exception {
		int[] n = new int[6];
		try (var lines = java.nio.file.Files.lines(java.nio.file.Path.of(path))) {
			lines.forEach(line -> {
				int calls = field(line, "calls");
				int jumps = field(line, "jumps");
				int conds = field(line, "conds");
				int falls = field(line, "falls");
				int data = field(line, "datarefs");
				if (calls > 0) {
					n[0]++;
				} else if (jumps > 0) {
					n[1]++;
				} else if (conds > 0) {
					n[2]++;
				} else if (falls > 0) {
					n[3]++;
				} else if (data > 0) {
					n[4]++;
				} else {
					n[5]++;
				}
			});
		}
		return n;
	}

	private static int field(String line, String key) {
		String token = "\"" + key + "\":";
		int at = line.indexOf(token);
		if (at < 0) {
			return 0;
		}
		int start = at + token.length();
		int end = start;
		while (end < line.length() && Character.isDigit(line.charAt(end))) {
			end++;
		}
		if (end == start) {
			return 0;
		}
		return Integer.parseInt(line.substring(start, end));
	}

	private void emit(BufferedWriter out, ghidra.program.model.symbol.ReferenceManager rm,
			ghidra.program.model.listing.FunctionManager fm, Address start, Address end,
			int insns, int bytes, boolean pad, String mnem, String hex) throws Exception {
		int calls = 0;
		int jumps = 0;
		int conds = 0;
		int other = 0;
		int datarefs = 0;
		ReferenceIterator refs = rm.getReferencesTo(start);
		while (refs.hasNext()) {
			Reference ref = refs.next();
			var kind = ref.getReferenceType();
			if (kind.isCall()) {
				calls++;
			} else if (kind.isConditional()) {
				conds++;
			} else if (kind.isJump()) {
				jumps++;
			} else if (kind.isData()) {
				datarefs++;
			} else {
				other++;
			}
		}
		int falls = 0;
		String fallFrom = "";
		Address prevAddr = start.subtract(1);
		Instruction prevIns = currentProgram.getListing().getInstructionContaining(prevAddr);
		if (prevIns != null && prevIns.getFallThrough() != null
				&& prevIns.getFallThrough().equals(start)) {
			falls = 1;
			fallFrom = prevIns.getAddress().toString();
		}
		String owner = "";
		if (prevIns != null) {
			Function fn = fm.getFunctionContaining(prevIns.getAddress());
			if (fn != null) {
				owner = fn.getEntryPoint().toString();
			}
		}
		out.write("{\"start\":\"" + start + "\",\"end\":\"" + end + "\",\"insns\":" + insns
				+ ",\"bytes\":" + bytes + ",\"pad\":" + pad + ",\"mnem\":\"" + mnem
				+ "\",\"hex\":\"" + hex + "\",\"calls\":" + calls + ",\"jumps\":" + jumps
				+ ",\"conds\":" + conds + ",\"other\":" + other + ",\"datarefs\":" + datarefs
				+ ",\"falls\":" + falls + ",\"fallfrom\":\"" + fallFrom + "\",\"prevfn\":\""
				+ owner + "\"}\n");
	}

	private static boolean isPad(Instruction ins) {
		String mnem = ins.getMnemonicString();
		return "NOP".equals(mnem) || "INT3".equals(mnem);
	}

	private static void appendHex(Instruction ins, StringBuilder hex) {
		try {
			byte[] raw = ins.getBytes();
			for (byte b : raw) {
				if (hex.length() >= 24) {
					return;
				}
				hex.append(String.format("%02x", b & 0xff));
			}
		} catch (Exception ex) {
			hex.append("??");
		}
	}

	private static String bucket(int bytes) {
		if (bytes <= 1) {
			return "1";
		}
		if (bytes <= 4) {
			return "2-4";
		}
		if (bytes <= 16) {
			return "5-16";
		}
		if (bytes <= 64) {
			return "17-64";
		}
		if (bytes <= 256) {
			return "65-256";
		}
		return "257+";
	}
}
