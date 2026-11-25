# The word at 0x00cecac0 and the nameplate point

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Checked in this executable. The CC BY 4.0 notes WoW 1.12.1 Client Internals were used to orient the search; every store and compare below is from the image, not copied from those notes. The fourth nameplate page left the word, the two masks, and the point source unnamed. This page closes those three. It does not reopen 0x0076b020 or 0x0076b580.

A search of the image for the bytes c0 ca ce 00 finds 64 sites, all in the band from 0x006e48a5 through 0x006e72e3. Most of them only read the address. The stores are the ones below. Every store writes the low word, or one byte of that word. None of them writes a 32-bit immediate over the whole dword. The executable does not name this word. The functions that copy it contain the path E:\build\buildWoW\WoW\Source\Magic\MagicClient\Spell_C.cpp, and that string does not name the word.

## Where the word is written

0x006e7150 zeros esi at its entry. No jump sits between that xor and the store at 0x006e72e0, which writes si into the word. The stored value is 0. The same straight line also writes 0 through esi into the dwords at 0x00ceca88, 0x00cecab0, 0x00cecab4, 0x00cecaa8, 0x00cecb20, 0x00cecb24, 0x00ceac30, 0x00cecad8, and 0x00cecaac. The string autoSelfCast is loaded into ecx for the later call 0x0063db90. That string does not name this word.

0x006e4b60 is the function that reaches the two immediate stores of 0. Its edx is compared with the dword at 0x00c0d78c, and the row is the pointer at the dword at 0x00c0d788 plus that index times 4. The combat page calls the dword at 0x00c0d78c the spell-record count. The row is kept at the stack slot that 0x006e5250 later receives in edx. If 0x006e5250 returns 0 and bit 0x200 of the dword at row +0x18 is set, 0x006e5057 stores the immediate 0, then calls 0x006e1a00 with dl equal to 0x2d and returns 0. If that bit is clear, 0x006e507b tests the low byte. The sign bit of that byte is bit 0x80. When the bit is set, 0x006e5098 stores the immediate 0. The or of the dwords at 0x00b4e2d8 and 0x00b4e2dc does not gate that store. It only chooses the dl passed to 0x006e1a00 afterward: 0xa when the or is nonzero, and 9 when both dwords are 0. When bit 0x80 is clear, this function does not store 0 on that path.

0x006e5250 stores first, and that store has no compare in front of it. It copies the word at edx +0x34 into the word at 0x00cecac0. It then reads the dword at the same record +0x148, decrements it, and compares it with 0x3e. A value above 0x3e takes the arm that does not change the word inside the switch. Otherwise the byte at 0x006e54b0, indexed by the decremented value, selects a slot in the jump table at 0x006e5484. The record dword, which is one more than that index, gates these stores:

When the dword is 1 and bit 0x400 is set, the byte at 0x00cecac1 is anded with 0xfb, which clears bit 0x400. When the dword is 5 and bit 0x8000 is set, that byte is anded with 0x7f, which clears bit 0x8000. When the dword is 6 or 53, the low byte is ored with 0x80. When the dword is 21 or 45, the byte at 0x00cecac1 is ored with 1, which sets bit 0x100. When the dword is 23, that byte is ored with 8, which sets bit 0x800. When the dword is 25 or 63, the low byte is ored with 2. When the dword is 26, the byte at 0x00cecac1 is ored with 0x40, which sets bit 0x4000. When the dword is 35, the low byte is ored with 8. When the dword is 57 or 61, the low byte is ored with 4. When the dword is 16, the switch sets a local byte to 1 and does not write 0x00cecac0. Every other value in 0 through 63 does not write it inside the switch.

After the switch, bit 0x2000 is tested. If that bit is set and the byte at 0x00cee838 is nonzero, the byte at 0x00cecac1 is anded with 0xdf, which clears bit 0x2000. The executable does not name the byte at 0x00cee838. If either test fails, that clear does not run.

0x006e4940 calls 0x006e48a0. That callee compares the word with 0 and returns 1 when the word is nonzero. When the return is nonzero, 0x006e4940 stores 0 through ebx, which was just zeroed. When the return is 0, it does not write the word.

0x006e5b40 returns before any store when its ecx is null or the word is 0. It saves the incoming dword and, on one later path, writes that saved low word back. The other stores clear bits. Each clear is skipped when its bit test fails.

Bit 0x08 is cleared, by anding the low byte with 0xf7, only when that bit is set, 0x00606c20 returns nonzero, and 0x006066f0 returns nonzero. Bit 0x04 is cleared, by anding the low byte with 0xfb, only when that bit is set, 0x00606d20 returns nonzero, and 0x006066f0 returns nonzero. Bit 0x100 is cleared, by anding the byte at 0x00cecac1 with 0xfe, only when that bit is set and 0x006066f0 returns nonzero. On that same path, if the dword at the incoming object's +0x110, then +0x40, is not greater than 0, the byte at 0x00cecac1 is also anded with 0xfb, which clears bit 0x400. Bit 0x80 is cleared, by anding the low byte with 0x7f, only when that bit is set and 0x00606980 returns nonzero. The same not-greater-than-0 test on +0x40 then clears bit 0x400 again. Bit 0x02 is cleared, by anding the low byte with 0xfd, only when that bit is set and bit 0 of the dword at the object's +0x110, then +0xa0, shifted right by 8, is clear. The same +0x40 test then ands the byte at 0x00cecac1 with 0x79, which clears bits 0x200, 0x400, and 0x8000.

