# Zone music

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Read from this WoW.exe. The compare that writes the dword at 0x00b05f18 is not reopened. Scale 0 reads the dword at base plus 0x18. Scale 1 reads the dword at base plus 0x1c and selects the night-window field. The tables page lists ZoneMusic.dbc as an id, a set name, two silence minimums, two silence maximums, and two sound ids. That list is a hypothesis checked against the copies below.

## Record reader

0x00588a40 reads one ZoneMusic record. On failure it calls 0x0063cb50 with ecx set to the string Error reading ZoneMusicRec and edx set to 0, then returns 0. Success returns 1. That string names the record. It does not name a column, and this function does not compare a clock.

The copies are five calls to 0x00648460. Each call passes the same context, then a destination, then a width, then three zeros. 0x00648460 treats that width as the size. When the width is not zero and the fifth argument is zero, as in these calls, it switches on the dword at the context plus 0 and forwards the destination and the width into the selected read. 0x00588a40 does not add a source offset of its own.

The first call writes 4 bytes at the record plus 0. The second writes 4 bytes into a stack slot. Those five calls finish before the failure test. Only when every call returned nonzero does the reader fill the record plus 4. If its second argument is zero, that dword is the immediate 0x00882748. If the second argument is not zero, that dword is the stack cell plus the second argument. The raw second cell is not left at the record plus 4. The third call writes 8 bytes at the record plus 8. The fourth writes 8 bytes at the record plus 0x10. The fifth writes 8 bytes at the record plus 0x18.

The earlier width count holds: a 4-byte field, a second 4-byte field, and three 8-byte fields, the last of them destined for the record plus 0x18. The dwords at the record plus 0x18 and the record plus 0x1c are the low half and the high half of that one 8-byte copy. They are not two separate 4-byte copies. No instruction in this reader stores plus 0x1c alone.

The widths add to 0x20. The second cell is the only one replaced by a sum with the second argument, or by 0x00882748 when that argument is zero. That is a string-offset fixup, so a set name in the second slot agrees with the copy, and a raw integer left at plus 4 does not. Each 8-byte copy is wide enough for two 4-byte cells. The reader never names those cells, so it does not confirm silence minimums, silence maximums, or sound ids.

## The chosen dword

0x00460240 calls 0x004602c0 and uses the return as the base. A zero base returns without calling further. Otherwise eax is the dword at 0x00b05f18. The load at 0x00460252 puts the dword at base plus eax times 4 plus 0x18 into ecx. The call at 0x00460256 is 0x0045cda0. That call pushes nothing. The chosen dword is passed in ecx.

## The lookup

0x0045cda0 does not store ecx. It compares ecx, unsigned, with the dword at 0x00b06218. When ecx is above or equal to that dword, the function returns 0. Otherwise it loads the pointer at 0x00b0621c and returns the dword at that pointer plus ecx times 4. The function contains no call, so it has no play callee and no format string. It does not name the table, and it does not name the index.

## Gap results

- The executable does not name the fields at base +0x18 and base +0x1c. The copy that covers them is 8 bytes wide and its destination is base +0x18. The dword at base +0x18 is the low half of that copy. The dword at base +0x1c is the high half. 0x00460240 then reads one half or the other.
- The same reader does not name the 4-byte cell at plus 0, the fixed-up cell stored at plus 4, or the 8-byte copies at plus 8 and plus 0x10. Plus 0 is the id the index loop reads. Plus 4 is the string compared with GhostMusic__DONOTRENAME__. Plus 8 and plus 0x10 have no reader in the loader or in the three readers opened after it. [Field readers](re7-fields.md).
- 0x0045cda0 does not say the index is a sound id. It returns a table dword, or 0 when the index is not below the dword at 0x00b06218.
