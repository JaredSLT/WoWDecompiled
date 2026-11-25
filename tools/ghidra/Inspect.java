// Print size, calls, and referenced strings for one function.
// Headless: -postScript Inspect.java <addr-hex> [more addrs...]
//@category WoW

import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.mem.Memory;

public class Inspect extends GhidraScript {

	@Override
	public void run() throws Exception {
		for (String arg : getScriptArgs()) {
			long v = Long.parseUnsignedLong(arg.replace("0x", "").replace("0X", ""), 16);
			Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
			Function fn = getFunctionAt(addr);
			if (fn == null) {
				fn = getFunctionContaining(addr);
			}
			if (fn == null) {
				println(arg + " no function");
				continue;
			}
			println("FUNC " + fn.getEntryPoint() + " " + fn.getName() + " size=" + fn.getBody().getNumAddresses());
			var it = currentProgram.getListing().getInstructions(fn.getBody(), true);
			List<String> calls = new ArrayList<>();
			while (it.hasNext()) {
				var ins = it.next();
				for (var ref : ins.getReferencesFrom()) {
					if (ref.getReferenceType().isCall()) {
						Function callee = getFunctionAt(ref.getToAddress());
						String name = callee == null ? "?" : callee.getName();
						calls.add(ref.getToAddress() + " " + name);
					}
				}
			}
			println("CALLS " + calls.size());
			for (String c : calls) {
				println("  " + c);
			}
			Set<String> strings = new LinkedHashSet<>();
			Memory mem = currentProgram.getMemory();
			var src = currentProgram.getReferenceManager().getReferenceSourceIterator(fn.getBody(), true);
			while (src.hasNext()) {
				Address from = src.next();
				for (var ref : currentProgram.getReferenceManager().getReferencesFrom(from)) {
					collect(mem, ref.getToAddress(), strings);
				}
			}
			println("STRINGS " + strings.size());
			int n = 0;
			for (String s : strings) {
				println("  " + s);
				if (++n >= 40) {
					break;
				}
			}
		}
	}

	private void collect(Memory mem, Address to, Set<String> strings) throws Exception {
		String direct = readString(mem, to);
		if (direct != null) {
			strings.add(direct);
		}
		if (mem.contains(to)) {
			try {
				long p = Integer.toUnsignedLong(mem.getInt(to));
				Address pointed = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(p);
				String via = readString(mem, pointed);
				if (via != null) {
					strings.add(via);
				}
			} catch (Exception ignored) {
				// Not a pointer.
			}
		}
	}

	private String readString(Memory mem, Address addr) throws Exception {
		if (addr == null || !mem.contains(addr)) {
			return null;
		}
		byte[] buf = new byte[80];
		int n = 0;
		for (; n < buf.length; n++) {
			if (!mem.contains(addr.add(n))) {
				break;
			}
			byte b = mem.getByte(addr.add(n));
			if (b == 0) {
				break;
			}
			if (b < 32 || b > 126) {
				return null;
			}
			buf[n] = b;
		}
		if (n < 4) {
			return null;
		}
		return new String(buf, 0, n, StandardCharsets.US_ASCII);
	}
}
