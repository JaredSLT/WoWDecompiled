# Animation blend

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The clear inside 0x007121a0, when the second stack dword is -1, is on [Animation ids](re7-anim.md). The blend below starts after that clear has stored 0 at the slot plus 0x110 and -1 at plus 0x114. ecx at that point is -1 and edx is 0. The callers of 0x00618080, 0x00619de0, and 0x006ec220 are on [Flag bits](re7-flags.md). The executable does not name the offsets below.

## Blend while the second stack dword is -1

The compare is at 0x00712324, still inside 0x007121a0. This arm returns with ret 0x1c at 0x0071242d and does not write eax. The sixth stack dword, at ebp plus 0x1c, is compared with 0.

When that dword is 0, the slot plus 0xd0 is set to -1. The eleven-dword copy and the writes at plus 0x100, plus 0x104, and plus 0x108 are skipped.

When it is not 0, the dword at the slot plus 0xd0 is compared with -1. Equal goes straight to the copy. Otherwise a float is formed from the signed difference of the dword at the slot plus 0x100 and the dword at the pointer at this plus 0x2c, plus 0xc, multiplied by the float at the slot plus 0x104. That float is compared with the dword at 0x007ffd74, which is 0. Strictly below selects 0. Above, equal, or unordered continues. The same value is then compared with the dword at 0x007ff9d8, which is 1. Strictly above selects 1. Below, equal, or unordered selects (3 minus 2 times x) times x times x, using the dword at 0x0080297c, which is 3. The selected value is multiplied by the float at the slot plus 0x108 and compared with the dword at 0x007ffa24, which is 0.5. Strictly above, or unordered, skips the copy. Below or equal falls through.

The copy moves eleven dwords from the slot plus 0x98 onto the slot plus 0xc4, so plus 0xc4 through plus 0xec receive plus 0x98 through plus 0xc0. Plus 0xd0 therefore receives the old plus 0xa4. Then plus 0x100 becomes the dword at the pointer at this plus 0x2c, plus 0xc, plus 0x96, which is 150. Plus 0x104 becomes 0x3bda740e, the float32 value of 1/150. Plus 0x108 becomes 0x3f800000, which is 1.

All three paths then store -1 at plus 0xf8 and plus 0xa4, and 0 at plus 0xfc, plus 0xa8, plus 0xac, plus 0xb0, plus 0xb4, and plus 0xb8. Plus 0xd0 through plus 0xec change only when the copy runs. Plus 0x100, plus 0x104, and plus 0x108 change only on the copy path.

## Arm at 0x0071245d

Reached by the jump at 0x007122dd when the second stack dword is not -1. It returns with ret 0x1c at 0x007127e4, including the early exits. It does not set eax.

ecx at the call 0x00711bf0 is this. The nearest stack dword is the address of the local at ebp minus 0x14. The next is the second stack dword. The word at ebp minus 0x14 is then zero-extended into ecx, and edx is the pointer at the pointer at this plus 0x30, plus 0x130, plus 0x24, for the call 0x00710310. The low 16 bits of that return are compared, unsigned, with the dword at that pointer plus 0x1c. Greater or equal returns with no stores.

When the third stack dword is -1, it is replaced locally by 0 and 0x007400e5 is called. When the low 16 bits are 0xffff, the walk is skipped. Otherwise each record is the index times 0x44 plus the dword at the plus 0x130 pointer plus 0x20. While the 0x007400e5 return is unsigned-above-or-equal the dword at the record plus 0x14, that dword is subtracted and the next index is the word at the record plus 0x40. A next word of 0xffff stops the walk. The index stays the original low 16 and the local third dword stays 0. A strictly-below compare selects that index and stores the number of records skipped into the local third dword.

When the third stack dword is not -1 and not 0, the word at each record plus 0x40 is followed that many times. When it is 0, the index is left as the 0x00710310 return.

The record used below is that low 16 times 0x44, plus the dword at the plus 0x130 pointer plus 0x20.

When the seventh stack dword is 0, the slot plus 0x100 becomes the dword at the pointer at this plus 0x2c, plus 0xc, plus the record's plus 0x8 minus its plus 0x4. When that difference is 0, plus 0x104 becomes 1. When it is not, the difference is loaded as a 64-bit integer whose high half is 0, so a negative difference is converted as a value at or above 2^31, and plus 0x104 becomes 1 divided by that. Plus 0x108 becomes 0x3f400000, which is 0.75. The later block is written at the slot plus 0xc4. Plus 0xf8, plus 0xfc, and plus 0xd0 are not written on this path.

