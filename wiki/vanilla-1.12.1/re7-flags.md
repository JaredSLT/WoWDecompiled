# Flag bits

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The executable does not name these bits. Movement copy masks, swimming, transport, info bit 0x04000000, and cast-flag bit 0x20 are already on the movement and combat pages.

## Cast flags

The client writer 0x006e54f0 does not emit a cast-flag word. When 0x005fa6d0 returns 0 it writes opcode 0x01f0 and one guid. Otherwise it writes opcode 0x012e. Another path writes opcode 0x00ab. It then writes the spell id.

The readers of opcodes 0x0131 and 0x0132 take a 16-bit field as the cast-flag word. The tests found are bit 0x1, bit 0x40 only as part of mask 0x41, bit 0x400, and bit 0x1000 only inside 0x006e4870. Bit 0x1 clear on the unmatched-guid path calls 0x006ec220. Mask 0x41 set skips 0x004fd7b0. Bit 0x400 set copies the second count-byte array before the first. 0x006e4870 returns 0, and the caller then skips 0x00605780, only when cast bit 0x1 is set and cast bit 0x1000 is clear, together with the three spell-record bit tests. Any other combination of those two cast bits returns 1.

No test of bits 0x2, 0x4, 0x8, 0x10, 0x80, 0x100, 0x200, 0x800, 0x2000, 0x4000, or 0x8000 was found in 0x006e7700, in the cast-flag uses inside 0x006e7a70, or in the writes of 0x006e54f0.

## Target flags

The uint16 at record plus 0x14 is the target-flag word. 0x007e4ed0 reads it and 0x007e4e10 writes it.

| Mask | Extra fields |
|---|---|
| 0x8a02 | one packed guid at plus 0x18 |
| 0x1010 | one packed guid at plus 0x20 |
| byte 0x20 | three floats at plus 0x30 |
| byte 0x40 | three floats at plus 0x3c |
| bit 0x2000 | 0x80 bytes at plus 0x70 |

0x8a02 is bits 0x2, 0x200, 0x800, and 0x8000 tested together. 0x1010 is bits 0x10 and 0x1000 tested together. No separate test of bits 0x1, 0x4, 0x8, 0x80, 0x100, 0x400, or 0x4000 was found in that reader, that writer, or the two spell handlers.

The pending word at 0x00ceac5c is written with 0x2, 0x10, 0x20, 0x40, 0x200, 0x800, 0x1000, 0x2000, and 0x8000. Its 0x8202 test is the one the combat page already records. The or of 0x2 is the byte instruction at 0x006e5cd0. The byte at 0x00cecac0 is tested with 0x8 at 0x006e5cad. The values stored beside the other ors were not read.

## Monster move and movement info

The monster-move handler decrements the type byte and compares it with 3. Type 0 and every type of 5 or higher share one arm and read no further type-specific target. The four jump-table arms and the later chains cover types 2, 3, and 4. Type 1 stores flag 0x100, duration 0, and count 1, and does not read those three packet dwords. No fifth type immediate is present.

Movement-info bit 0x02000000 is tested on info plus 0x10. The live dword at plus 0x40 is tested for 0x8000, 0x10000, 0x20000, 0x40000, 0x80000, 0x100000, and 0x80000000. The tail of info bit 0x00400000 is the groups 0x10000, 0x20000, and 0x40000, then a count and three floats.

## Movement dword at plus 0x40

0x007c6c00 ands the dword at this plus 0x40 with 0xffff7ffc and stores it. That clears bits 0x1, 0x2, and 0x8000. It calls 0x007c5c20 with 0 and then 0x007c5cd0 with 0. A null pointer at this plus 0xa4 returns. Bit 0x4 already set in the dword at that pointer plus 0x18 returns. Otherwise it ors 0x4 into that dword. A null reload returns. Bit 0x200 clear returns. Bit 0x200 set jumps to 0x007c61c0. The plain return does not write eax.

