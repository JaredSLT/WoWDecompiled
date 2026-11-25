// Label MSVC type descriptors from ghidra/index/rtti.jsonl.
// Headless: -postScript LabelRtti.java <rtti.jsonl>
// Each row is addr, label, mangled. The address is the type_info object, not a vtable.
//@category WoW

import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.nio.file.Paths;

import com.google.gson.JsonObject;
import com.google.gson.JsonParser;

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.CodeUnit;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.symbol.Symbol;

public class LabelRtti extends GhidraScript {

	@Override
	public void run() throws Exception {
		String[] args = getScriptArgs();
		if (args.length < 1) {
			println("usage: LabelRtti.java <rtti.jsonl>");
			return;
		}
		int labeled = 0;
		int failed = 0;
		for (String line : Files.readAllLines(Paths.get(args[0]), StandardCharsets.UTF_8)) {
			if (line.isBlank() || monitor.isCancelled()) {
				continue;
			}
			JsonObject row = JsonParser.parseString(line).getAsJsonObject();
			Address addr = addr(row.get("addr").getAsString());
			String label = row.get("label").getAsString();
			String mangled = row.get("mangled").getAsString();
			try {
				Symbol sym = currentProgram.getSymbolTable().getPrimarySymbol(addr);
				if (sym == null) {
					currentProgram.getSymbolTable().createLabel(addr, label, SourceType.USER_DEFINED);
				} else if (!sym.getName().equals(label)) {
					sym.setName(label, SourceType.USER_DEFINED);
				}
				currentProgram.getListing().setComment(addr, CodeUnit.PLATE_COMMENT, mangled);
				labeled++;
			} catch (Exception ex) {
				failed++;
				if (failed <= 10) {
					println("label failed " + row.get("addr").getAsString() + " " + ex.getMessage());
				}
			}
		}
		println("LabelRtti labeled=" + labeled + " failed=" + failed);
		if (failed > 0) {
			throw new RuntimeException("LabelRtti failed=" + failed);
		}
	}

	private Address addr(String text) {
		long value = Long.parseUnsignedLong(text.replace("0x", "").replace("0X", ""), 16);
		return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(value);
	}
}