When the seventh is not 0, plus 0xf8 becomes the second stack dword and plus 0xfc becomes the local third dword. When the sixth stack dword is 0, plus 0xd0 becomes -1 and the copy is skipped. When the sixth is not 0, and the slot plus 0xc0 is not 0 and the selected low 16 equals the slot plus 0xa4, the copy is also skipped. Otherwise the same three float compares as the blend run, using plus 0x100, plus 0x104, and plus 0x108. Plus 0xd0 equal to -1 forces the copy. The scaled value less than or equal to 0.5 does the copy. Greater or unordered skips it.

The copy is again eleven dwords from plus 0x98 to plus 0xc4. Plus 0x100 becomes the time dword plus the record's plus 0x20. Plus 0x104 is 1 when that record dword is 0, and otherwise 1 divided by it loaded with a zero high half. Plus 0x108 becomes 1. The later block is written at the slot plus 0x98.

0x007400e5 is called again. Its eax is multiplied by the record's plus 0x1c minus plus 0x18. The product is sign-extended, the low 15 bits of the high half are added, and the sum is arithmetic-shifted right 15 and added to plus 0x18. When that sum is 0, 1 is added. The record's plus 0x8 minus plus 0x4 is multiplied by that count.

The word at ebp minus 0x12 is the second word of the local passed to 0x00711bf0. When it is 1 or 3, the fifth stack float is negated. Otherwise it is kept. When that float is strictly below 0, the integer saved for the block plus 0x20 is the product. Otherwise, including unordered, it stays 0. When the word is 2 or 3, the float is then replaced by 0, so a word of 3 discards the negation. The absolute value is compared with the dword at 0x0080c5c8, whose bits are 0x3727c5ac, one millionth. Strictly greater makes the factor 1 divided by the float. Less, equal, or unordered makes the factor 0.

0x0040a2b0 sets the x87 rounding control to chop, pops one value with fistp, and returns its low dword in eax. The first call converts the fourth stack dword times the absolute factor. The block plus 0x10 becomes the time dword minus that eax. The block plus 0xc becomes the selected low 16. The second call converts the product times the same absolute factor. The block plus 0x14 becomes that eax plus the value stored at plus 0x10. Plus 0x18 receives the adjusted fifth float. Plus 0x1c receives the factor. Plus 0x20 receives 0 or the product. Plus 0x24 receives the shifted count. Plus 0x28 receives 0.

When the seventh stack dword is 0, or the slot plus 0x110 is already not 0, it returns. Otherwise plus 0x110 becomes the address of this plus 0x80, and plus 0x114 becomes the dword at this plus 0x80. When that dword is not -1, the slot at that index times 0x118 plus the dword at this plus 0x90, plus 0x110, becomes the address of this slot's plus 0x114. Then this plus 0x80 becomes the low 16 saved at entry, the index that addressed this slot.

## 0x00618080

Returns with ret 0x10. It has no store to an object or a global. From 0x006185f0 the four stack dwords, nearest first, are the return of 0x006158e0, the caller's first argument, the caller's second argument, and the saved bit.

The incoming ecx is the object. It is still in ecx for 0x00630a40, and ebx becomes the dword at that return plus 0x12c. The object plus 0x150 is passed as ecx to 0x00615910. The object plus 0x15c is read: its value is passed as ecx to 0x00602c40, and the pointer at plus 8 is compared with the globals. The object plus 0xa4 is read only for dword value 0x23.

The nearest stack dword is a pointer. The dword at its plus 0xc, minus 6, is compared unsigned with 0x20. Above that range it returns. Otherwise a byte table at 0x00618574 and a dword table at 0x00618528 select the arm. The values in range that are not listed here also return.

Value 6 returns when the second stack dword is 0. Otherwise it calls 0x007c61c0 with ecx the object, and returns when eax is 0. Otherwise it calls 0x00602c40 with ecx equal to the object plus 0x15c.

Value 0xe calls 0x007c71c0 with stack 1. Value 0xf uses the same call with stack 0.

Values 0x14, 0x15, 0x16, 0x17, 0x18, and 0x19 call 0x007c7030, 0x007c7080, 0x007c70d0, 0x007c7120, 0x007c7170, or 0x007c6ff0, each with the dword at the pointer plus 0x38. Then 0x00617fe0 is called with ecx the object. Nearest first, the stack is the dword from 0x00630a40 plus 0x12c, then 0xe3, 0xe5, 0x2db, 0xe7, 0x2dd, or 0x2df, then the zero-extended byte at the pointer plus 0x4d, the caller's first argument, the saved bit, the dword at plus 0x48, and the dword at plus 0x38.

