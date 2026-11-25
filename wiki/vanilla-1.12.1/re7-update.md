# Update types

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Opcode 0xa9 is handled by 0x004651a0. Opcode 0x01f6 is handled by 0x004672f0. The Northshire field picture and the public flag names stay on [Protocol](protocol.md). This page is the tests in the executable. The eight constructors and the Creating strings are below.

## Compressed wrapper, opcode 0x01f6

0x004672f0 reads one dword through 0x00418eb0. It compares that dword with 0x000dbba0. A size that is unsigned-below is rounded up with add 3 and a clear of the low two bits, then passed to 0x0040a280. A size that is unsigned-above-or-equal takes the other arm, which pushes the immediate 0x5de. Before that compare the handler also calls 0x00419ac0 with the remaining reader span. The inflate callees and the later call back into 0x004651a0 were not re-opened.

## Type byte

The main loop reads one type byte. A byte above 5 jumps to the next block and calls no type handler, so that byte is the only field consumed. Bytes 0 through 5 call:

| Byte | Call |
|---:|---|
| 0 | 0x00465330 with dl clear and two zero stack dwords |
| 1 | 0x00465ea0 |
| 2 | 0x00465c50 with a stack byte 0 |
| 3 | 0x00465c50 with a stack byte 1 |
| 4 | 0x00465fd0 |
| 5 | 0x00465fd0 |

The stack byte is 1 only when the type byte equals 3. Types 2 and 3 otherwise share 0x00465c50.

The pre-pass uses the same 0 through 5 range. Its calls are 0x00467160, 0x00467050, 0x004660a0, 0x004660a0, the loop tail, and 0x00467230. Type 4 in that pass falls into the loop tail and reads nothing further. Types 2 and 3 share 0x004660a0, so the pre-pass does not tell them apart. What each of those five functions reads, beyond the create flag tests below, was not re-opened.

## Create flag byte

0x00465c50 reads a packed guid, one type byte, and one flag byte. The flag tests are independent except that bit 0x20 skips bit 0x40.

| Mask | When set | When clear |
|---|---|---|
| 0x20 | 0x0047f050, then a jump past the 0x40 test | fall through to the 0x40 test |
| 0x40 | four dwords through 0x00419130 | no bytes |
| 0x08 | one dword through 0x00418eb0 | the local dword is stored as 0 |
| 0x10 | one dword through 0x00418eb0 | the local dword is stored as 0 |
| 0x04 | one packed guid through 0x00642ed0 | two zero dwords |
| 0x02 | one dword through 0x00418fb0 | no bytes |

Bit 0x01 and bit 0x80 are not tested in 0x00465c50. A set bit 0x80 adds no bytes on this path. The pre-pass test of bit 0x01 was not re-opened.

After the flag byte, 0x004614e90 is called. A nonzero return calls 0x00465330 with dl set and does not call a constructor. A zero return and a type byte above 7 do not enter the constructor table. A type byte 0 through 7 calls:

| Type | Constructor |
|---:|---|
| 0 | 0x00613af0 |
| 1 | 0x005d8400 |
| 2 | 0x005d8400 |
| 3 | 0x005fb880 |
| 4 | 0x005debe0 |
| 5 | 0x005f7c40 |
| 6 | 0x005d5420 |
| 7 | 0x005d6260 |

The stack byte from the update type, 1 only for update type 3, is pushed into that call. The movement local from bit 0x20 is pushed as well. The clear sizes for these type bytes are the gap table on [Format bytes](re7-formats.md). None of the eight entries loads a Creating string. 0x00466bc0 selects the string from the type byte stored after the packed guid. A byte above 7 loads no string. The arms are 0 Creating object, 1 Creating item, 2 Creating container, 3 Creating unit, 4 Creating player, 5 Creating game object, 6 Creating dynamic object, and 7 Creating corpse.

Before its first call, type 0 ors 4 into the dword at object plus 0xe4. Type 4 zero-extends the byte at the pointer at object plus 0x110, plus 0x210, and stores that dword at object plus 0x1d68. Type 5 calls 0x00613af0 first, then writes 0x3f800000 at object plus 0x218, plus 0x22c, plus 0x240, and plus 0x254. Type 7 calls 0x00613af0 first, then calls 0x00475fb0 when bit 0 of the byte at the pointer at object plus 0x110, plus 0x74, is clear. Types 1 and 2 are the same entry, 0x005d8400.

## Verify-world and tutorial

0x004651a0 does not read the tutorial pointer at 0x00b711c4 or the dword at 0x00b711b8. Opcode 0x0236 is handled by 0x00401de0. Neither arm of that handler loads those two dwords. The failing arm calls 0x0063cb50 with the string Bad SMSG_NEW_WORLD zoneID. The unguarded load of 0x00b711c4 sits in 0x00493540. The two-zero call on the create path does not reach it. While the dword at 0x00b711b8 is still 0, the create-path call of 0x004b5390 returns before it uses 0x00b711c4. [Protocol](protocol.md) still records that a missing verify-world or tutorial packet faults this client. This page does not name that faulting instruction.

## Mask fill

0x00465330 compares esi with 0x29. Unsigned at or above skips the fill. Below that, ecx becomes 0x29 minus esi, edi becomes ebp plus esi times 4 minus 0xcc, and eax is cleared. 0x00466590 compares edi with 0x29. Unsigned at or above skips the fill. Below that, edx becomes ebp plus edi times 4 minus 0xc4 and ecx becomes 0x29 minus edi. 0x00465bb0 compares esi with 0x29. Unsigned at or above skips the fill. Below that, ecx becomes 0x29 minus esi, edi becomes ebp plus esi times 4 minus 0xb0, and eax is cleared. 0x0047f050 tests the dword at esi plus 0x10 with 0x400000. Clear jumps to 0x0047f195. Set adds 0x68 to esi.

## What this page leaves unread

The readers and the guid copy inside 0x00465330, 0x00466590, 0x0047f050, 0x00465fd0, and 0x00465bb0, past the fills and the 0x400000 test above, were not copied. The inflate path after the 0x000dbba0 split. The eight constructor entries and the Creating strings are above.
