# Liquid header bits

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These addresses are rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (terrain) at https://github.com/samwhosung/wow-1121-client-internals. The cell nibble stays on [Terrain blend and liquid class](re2-terrain.md). The parser and the fixup stay on [Header bits and layer blend](re3-terrain.md).

## The consumer

0x0068d540 is 330 bytes. It is the liquid vertex fill. The object in ecx holds a byte cursor at +0xc and the chunk pointer at +0x1c. A 9 by 9 loop reads eight-byte vertices from that cursor, subtracts the float at chunk +0x74 from the float at vertex +4, and writes twelve-byte positions at object +0x34. The horizontal placement uses the same tile constants as the terrain grid. This function does not read an MCNK header. It does not test masks 4, 8, 0x10, or 0x20, and it does not add 0x324 to a file pointer.

## Chunk build

0x006c2880 is 308 bytes. It allocates a chunk, fills its grid indices, and calls 0x006af5f0. The only flag test here is the low bit of a list node. This function does not test masks 4, 8, 0x10, or 0x20, and it does not step a cursor by 0x324.

## Slot walk

0x006af760 is 163 bytes. It is the only direct caller of 0x0068d540, from 0x006af7ce. Its own only direct caller is 0x006af652, in the body of the MCNK parser. The chunk arrives in ecx. The stack argument is discarded: the function returns with ret 4 and never reads it.

The header dword is the dword addressed by the pointer at chunk +0xf08. The byte cursor starts at the pointer at chunk +0xf2c. Those two pointers are the ones the fixup already writes. This function does not recompute them. A trip count of 4 and a mask of 4 walk four slots. Each pass shifts the mask left by one and advances the slot address by 4.

Mask 4 stores the slot pointer at chunk +0x118. Mask 8 stores it at chunk +0x11c. Mask 0x10 stores it at chunk +0x120. Mask 0x20 stores it at chunk +0x124.

A clear bit does not advance the cursor. If that slot's pointer was not already zero, 0x006a0f90 is called with the address of the slot, and the slot is then stored as zero.

A set bit keeps every match. There is no earliest-bit winner. A null slot is filled by 0x006a0ee0, a 167-byte pool pop that overwrites ecx on entry, so the mask is not an allocator argument. An existing object is reused. Either object then stores the chunk at +0x1c, and the block is split rather than skipped with one add of 0x324. The first dword goes to slot +4 and the second dword to slot +8. Slot +0xc receives the cursor after those 8 bytes, and 0x288 bytes are stepped over. Slot +0x10 receives the cursor there, and 0x40 bytes are stepped over. The next dword goes to slot +0x14. Slot +0x18 receives the cursor after that dword, and 0x50 bytes are stepped over. The steps are 8 + 0x288 + 0x40 + 4 + 0x50, which is 0x324. The next set bit continues from that point, so each set bit consumes one packed block and a clear bit consumes none. 0x0068d540 then runs on the slot object.

No pass stores a class code or a cell nibble. The four masks select presence slots only.

The parser's next call, 0x006af810, is 341 bytes. It reads a count at header +0x5c and steps the pointer at chunk +0xf30 by 0x34. It does not test masks 4, 8, 0x10, or 0x20.

## Gap results

- Header bits 2 through 5 are tested in 0x006af760. They are not tested in 0x0068d540 or in 0x006c2880. Mask 4 stores the slot at chunk +0x118, mask 8 at chunk +0x11c, mask 0x10 at chunk +0x120, and mask 0x20 at chunk +0x124. A set bit consumes 0x324 bytes from the cursor at chunk +0xf2c. A clear bit stores a null slot and does not advance that cursor. No class is written. The guessed order bit 2 river, bit 3 ocean, bit 4 magma, bit 5 slime is not adopted. The rendered class remains the cell nibble.
