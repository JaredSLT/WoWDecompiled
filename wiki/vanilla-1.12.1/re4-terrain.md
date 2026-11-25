# Liquid textures and the terrain queue

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These addresses are rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (terrain) at https://github.com/samwhosung/wow-1121-client-internals. The cell nibble and the packers stay on [Terrain blend and liquid class](re2-terrain.md). Header masks and the chunk pass stay on [Header bits and layer blend](re3-terrain.md). The slot walk stays on [Liquid header bits](re3-liquid.md).

## Texture name table

The twelve dwords at 0x0086a000 are pointers to C strings. A zero dword is a null pointer.

Type 0 is 0x0086a1dc, XTextures\river\lake_a.%d.blp. Type 1 is 0x0086a1bc, XTextures\ocean\ocean_h.%d.blp. Type 2 is 0x0086a1a0, XTextures\lava\lava.%d.blp. Type 3 is 0x0086a180, XTextures\slime\slime.%d.blp. Type 4 is 0x0086a1dc, the same pointer as type 0. Type 5 is a null pointer. Type 6 is 0x0086a1a0, the same pointer as type 2. Type 7 is 0x0086a180, the same pointer as type 3. Type 8 is 0x0086a160, XTextures\river\fast_a.%d.blp. Types 9, 10, and 11 are null pointers.

0x0068aac0 is 338 bytes. It copies ecx into ebx and does not write ebx again before 0x0068ab44. That instruction loads the dword at 0x0086a000 plus ebx times 4. The pointer and the value edi plus 1 are passed to 0x0064a7f0 with a 256-byte buffer. edi starts at 0 and the loop stops once edi reaches 30, so the number passed with the path runs from 1 through 30. This function never loads an MCLQ cell flag and never masks the index with 0xf.

The same function is entered from 0x0068dba2 with ecx set to 4 at 0x0068db9d, from 0x0068dac0 with ecx set to 1 at 0x0068dabb, and from 0x0068dcb0 with ecx set to 6 at 0x0068dcab. Those three immediates are not a cell flag and not a header mask. 0x0068ab44 indexes the table by the type argument. It does not index the table by a cell nibble, so this site does not confirm a nibble-to-texture map.

Header bits 2 through 5 still have no class of their own.

## Terrain queue

Analysis at 0x00683bf0 shows a 471-byte function. It walks records from the pointer at ecx +0x14. Each record's header is the pointer at +0xf08, and the word at header +0x3c is tested against 0xffff. A record that passes 0x00682f40 and 0x00686180 is attached by the node at record +0xd4. The attachment uses the stride dword at 0x00c7cad8 and the tail dword at 0x00c7cadc, which is the terrain list. When bit 0x20 of the byte at 0x00c7b2a4 is set and that holes word is zero, the record is attached with the stride dword at 0x00c7cb50 and the tail at 0x00c7cb54 instead. A second walk, taken only when that same bit is set, starts from the dword at 0x00c7cb58 and can append the record through 0x00687460 with ecx equal to 0x00c7cad8. The only floating-point use compares the float at record +0x78 with the globals at 0x00c7d278 and 0x00c7b66c. That compare is not a layer weight.

The function does not bind the four layer textures. It does not store a fixed-function texture-environment mode integer. The immediate 2 passed to 0x00687460 is not identified as one. It only queues chunks. The blend weight is not in this function. The CPU path still does not compute a four-layer blend equation and the shader text stays unprinted. That closes the search.

## Gap results

- The twelve pointers at 0x0086a000 were read. Types 0 and 4 share XTextures\river\lake_a.%d.blp. Type 1 is XTextures\ocean\ocean_h.%d.blp. Types 2 and 6 share XTextures\lava\lava.%d.blp. Types 3 and 7 share XTextures\slime\slime.%d.blp. Type 8 is XTextures\river\fast_a.%d.blp. Types 5, 9, 10, and 11 are null pointers. 0x0068ab44 indexes that table by the type in ecx. The checked entries pass the constants 4, 1, and 6, not a cell nibble. Header bits 2 through 5 still have no class of their own.
- 0x00683bf0 only queues terrain chunks. It sets no texture-environment mode integer. The CPU path still does not compute a four-layer blend equation and the shader text stays unprinted.