0x007c6ce0 ands the dword at this plus 0x40 with 0xfffefff3 and stores it. That clears bits 0x4, 0x8, and 0x10000. It calls 0x007c5c20 with 0, then 0x007c5cd0 with 0, and returns. It does not write eax.

0x007c6ae0 ands the dword at this plus 0x40 with 0xfff97fff and stores it before the branch. That clears bits 0x8000, 0x20000, and 0x40000. It tests bit 0x2000. When that bit is set and the low nibble is nonzero, a nonzero stack argument with bit 0x1 set returns 0, a nonzero argument with bit 0x1 clear ors 0x20000 and returns 0, a null argument with bit 0x2 set returns 0, and a null argument with bit 0x2 clear ors 0x40000 and returns 0. The value passed onward is 1 only when bit 0x2000 is set and the low nibble is 0. A nonzero argument that reaches the calls clears bit 0x2 and sets bit 0x1. A null argument clears bit 0x1 and sets bit 0x2. It stores the dword, calls 0x007c5cd0 and then 0x007c5c20 with that value, and returns 1.

0x007c6c50 ands the dword at this plus 0x40 with 0xffe6ffff and stores it first. That clears bits 0x10000, 0x80000, and 0x100000. The same bit 0x2000 test uses bits 0x4 and 0x8. The extra ors are 0x80000 and 0x100000. The call path calls 0x007c5cd0 and then 0x007c5c20 and returns 1.

0x00619300 pushes its stack argument and calls 0x007c62c0, then pushes 0 and calls 0x00617fc0. It returns with ret 4 and does not write eax.

0x007c5c20 returns with ret 4. When bit 0x2000 of the dword at the object plus 0x40 is set and the stack dword is 0, it stores nothing. Otherwise it calls 0x007c4c90 and fstp stores the returned float at the object plus 0x84.

0x007c4c90 returns with ret 4 and does not write ecx. When none of bits 0x1, 0x2, 0x4, and 0x8 are set in the dword at plus 0x40, it returns the float 0 at 0x007ffd74. When the pointer at plus 0xa4 is nonzero and bit 0x4 of the dword at that pointer plus 0x18 is clear, it divides the float at that pointer plus 0x30 by the signed dword at that pointer plus 0x24 and multiplies by the dword at 0x008022cc. Those bits are 0x447a0000. When bit 0x200000 is set and bit 0x2 is clear, it returns the float at plus 0x94. When both are set, it compares the float at plus 0x98 with the float at plus 0x94. test ah, 0x41 and jp not taken returns plus 0x98, which is less or equal. jp taken returns plus 0x94, which is greater or unordered. When bit 0x200000 is clear, bit 0x100 is clear, and the argument is 0, bit 0x2 clear returns plus 0x8c. Bit 0x2 set compares plus 0x90 with plus 0x8c with the same test. Not taken returns plus 0x90. Taken returns plus 0x8c. When bit 0x100 is set, or the argument is nonzero, it compares plus 0x8c with plus 0x88 using test ah, 0x41 and jne. jne taken returns plus 0x8c. That is less, equal, or unordered. Not taken returns plus 0x88, which is strictly greater.

