# Header bits and layer blend

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These addresses are rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (terrain) at https://github.com/samwhosung/wow-1121-client-internals. The packers, the cell nibble, and the chunk submit stay on [Terrain blend and liquid class](re2-terrain.md). Blend-mode integers and graphics state 0x37 stay on [Draw](re-draw.md).

## Header bits 2 through 5

0x006af5f0 is the MCNK parser and is 366 bytes. The header it reads is the dword at chunk +0xf08. The only tests of that header's first byte use mask 1 and mask 2. Mask 2 writes 0x40 into the word at chunk +0xc. Mask 1 is tested against that same first byte; when it is set, and when bit 0x40 of the byte at 0x00c7b2a4 is also set, the dword at header +0x30 is copied to chunk +0x148 and 0x006b0030 is called with the pointer at chunk +0xf1c. Otherwise this function writes 0 to chunk +0x148 and to chunk +0x144. A separate test of the low bit of the dword at chunk +0x20 is not a test of the MCNK header. Later the byte at chunk +0xc is ORed with 1 and with 0x80. Header bits 2 through 5 are not tested in this function. Masks 4, 8, 0x10, and 0x20 do not appear. This function does not store a nibble or a class code from those bits.

0x006af970 is the fixup and is 124 bytes. It reads the record pointer at chunk +0x168, stores record +8 at chunk +0xf08, and rewrites eight relative header offsets as pointers by adding the record base and 8. The pairs are header +0x14 to chunk +0xf14, header +0x18 to chunk +0xf18, header +0x1c to chunk +0xf20, header +0x20 to chunk +0xf28, header +0x2c to chunk +0xf1c, header +0x24 to chunk +0xf24, header +0x60 to chunk +0xf2c, and header +0x58 to chunk +0xf30. There is no flag test and no class store. Header bits 2 through 5 are not tested in this function. The slot pointers the note places at chunk +0x118 through chunk +0x124 are not written here.

No bit-to-liquid mapping is assigned.

## Texture-layer blend

The terrain note does not name a CPU function that mixes the four ADT texture colours. The MCAL family already described on the previous terrain page packs channels. It is not that mix.

0x00684510 is the terrain-chunk pass the note names, and is 810 bytes. Its own instructions do not bind the four layer textures, and they do not store a fixed-function texture-environment mode. When the dword at 0x00c7b2a4 is negative, the pass feeds the float 0.25, bits 0x3e800000, to 0x00589e30 with the selectors 0x27, 0x28, 0x29, and 0x2a. Those selectors are not identified here as texture-environment modes, and the float is not a layer equation. The constant 8 passed to 0x0058b240 with the matrix pointer is likewise not identified as a texture-environment mode. Bit 1 of the dword at 0x00c7b2a4 is what lets this pass reach 0x006beb50. That submit is already closed on the previous terrain page and on [Draw](re-draw.md), and it is not reopened here.

This executable's CPU path does not compute a pre-Northrend layer blend equation, and the shader text stays unprinted.

## Gap results

- Header bits 2 through 5 are not tested in 0x006af5f0 or in 0x006af970. Neither function stores a nibble or a class code from masks 4, 8, 0x10, or 0x20. No bit-to-liquid mapping is assigned. The rendered class stays the cell nibble already stated on the previous terrain page.
- This executable's CPU path does not compute a pre-Northrend layer blend equation. The terrain note has no such CPU mix. 0x00684510 does not set a texture-environment mode and does not bind the four layer textures. The shader text stays unprinted.