Bit 0x8000 is cleared, by anding the byte at 0x00cecac1 with 0x7f, when that bit is set, the dword at +0x110 then +0x40 is not greater than 0, either bit 0 of the dword at the object's +8 then +8 shifted right by 4 is set or the dword at +0x110 then +0x214 is nonzero, and 0x006066f0 returns nonzero. Bit 0x200 is cleared, by anding that byte with 0xfd, when bit 0x200 is set, the +0x40 dword is not greater than 0, that shifted bit 0 is set, and 0x006066f0 returns 0. A nonzero return from that call skips the clear.

A second chain runs when bit 3 of the dword at the object's +8, then +8, is clear. If bit 1 of that same dword is set and the word has any bit of 0x4010 set, the word is anded with 0xbfef, which clears bits 0x10 and 0x4000. If that bit 1 is clear and bit 5 is set, and the word has bit 0x800 or bit 0x4000 set, the byte at 0x00cecac1 is anded with 0xb7, which clears both of those bits. If bit 5 is also clear and bit 7 of that dword is set, bit 0x8000 of the word is set, the byte at +0x110 then +0x74 does not have bit 0 set, and 0x006067d0 returns nonzero, the byte at 0x00cecac1 is anded with 0x7f. Separately, if bit 0x200 of the word is set, that +0x74 bit is clear, and 0x006067d0 returns 0, the byte at 0x00cecac1 is anded with 0xfd, which clears bit 0x200.

The restore of the saved word is the store at 0x006e6096. It runs when bits 0x8202 of the dword at 0x00ceac5c are nonzero, the two dwords at 0x00ceac60 match the two dwords at the object's +8, and 0x006e47b0 returns 0. Both arms of the following byte test call 0x006e1a00, one with dl equal to 0x59 and the other with dl equal to 0x76, and both then write the saved word. The executable does not name that saved word.

0x006e60f0 loads the word and returns 0 without storing when the word is 0. When bit 0x20 is set, it stores the word with that bit cleared. The and is with 0xffdf. When bit 0x20 is clear and bit 0x40 is set, it stores the word with bit 0x40 cleared. The and is with 0xffbf. When neither bit is set, it does not store.

0x006e6900 returns 0 without storing when the dword has neither bit 0x10 nor bit 0x4000, and also when the dword at 0x00b7150c is 0. Otherwise it ands the word with 0xbfef, which clears those two bits. The executable does not name the dword at 0x00b7150c.

## The masks in 0x007cba30

0x007cba30 does not contain the immediates 0x60 or 0x878e. It calls three functions and returns 0, without reading its stack argument, only when all three agree. Any other result pushes that argument and calls 0x0076b320.

0x006e48a0 compares the word at 0x00cecac0 with 0 and returns 1 when the word is nonzero. The compare is a word compare, not a compare of the high half of the dword. 0x006e6320 loads the low byte and tests it with 0x60. It returns 1 when bit 0x20 or bit 0x40 is set, and 0 when both are clear. 0x006e6180 loads the dword and tests it with 0x878e. That mask is bits 0x2, 0x4, 0x8, 0x80, 0x100, 0x200, 0x400, 0x800, and 0x8000. The function returns 1 when any of those bits is set, and 0 when all of them are clear.

The early return is therefore: the low word is nonzero, at least one of bit 0x20 and bit 0x40 is set, and every bit in 0x878e is clear. 0x007cba30, 0x006e6320, and 0x006e6180 contain no string and no named flag for either mask. The executable does not name them.

## Where the point comes from

[Glue and nameplates](re7-ui.md) follows the cursor into this test. The point is the client cursor: GetCursorPos, ScreenToClient, then the first integer divided by the client width and 1 minus the second integer divided by the client height, on category 0xc.

0x00765650 calls 0x007660d0 only when the dword at the object +0x1100 is nonzero. It then stores 0 at +0x1100 and passes the subobject at +0x1104. The floats the plate test reads on that path are the floats already stored at +0x1118 and +0x111c. 0x006e4b60 stores 1 at +0x1100 on the path that keeps the cast word. It does not write the cursor floats.

0x00765a90 does not register 0x007660d0. 0x00765bf0 does, after 0x00765a90 returns. The handler argument is the object at 0x00cf0bd8. 0x0041fca0 and 0x0041fd90 register and remove that handler. They do not carry a point. The masks 0x60 and 0x878e stay unnamed.

## Gap results

- The dword at 0x00cecac0 is written as a word. 0x006e5250 copies the word at the selected row +0x34 into it, with no compare before that copy, and later sets or clears bits. Other writers store 0 or clear bits. The executable does not name the word.
- The masks are not named. 0x60 is bit 0x20 or bit 0x40 of the low byte. 0x878e is bits 0x2, 0x4, 0x8, 0x80, 0x100, 0x200, 0x400, 0x800, and 0x8000. No string in 0x007cba30 or in the two callees names either mask.
- The point is the client cursor. [Glue and nameplates](re7-ui.md) records the divide and the category 0xc registration on the object at 0x00cf0bd8.
- 0x006e4b60 stores 1 at screen +0x1100 and does not write the cursor floats. 0x0041fca0 and 0x0041fd90 register and remove the handler. They do not carry a point. The masks stay unnamed.