Values 0x1d and 0x1e call 0x007c72e0 with 1 or 0, then 0x00617fe0 with 0x2cf and, in place of the last dword, the float 1 or the integer 0. Then 0x007c72b0 and 0x00602c40 are called with ecx from the object plus 0x15c.

Values 0x1f and 0x20, when the byte at plus 0x4d is 0, use flag 1. When it is not 0, the two dwords at the pointer at the object plus 0x15c, plus 8, are compared with 0x00c4da98 and 0x00c4da9c. Both equal gives 1. Either mismatch gives 0. 0x0061a580 is called with 1 or 0 and that flag. Then 0x00617fe0 uses 0xf6 and either the float 1 or the integer 0.

Value 0x21 calls 0x007c7280 with 1, then 0x00617fe0 with 0x2d0 and the float 1. Value 0x22 calls 0x007c7280 with 0. The same byte and pair test then decides whether to call 0x007c61c0. Its return is ignored. A nonzero byte and a mismatched pair skip that call. Then 0x00617fe0 uses 0x2d0 and 0.

Value 0x23, when the byte at plus 0x4d is nonzero, the object plus 0xa4 is nonzero, and the byte at that pointer plus 0x18 does not have bit 2, calls 0x00616d30. It always calls 0x00619a00 and 0x00617fe0 with 0xe9 and 0.

Value 0x24 passes the same flag as 0x1f to 0x007c7370, then 0x00617fe0 uses 0xeb and 0.

Value 0x26, when the byte at plus 0x4c is 0, uses 0 and 0 as the first two values. Otherwise they are the dwords at plus 0x28 and plus 0x2c. 0x00617e90 is called with ecx the object and, nearest first, those two values, the address of the pointer plus 0x10, the dword at plus 0x1c, the caller's second argument, and the zero-extended byte at plus 0x4d. Then 0x00617fe0 uses 0xc7 and 0.

## 0x00619de0

Returns with ret 4. ecx is the object. One stack dword. The first instruction ors 4 into the dword at the object plus 0xa4, plus 0x18. There is no test that plus 0xa4 is nonzero.

The two dwords at the pointer at the object plus 0x15c, plus 8, are compared with 0x00c4da98 and 0x00c4da9c. Either mismatch returns, leaving only the or.

When both match, the dword at the plus 0xa4 object plus 0x24 is tested. Zero stores the float 1. Nonzero continues. The dword at plus 0x20 is tested signed. Below 0 stores the float 0. At or above 0, bit 0 of the byte at plus 0x18 selects the float 1 when set. When clear, the signed plus 0x20 is divided by the signed plus 0x24.

0x00600b10 is then called with no ecx set. Nearest first: the incoming stack dword, the dword at plus 0x28, and that float. ecx is then the object for 0x007c6310, with no stack argument. No other store.

## Arguments from 0x006ec220

ecx of 0x006ec220 is a signed index. edx is a pointer. The stack dword is another pointer. The two dwords at the pointer at that stack dword plus 8 are the pair passed to 0x0062b1b0. 0x0062b1b0 receives the index in ecx, then that pair, nearest first the first dword. It returns with ret 8.

When the index is below 0, above the dword at 0x00c0d78c, or the pointer at 0x00c0d788 plus the index times 4 is 0, 0x006ec220 does not call the other three. Otherwise 0x0060d450 receives the stack pointer in ecx, the table pointer nearest, and the address of a local next. It returns with ret 8.

When that return is not 0, the dword at the returned pointer plus 4 is used as an index. When it is at least 0, at most the dword at 0x00c0d750, and the pointer at 0x00c0d74c plus that index times 4 is not 0, 0x0060edf0 receives the stack pointer in ecx and, nearest first, the table pointer, the looked-up pointer, 4, and 0. It returns with ret 0x10.

0x0060fed0 is reached only when 0x005fa6d0 returns nonzero, the table pointer's dword at plus 0x18 has bit 0x400000, the byte at the original edx plus 0x14 has bit 1, and the two dwords at that edx plus 0x18 and plus 0x1c are not both 0. ecx is the stack pointer. The nearest stack dword is the address of edx plus 0x18, then 0. It returns with ret 8.

## 0x0062b1b0

