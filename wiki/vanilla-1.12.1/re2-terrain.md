# Terrain blend and liquid class

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These addresses are rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (terrain) at https://github.com/samwhosung/wow-1121-client-internals. The models note and the rendering-math note do not state a terrain texture blend equation. Blend-mode integers, doodad fade, the chunk sphere, and the .bls header stay on [Draw](re-draw.md).

## MCAL application

The terrain note names 0x006b0bf0 for MCAL application when header bit 15 is clear. That function is 132 bytes. It walks a 63 by 63 body, low nibble first, using the masks at 0x00810ba4 and the shifts at 0x00810bac. Each stored word ORs the shifted nibble with 0xfff, so the other twelve bits are set, and the last sample of the row is copied once. The note duplicates the last row as well. 0x006b0a60 is 94 bytes and calls 0x006b0ac0, 0x006b0b30, 0x006b0bf0, and 0x006b0c80. The note is what identifies 0x006b0bf0 as that 63 by 63 path. None of this is a product of four color layers.

0x006b0350 is 119 bytes. It is the selector in front of the note's combined packers. It loads the pointer at ecx +0xf08 and tests bit 15 of the dword at that pointer. The stack argument at +0x14 must equal 2 or it calls none of the packers. The dword at 0x00c63284 then picks the edge routine. Bit 15 set and that dword zero calls 0x006b03d0, which is 310 bytes. Bit 15 set and that dword nonzero calls 0x006b0510. Bit 15 clear and that dword zero calls 0x006b0770, which is 352 bytes. Bit 15 clear and that dword nonzero calls 0x006b08d0, which is 319 bytes. 0x006b0510 is the note's 32 by 32 edge-sampling combine and is 594 bytes. The entry of 0x006b08d0 counts 32 and writes 0xff when a source pointer is null. 0x006b0da0 is the note's 32 by 32 shadow decode and is 163 bytes. These routines have no multiply. The note's result for the family is the RGBA4444 texel already described in [Presentation](presentation.md). That channel order is not the four-layer mix.

0x006beb50 is 451 bytes. It has no floating-point arithmetic. It submits the chunk. It does not compute the mix.

The terrain note never states how the four alpha layers combine, and the function it names for MCAL application does not compute that mix. No equation is invented here.

The program bytes are not part of this page.

## Cell nibble

The rendered liquid class is the low nibble of the MCLQ cell flag. It is not an MCNK header bit and not a slot ordinal. The class is that nibble masked with 3: 0 is river, 1 is ocean, 2 is magma, and 3 is slime. Bit 2 of the nibble selects a same-class variant. A nibble of 0xf is no liquid. The nibble itself indexes the texture table. Those texture names stay in [More file bytes](formats-more.md).

Bits 2 through 5 of the MCNK header are closed in [Liquid slots](re3-liquid.md). They fill four slots and do not assign a class. The terrain note does not confirm a parse-time classifier that writes the cell nibble from those bits. This page does not assign them.

## Gap results

- The four-layer mix is in [Terrain blend](re6-blend.md). The note names 0x006b0bf0 for MCAL application when bit 15 is clear, and that function packs a 63 by 63 nibble map into 16-bit texels. 0x006b0510, 0x006b08d0, and 0x006b0da0 pack texels too. 0x006beb50 submits the chunk. None of them forms that product. The RGBA4444 channel order is not that equation. Program text is not printed.
- MCNK header bits 2 through 5 are closed in [Liquid slots](re3-liquid.md). They fill four slots and assign no class. The rendered class is the cell nibble: the nibble masked with 3 is river, ocean, magma, then slime, and bit 2 of the nibble selects a same-class variant. 0xf means no liquid.
