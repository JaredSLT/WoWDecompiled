# UI gaps, second pass

Read the guide chapter first: [How the game works](guide/00-read-this.md).

From the 1.12.1 executable. The questions come from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (https://github.com/samwhosung/wow-1121-client-internals), ui.md, glue.md, and minigame.md. Closed facts already on the UI page are not repeated.

## CreateCharacter string

0x004711d0 is an entry. Its ecx is the string. A null string leaves the immediate 0x45 in eax and does not keep the pointer. Otherwise 0x005abd50 is called and the result is compared with 0x52. Any other result calls 0x005abd20 and then signals with the literal OKAY. That path does not copy the string.

When the result is 0x52, 0x0064a5a0 is called with a stack record, the string, and the count 0x30, so the string occupies the front of the record. Bytes at record +0x30 through +0x37 are then filled from the object in the dword at 0x00b42078 and from the byte at 0x008380f0, and record +0x38 is set to 0. 0x0046b290 stores 5 in the screen-state dword at 0x00b41da0, pushes that record, calls 0x005ab490, and calls 0x005aac50. 0x005aac50 reads its stack argument as this record: it opens a buffer with opcode immediate 0x36, writes the record front, then writes the bytes at +0x30 through +0x38. No account-name global is written. The protocol page already calls the first field of opcode 0x36 the character-create name. That leading field is the store the body shows.

## Hit-rect sides

The HitRectInsets arm calls 0x006f20a0 with four out pointers, and on a non-zero return calls 0x0076b1b0 with the four values. 0x0076b1b0 writes its first argument at frame +0xec, its second at frame +0xf4, its third at frame +0xf0, and its fourth at frame +0xe8.

On the divide path at the start of 0x006f20a0, the seen stores are the left attribute into the edx out, the right attribute into the next out, and the top attribute into the next out. The caller passes those outs through in that order, so left is frame +0xec, right is frame +0xf4, and top is frame +0xf0. The same path zeroes a fourth out and has already pushed the bottom attribute text. The fstp at 0x006f21b3 stores that value through the pointer at ebp plus 0x10, the third stack argument. The caller does write that fourth out at frame +0xe8. The AbsInset text at 0x006f21ef and the RelInset text at 0x006f2300 are later in the same function. Those stores were not read.

## Minigame board

0x004c4c70 does not write the cells. It builds an object, stores it in the dword at 0x00b71e5c, and calls 0x007285e0 with that object and the packet. 0x007285e0 passes object +0x2a and the count 0x40 to 0x00419aa0. It does not pass object +0x22. The fill address is the note's +0x2a, not the test displacement +0x22, so those two are not the same field. The count in the call is 0x40, not 9. The test still rejects an index greater than 9 and still reads the byte at index + ecx + 0x22. Index 9 reaching that test is unchanged. When the dword at object +0xc equals 2, one further byte is read into object +0x29. The constructor 0x00728560 returns with ret 8. Incoming ecx other than 1 returns 0. A null return from 0x006462e0 with size 0x70 returns 0. The object stores 0x008126b4 at plus 0, 1 at plus 8, 0 at plus 0xc, the first stack dword at plus 0x10, the second at plus 0x14, and 0x10 zero dwords from plus 0x2a. The byte at plus 0x22 is inside the zero dword at plus 0x20. [UI gaps, third pass](re3-ui.md) records the same stores.

## Category

0x0046ee40 decrements the category after converting argument 1, then calls 0x0046edf0 with that value. It decrements the index after converting argument 2, before the record compare. Both arguments are 1-based.

## Gap results

- CreateCharacter's one string: closed. It is not an account-name store. On the 0x52 path it is copied, count 0x30, to the front of a stack record, and that front is the first field written into the opcode 0x36 buffer. The other path signals OKAY and drops the pointer.
- GetRealmInfo category: closed. 0x0046ee40 decrements the category and the index. Both are 1-based.
- Hit-rect sides: closed in [UI, third pass](re3-ui.md). Bottom is frame +0xe8, left is +0xec, top is +0xf0, and right is +0xf4. AbsInset uses the scale divide. RelInset stores the parsed floats with no multiply.
- Four screen-root callback names: the executable does not name them. The bodies that were read are in [UI, third pass](re3-ui.md).
- Minigame board: closed in [UI, third pass](re3-ui.md). Object +0x2a is a 0x40-byte reader buffer. Object +0x22 is a byte of the field at +0x20. The index test of 0 through 9 overlaps that field.