Returns with ret 8 from both exits. Its own instructions store only in its stack frame. The incoming ecx is the index. 0x005efea0 is called with ecx equal to the address of the first stack dword, and its eax is saved. 0x00468460 is called with ecx 8, edx the string E:\build\buildWoW\WoW\Source\Object\ObjectClient\UnitCombatLog_C.cpp, and stack 0x152 behind the two incoming dwords. A zero return exits.

0x0063de30 is called with ecx the string CombatDeathLogRange. 0x00626810 is called with ecx equal to the 0x005efea0 return, and the float it leaves is saved. 0x00468550 is called with a pushed 0x90. Its eax and edx are passed to 0x00468460 with ecx 0x10 and edx the string E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.h. A zero return exits.

Both nonzero pointers are called through the dword at the pointer plus 0x14. The three float differences, second minus first at offsets 0, 4, and 8, are passed to 0x004549a0 with ecx the local at ebp minus 0x18. The three floats then at ebp minus 0x18, ebp minus 0x14, and ebp minus 0x10 are squared and added. That sum is compared with the square of the saved float. The body continues only when the saved square is strictly greater. Less, equal, or unordered exits.

The body also exits unless all of these hold: bit 3 is set in the dword at the first lookup's plus 8, plus 8; 0x005fa6d0 returns 0; the saved index is at least 0 and at most the dword at 0x00c0d78c; the pointer at 0x00c0d788 plus that index times 4 is nonzero; that pointer's dword at plus 0x18 has neither bit 0x80 nor bit 0x100; the byte at that pointer plus the dword at 0x00c0e080 times 4, plus 0x1e0, is not 0; 0x0062ad70 returns 0; bit 0 of the byte at plus 0x28 is clear; and 0x0062b460, called with ecx the table pointer and edx the first lookup, returns 0.

0x006e9be0 is called with ecx the table pointer. When the 0x005efea0 return is 0, 1, 2, or 3, a zero return exits. Any other value continues regardless of that return.

0x00609210 is called with ecx the first lookup and a pushed 0. 0x00468550 is called with no stack argument. When its eax equals the first stack dword and its edx equals the second, a local byte is 1. Otherwise it is 0. 0x0062aff0 is called with ecx the table pointer.

That byte and the 0x0062aff0 return select a string as ecx for 0x00703bf0, with edx -1 and a pushed 0. Byte 1 and a nonzero return use SPELLPERFORMSELFSTART. Byte 1 and a zero return use SPELLCASTSELFSTART. Byte 0 and a nonzero return use SPELLPERFORMOTHERSTART. Byte 0 and a zero return use SPELLCASTOTHERSTART.

When 0x00703bf0 returns 0, or the byte at its return is 0, 0x006269f0 is called with ecx that string and the function returns. Otherwise 0x0064a7f0 is called on an 0x800-byte local. When the byte is 1, the arguments after the buffer and 0x800 are the returned string and the pointer from the table slot at plus 0x1e0. When the byte is 0, those are followed by the 0x00609210 return and then that same pointer.

0x0062b190 is called with ecx the 0x005efea0 return, edx the table pointer, and stack %s at 0x0082e280 then the buffer. Its return is passed to 0x00626850. When the 0x005efea0 return was 0, 0x006269b0 is called with ecx 0x18 and edx the plus 0x1e0 pointer. 0x00630230 is called with ecx the buffer, and the function returns.

## 0x0060d450

Returns with ret 8. eax is 0, or the second stack pointer. ecx is an object. The nearest stack dword is a pointer passed as ecx to 0x006ec1e0. The next stack dword is the destination.

When bit 1 of the byte at the first pointer plus 0x18 is clear, the side pointer stays 0. When set, the object is called through the dword at its pointer plus 0xa0, with a pushed 2. A return below 0, or above the dword at 0x00c0dc14, leaves the side pointer 0. Otherwise the pointer at 0x00c0dc10 plus that return times 4 is loaded. Zero leaves the side pointer 0. Its dword at plus 0x28, when 0, does the same. A negative value, or a value above the dword at 0x00c0d73c, forces 0. Otherwise the side pointer is the dword at 0x00c0d738 plus that value times 4.

When 0x006ec1e0 returned 0 and the side pointer is 0, eax is 0. When the return is 0 and the side pointer is not 0, sixteen dwords at the destination are set to 0. When the return is not 0, sixteen dwords are copied from that return onto the destination.

