// Plate comments for the WMO MLIQ grid. Step dword 0x00810cc0 is 0x40855555.
// Headless: -postScript CommentWmoLiq.java
//@category WoW

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;

public class CommentWmoLiq extends GhidraScript {

	@Override
	public void run() throws Exception {
		note(0x006b4060L,
				"WMO liquid draw. Stores the second argument at 0x00ce269c, the bit-7 gate for the index run, then dispatches on the first-row nibble.");
		note(0x006b61a0L,
				"WMO liquid index strip. A tile low nibble of 0xf, or bit 7 while 0x00ce269c is 0, ends the run. A live cell is (i+xverts, i, i+1) then (i+xverts, i+1, i+xverts+1).");
		note(0x006b62e0L,
				"WMO liquid type dispatch. The type is the first non-0xf nibble of row 0, passed in ecx to the texture load. Nibbles 0, 4, and 8 draw the integer-UV grid. Nibbles 2, 3, 6, and 7 draw the short-UV grid. Nibbles 1 and 5 do not draw.");
		note(0x006b6420L,
				"WMO water upload. x and y step by dword 0x00810cc0 (0x40855555) from the corner at +0x108 and +0x10c. z is the float at vertex +4. u and v are the column and row.");
		note(0x006b6630L,
				"WMO water upload used when the group flags masked with 0x48 are nonzero. Same positions and integer UVs as 0x006b6420. Color comes from the day-night record.");
		note(0x006b68f0L,
				"WMO magma and slime upload. Same 0x00810cc0 step. UV is two signed int16s times dword 0x0080a8ac (1/256). Nibbles whose mask 0xc equals 4 push a texture matrix around the draw.");
		note(0x006ba970L,
				"Returns the first low nibble on row 0 that is not 0xf. The walk length is the x tile count, not the whole tile grid. Otherwise returns 0xf.");
		note(0x006ba9b0L,
				"Writes the MLIQ positions for queries. Steps x and y by dword 0x00810d84, which has the same bits as the draw step at 0x00810cc0.");
		println("CommentWmoLiq done");
	}

	private void note(long v, String text) throws Exception {
		Address addr = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(v);
		setPlateComment(addr, text);
		println(String.format("%08x %s", v, getFunctionAt(addr).getName()));
	}
}