0x007c5cd0 returns with ret 4. It copies the dword at plus 0x10 to plus 0x44, plus 0x14 to plus 0x48, plus 0x18 to plus 0x4c, plus 0x1c to plus 0x50, and plus 0x20 to plus 0x54, and stores 0 at plus 0x58. It then calls 0x007c5a20 with the stack dword. 0x006307a0, called next, is ret 8 and stores nothing. 0x007c5a20 returns with ret 4 at 0x007c5b74, at 0x007c5bc8, and at 0x007c5c19. It calls 0x007c5880. That callee runs fsincos on the dword at plus 0x50 and stores the cosine at plus 0x68 and the sine at plus 0x6c. When bit 0x200000 is set and the absolute value at plus 0x54 is not strictly below the dword at 0x008026bc, it runs fsincos on plus 0x54. It stores that cosine at plus 0x70 and that sine at plus 0x74. Plus 0x5c receives the product of the two cosines. Plus 0x60 receives the sine of plus 0x50 times the cosine of plus 0x54. Plus 0x64 receives the sine of plus 0x54. The other path copies the cosine and sine of plus 0x50 to plus 0x5c and plus 0x60, stores 0 at plus 0x64 and plus 0x74, and stores 0x3f800000 at plus 0x70. The dword at 0x008026bc is 0x35800000. test ah, 5 and jnp takes the strictly-below path. One later arm multiplies the five dwords at plus 0x5c, plus 0x60, plus 0x64, plus 0x68, and plus 0x6c by the dword at 0x0081da54. Those bits are 0x3f3504f3. That multiply runs when at least one of bits 0x1 and 0x2 is set and at least one of bits 0x4 and 0x8 is set. It returns at 0x007c5b74.

After 0x007c5880 returns, 0x007c5a43 reloads the dword at plus 0x40. 0x007c5a46 tests the low byte with 3. Both of bits 0x1 and 0x2 clear jump to 0x007c5b77. Otherwise 0x007c5a4e tests that byte with 0xc. Both of bits 0x4 and 0x8 clear jump to 0x007c5bcb. The arm at 0x007c5b77 exchanges the dword at plus 0x68 with the dword at plus 0x6c. The exchange is an integer copy and an fstp of the original bits. It is not an fchs. Bit 0x4 set then sign-flips the new dword at plus 0x68, which is the original plus 0x6c. Bit 0x4 clear sign-flips the new dword at plus 0x6c, which is the original plus 0x68. Bit 0x8 does not choose which slot is flipped. The post-sign plus 0x68 is copied to plus 0x5c. The post-sign plus 0x6c is copied to plus 0x60. Plus 0x64 is stored as 0. eax at the ret 4 at 0x007c5bc8 is 0. The arm at 0x007c5bcb tests the low byte with 2. Bit 0x2 clear stores nothing further after 0x007c5880. Bit 0x2 set sign-flips each of plus 0x5c, plus 0x60, plus 0x64, plus 0x68, and plus 0x6c, and stores each one back. That arm is reached with bits 0x4 and 0x8 both clear.

0x007c61c0 returns 0 and does not call when bit 0x4 of the dword at the pointer plus 0x18 is clear and bit 0x200 of that dword is set. A null pointer, bit 0x4 set, or bit 0x200 clear tests the dword at plus 0x40 against 0x203800. Any of bits 0x800, 0x1000, 0x2000, and 0x200000 set returns 0. None set pushes 0, calls 0x007c61f0, and returns 1.

0x007c61f0 returns with ret 4. It calls 0x007c5cd0 with 0, ands the dword at plus 0x40 with 0xfbdfffff, ors 0x2000, and stores that dword. It stores 0 at plus 0x78, the old dword at plus 0x18 into plus 0x7c, and the stack dword at plus 0xa0.

0x007c62c0 returns with ret 4. A null pointer at plus 0xa4 calls 0x00630c40 and stores eax there. 0x00630c40 returns that pointer, or 0 when 0x006462e0 returns 0. The four dwords passed to 0x006462e0, nearest first, are 0x70, the path at 0x008642e8, 0x79, and 0. Those path bytes are E:\build\buildWoW\WoW\Source\Object\ObjectClient\Movement_C.cpp. A nonzero pointer stores 0 at plus 8, plus 0xc, plus 0x10, plus 0x34, plus 0x38, plus 0x3c, and plus 0x40. 0x00469c10 then stores 0 at plus 0x44, plus 0x48, plus 0x4c, and plus 0x50. Plus 0x2c receives the address 0x007ffd84. Plus 0x54 receives 1. Plus 0x58, plus 0x5c, plus 0x60, plus 0x64, and plus 0x68 receive 0. Plus 0, plus 4, plus 0x14 through plus 0x28, and plus 0x30 are not stored. The body of 0x006462e0 is on [XML tags](re7-xml.md). 0x007c62c0 then stores 0 at that pointer plus 0x18 and copies the three dwords at the stack pointer to plus 0x58, plus 0x5c, and plus 0x60.