When the side pointer is not 0, a destination dword is replaced only when it is 0. Plus 0x4, plus 0x8, plus 0xc, plus 0x20, plus 0x24, plus 0x28, and plus 0x38 are copied from the same offsets. Plus 0x18 is separate: when the destination is 0 and the side dword at plus 0x18 is not 0, the destination plus 0x18 becomes 1 and plus 0x1c is copied. eax is then the destination pointer.

## 0x0060edf0

Returns with ret 0x10. ecx is the object. Four stack dwords, nearest first: a pointer, a second pointer, the switch value, and a fourth pointer. Direct stores are at the object plus 0xd58, and two stores through the pointer returned by 0x0061f490.

Locals start at 0. When the first pointer is not 0, one local becomes its first dword. When the second pointer's dword at plus 0x38 is not 0, a flags local becomes 0x10. 0x00458830 is called with ecx equal to the second pointer's plus 0x34 and edx the address of a byte local. When al is not 0 and that byte is not 0, bit 0 is set in the flags. When the second pointer's plus 8 is signed-at-least 0, the object plus 0xd58 is anded with 0xfffeffff.

The third stack dword is compared with 4. Above 4 skips the switch. The table at 0x0060f4f8 sends 0 through 4 to the arms below.

Value 0 ors 0x80 into the flags and falls into value 1. Value 1 clears bit 0 and sets bit 0x20, and saves 0x005fbf50. Value 2 ors 0x1000 and saves 0x005ff170. When plus 8 is at least 0, it ors 0x10000 into the object plus 0xd58. Value 4 ors 0x40, saves 0x0060ed00, and does the same 0x10000 or when plus 8 is at least 0.

Value 3, when the first pointer is 0, only ors 0x2000 into the flags. Otherwise the dword at that pointer plus 0x78 is an index. Below 0, above the dword at 0x00c0d82c, or a zero entry at 0x00c0d828 plus the index times 4, clears bit 0, sets bit 0x20, and saves 0x005fbf50. A nonzero entry is saved. The object is called through plus 0xa8 with the first pointer's first dword pushed. The return is multiplied by 0xcccccccd, the high half is shifted right 2, the dword at the first pointer plus 0x70 is subtracted, the result is multiplied by the entry's plus 8, and the entry's plus 4 is added. When that signed result is greater or equal to the entry's plus 0xc, plus 0xc is kept. When less, the virtual call and the same arithmetic run again and that result is kept. 0x0042c010 is called and its eax is added. The sum replaces the local that started at 0. The saved pointer becomes 0x0060ed00. When plus 8 is at least 0, 0x10000 is ored into plus 0xd58. Value 3 always ors 0x2000 afterward.

For the second pointer's plus 0xc, plus 0x14, plus 0x18, plus 0x1c, plus 0x20, plus 0x10, plus 0x24, plus 0x28, and plus 0x2c, in that order: when the dword is at least 0, at most the dword at 0x00c0d764, and the pointer at 0x00c0d760 plus that index times 4 is not 0, call 0x0060ed40 and set a local to 1. ecx is the object. Nearest first, the stack is 0x14, 0x13, 0x15, 0x16, 0x11, 0x22, 0x17, 0x18, or 0x19, then the sum local, the saved first dword, the second pointer, the table pointer, the address of the flags, and the saved code pointer.

The second pointer's plus 0x30 uses the same bounds. On a nonzero table pointer, 0x006462e0 is called with 0x90, the string E:\build\buildWoW\WoW\Source\Object\ObjectClient\Unit_C.cpp, 0x2da0, and 0. A nonzero return is passed as ecx to 0x0061f490. A zero return stores 0. The next instruction still stores the sum local at that pointer plus 0x58, including when the pointer is 0.

When the first pointer is not 0 and the fourth stack pointer is 0, three dwords at the first pointer plus 0x16c are compared with 0x1a. A match ors 0x4000 into the flags. When the fourth pointer is not 0, it is kept. When it is 0, the object is called through plus 0x14 with a local address, and the return is kept. 0x0042c010 is called with, nearest first, the code pointer, the flags, the address of the two dwords copied from the object plus 8, the table pointer, the second pointer, and the saved first dword. That return is pushed, three dwords from the kept pointer are copied onto the stack, and 0x0061fcf0 is called with ecx the 0x0061f490 pointer. 0x006210e0 is called with that same ecx. The flags are then anded with 0xffffffee and ored with 0x400, and the work local becomes 1.

