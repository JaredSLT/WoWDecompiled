// Plate comments for the WDL horizon upload. The index loop stores twelve
// shorts per cell, not six.
// Headless: -postScript CommentWdl.java
//@category WoW

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;

public class CommentWdl extends GhidraScript {

	@Override
	public void run() throws Exception {
		note(0x006bd780L,
				"WDL far-tile draw. Uploads the 17x17 outer heights and the 16x16 inner heights, then the four-triangle fan around each inner vertex.");
		note(0x006bd8c0L,
				"WDL vertex upload. Outer 17x17 from this+0x3c, then inner 16x16 from this+0x4c0. Each row and column subtracts the dword at 0x0080fee4. The inner origin also subtracts the dword at 0x00810e20.");
		note(0x006bd9b0L,
				"WDL index upload. 16x16 cells, twelve shorts each, four triangles around the inner vertex that starts at 0x121. Not six indices. The first cell is 0x121, 1, 0, 0x121, 0x12, 1, 0x121, 0x11, 0x12, 0x121, 0, 0x11.");
		println("CommentWdl done");
	}

	private void note(long v, String text) throws Exception {
		Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
		setPlateComment(addr, text);
		println(String.format("%08x %s", v, getFunctionAt(addr).getName()));
	}
}