0x00617fc0 returns with ret 4 and stores nothing. It calls 0x006185f0 with 0 and the stack dword, then 0x00619e80 with the stack dword.

0x006185f0 returns with ret 8 at 0x0061866f. ecx is the object. edx is not read. The two stack dwords are the first argument and the second. The entry zeros ecx and edi. A first argument of 0 loads the dword at plus 0x40, keeps bit 0x800 of that dword in edi, ors 0x800 into the dword, and stores it back. A nonzero first argument skips that store, and edi stays 0. Both paths then store that zero ecx at plus 0x148 and at plus 0x14c. The loop calls 0x006158e0 with ecx equal to the object plus 0x150. That callee pops nothing, so three pushes stay live across it. 0x00618080 then receives four stack dwords, nearest first the return of 0x006158e0, the first argument, the second argument, and edi. 0x00618080 is on [Animation blend](re8-anim.md). Its returns through 0x00618522 pop 0x10. After the loop, a nonzero first argument leaves that argument in eax and does not write plus 0x40 again. A zero first argument reloads plus 0x40, ors 0xfffff7ff into the saved edi, ands the reloaded dword with that mask, and stores the result. A saved bit of 0 therefore clears bit 0x800. A saved bit of 0x800 keeps every bit. eax at that return is the stored dword.

0x00619e80 returns with ret 4 at 0x00619efb. ecx is the object. edx is not read. A zero dword at plus 4 returns without a store. A zero pointer at plus 0xa4, or bit 0x4 already set at that pointer plus 0x18, skips the or. A zero stack argument ors 4 into that pointer plus 0x18. A nonzero argument calls 0x00630a40, then calls 0x00619de0 with the dword at the returned pointer plus 0x12c. 0x00619de0 is on [Animation blend](re8-anim.md). When the dword at the object is nonzero, the unlink stores that dword through the address it computed, stores the dword at plus 4 at the object's first dword plus 4, stores 0 at the object, and stores 0 at plus 4.

0x0060d020 returns with ret 4 at 0x0060d037. ecx is the object. edx is not read. The one stack dword is stored at the object plus 0xc8c and is still in eax at the return. The other store ors 0x400 into the dword at the object plus 0xd58. There is no compare and no call.

## Left unread

0x006ec220 returns with ret 4 at 0x006ec345. A null stack pointer returns there. Bit 3 clear in the dword at the pointer loaded from the argument plus 8, then plus 8, returns there as well. The test shifts that dword right by 3 and tests the low bit. 0x0062b1b0, 0x0060d450, 0x0060edf0, and 0x0060fed0 are on [Animation blend](re8-anim.md). 0x00605780 returns with ret 4 at 0x00605855. It stores 0 at the object plus 0xd48 before it tests the count. A zero count returns the argument pointer. A nonzero count walks 8-byte entries from the last index down through 0. An entry whose two dwords equal the two dwords at the pointer in the object plus 8 is skipped. A mismatch increments the count and, when the destination pointer is nonzero, copies the entry's two dwords. The grow calls 0x00613750. 0x00646320 returns with ret 0x14. It does not read ecx or edx. The stack, nearest first, is the old pointer, the new byte count, a name pointer, a dword passed to the heap, and a flag byte. A non-null pointer and a zero count call 0x00646430 and return 0. The body of 0x006462e0 is on [XML tags](re7-xml.md). A scan of every relative call in .text found no direct caller of 0x0047eb80 or 0x0047ee80. 0x0047eb80 reads ecx. It returns 1 only when bit 0x02000000 of the dword at ecx plus 0x10 is set and the dwords at plus 8 and plus 0xc are both 0. Every other case returns 0.