After those calls, the object plus 0xd58 is anded with 0xffffbfff and stored. When the first pointer is not 0, its byte at plus 0x18 has bit 1, and the third stack dword is 0 or 4, 0x00611cf0 is called with ecx the object and stack 2, 1, 1.

0x0060d7c0 is called with ecx the object and, nearest first, the saved first dword, the second pointer, and the sum local.

When the second pointer's plus 8 is at least 0, the object is called through plus 0xb4 with the saved first dword pushed. When the third stack dword is 2, 0x005fdb50 is called with ecx the object. When its return differs from plus 8, 0x005fd9e0 is called with ecx the object and a pushed -1. When the third dword is not 2, the next calls run when bit 0x40 of the flags is clear, or when the virtual return is greater than 0. They are skipped when bit 0x40 is set and that return is at most 0. 0x0060f510 is called with ecx equal to plus 8. Nonzero leads to 0x0060ea70 with ecx the object and a pushed 0. Zero leads to 0x005fe2f0 with ecx the object and plus 8 pushed.

When the work local is still 0 and bit 0x1000 of the flags is set, 0x006462e0 is called with 0x90, the same Unit_C.cpp string, 0x2e0a, and 0. Zero stores a null pointer. Nonzero goes through 0x0061f490. 0x0061ffa0 is called with ecx that pointer, edx the saved first dword, and, nearest first, the second pointer, the address of the pair copied from the object plus 8, and the flags. 0x006210e0 follows with the same ecx.

When bit 0x400 of the flags is clear and the second pointer's plus 0x34 is not 0: when bit 0 of the flags is set, 0x006462e0 uses 0x2e15 and the same string and size. The flags are stored at the resulting pointer plus 0x2c, again when that pointer is 0. 0x0061fec0 is called with ecx that pointer and, nearest first, the dword at plus 0x34, the sum local, the saved first dword, the fourth stack pointer, and the object. 0x006210e0 follows. When bit 0 is clear, a zero fourth pointer causes another call through plus 0x14. 0x00458870 is called with ecx equal to plus 0x34, edx the fourth pointer or that return, and stack -1 then the float 1.

When the work local is 0 and the dword at the second pointer plus 0x38 is greater than 0, a zero fourth pointer again calls through plus 0x14. 0x006ecb40 is called with ecx equal to plus 0x38 and edx that pointer.

## 0x0060fed0

Returns with ret 8. al is 0 or 1. Its own instructions do not store to an object or a global. ecx is the object. The nearest stack dword is a pointer. The next is an integer.

The two dwords at the object plus 8 are compared with the two dwords at the incoming pointer. Both equal returns 0. The object's pair must then equal 0x00c4da98 and 0x00c4da9c. Either mismatch returns 0.

0x00468460 is called with ecx 1, edx the string E:\build\buildWoW\WoW\Source\Object\ObjectClient\Unit_C.cpp, and stack 0x2f69 behind the pointer's second and first dwords. A zero return returns 0.

The integer is compared unsigned with 9. Above 9 returns 0. A byte table at 0x00610094 and a dword table at 0x00610084 select the arm. Values 2, 4, 7, and 8 return 0.

Values 0, 1, and 5 test bit 3 of the dword at the lookup's plus 8, plus 8. Set joins the common tail. Clear returns 0.

Value 3 tests bit 4 of that dword, and calls 0x00606ba0 with ecx the object and the lookup pushed. When the bit is clear or al is 0, 0x00496720 is called with 0x128 and it returns 0. The dword at the object plus 0x110 is then used. Plus 0x40 must be greater than 0. Otherwise 0x00496720 gets 0x7e and it returns 0. Bit 0x40000 of plus 0xa0 must be clear. Otherwise the argument is 0x191. Plus 0x228 must be 0. Otherwise the argument is 0x134.

Values 6 and 9 test bit 7 of that same dword. Set joins the common tail. Clear tests bit 3. Clear returns 0. Set loads the dword at the lookup plus 0x110, plus 0x40. Greater than 0 returns 0. At most 0 joins the common tail.

The common tail returns 0 when the dword at the object plus 0x110, plus 0x40, is at most 0. Otherwise the lookup is called through plus 0x14 with a local address and a pushed 0. 0x00611130 is called with ecx the object and, nearest first, the integer, the incoming pointer, and that virtual return. A zero al returns 0. When the integer is 3, 0x00609210 is called with ecx the lookup and a pushed 0, then 0x00703f50 is called with 0x16f, %s at 0x0082e280, and that return. al is then 1.
