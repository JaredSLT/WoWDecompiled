# Reason byte and the unread field bytes

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The failure-string switch address was taken from the CC BY 4.0 notes WoW 1.12.1 Client Internals, https://github.com/samwhosung/wow-1121-client-internals. The stores and compares below were read from this exe. CheckPowerAndForm is not re-derived. The named consumer 0x005fb200 was not re-read.

## Reason byte passed to 0x006e1a00

0x006e1a00 stores the incoming byte and does not replace it. It does not push a literal for reason 0x19, reason 0x1a, or reason 0x1b. It passes that same byte in cl to 0x006e23e0.

0x006e23e0 switches on that byte. Reason 0x19 returns the string SPELL_FAILED_EQUIPPED_ITEM_CLASS. Reason 0x1a returns the string SPELL_FAILED_EQUIPPED_ITEM_CLASS_MAINHAND. Reason 0x1b returns the string SPELL_FAILED_EQUIPPED_ITEM_CLASS_OFFHAND.

On the path where the spell record is present, those three reasons also store 0xd5 in the local that 0x00496720 later receives with the text pointer. They then share one arm. That arm walks the 0x30-byte records at the pointer in 0x00c0dba4, for the count in 0x00c0dba8. It keeps a record whose first dword matches the first stack integer and whose second dword matches the second stack integer. A hit uses the pointer at record +0x8 plus the dword at 0x00c0e080 times 4. A miss calls 0x006e2380 with those two integers, and on a nonzero return uses the pointer at return +0x28 plus that same index times 4. Either pointer is formatted with the string from 0x006e23e0. 0x006e2380 walks the count at 0x00c0db94 and the records at 0x00c0db90 with stride 0x74. ecx is the first integer and edx is the second. A count signed at or below 0 returns 0. A row whose first dword equals ecx returns that row when the bit selected by shifting 1 left by the low byte of the dword at plus 4 is set in edx. No match returns 0. The return is at 0x006e23d7.

A different arm belongs to reason 0x2. That arm zero-extends the byte at view +0x7b and leaves if the value is not below 5. Index 0 through 4 selects the strings MANA at 0x00862cbc, RAGE at 0x00862cb4, FOCUS at 0x00862cac, ENERGY at 0x00862ca4, and HAPPINESS at 0x0086fa50. Reasons 0x19, 0x1a, and 0x1b do not take that arm. 0x006e23e0 returns SPELL_FAILED_ALREADY_AT_FULL_POWER for reason 0x2, not for the three reasons above.

## PLAYER_BYTES_2 byte 1

The player cache is the pointer at object +0xe68. Byte 1 of the dword at cache +0x18 would be the byte at +0x19, a shift of 8, or a mask of 0x0000ff00.

0x004f85b0 loads that cache and zero-extends the byte at +0x1a. It compares that byte with 6. It does not read +0x19. 0x0048d3f0 loads the same cache and zero-extends the byte at +0x1b. It decrements that value and takes the longer path only when the result is zero, so the byte is compared with 1. It does not read +0x19.

No load of this cache in the text is followed by a read of +0x19, a shift of 8 of the dword at +0x18, or a mask of 0x0000ff00. The six and-immediate 0x0000ff00 sites in the text are not loads of this field. The search did not find a reader. Byte 1 stays the stored 0xEE.

## UNIT_FIELD_BYTES_2 byte 2 and byte 3

View +0x278 is the dword. Byte 2 would be a shift of 16 or a mask of 0x00ff0000. Byte 3 would be a shift of 24 or a mask of 0xff000000. The text has no and-immediate 0x00ff0000. No shift of 16 sits beside a load of view +0x278.

Three sites zero-extend the low byte at view +0x278 and do not touch the other bytes. 0x005fad50 stores that byte at unit +0xd40. 0x005fdf80 compares it with the dword at unit +0xd40 and, on a difference, passes it to 0x00611cf0. 0x00604c70 passes it to 0x00611cf0 and does not compare it. Those functions do not read byte 2 or byte 3.

## The handlers at 0x006e9790 and 0x006e9820

Each range contains one string immediate, the path E:\build\buildWoW\WoW\Source\Magic\MagicClient\Spell_C.cpp at 0x0086fa64. Neither range pushes a Lua event name. The opcodes are not renamed.

## Gap results

- Reasons 0x19, 0x1a, and 0x1b are forwarded in cl to 0x006e23e0, which returns SPELL_FAILED_EQUIPPED_ITEM_CLASS, SPELL_FAILED_EQUIPPED_ITEM_CLASS_MAINHAND, and SPELL_FAILED_EQUIPPED_ITEM_CLASS_OFFHAND. The same three reasons store 0xd5 for 0x00496720. They do not select the five strings used by reason 0x2.
- PLAYER_BYTES_2 byte 1: the search did not find a reader. 0x004f85b0 and 0x0048d3f0 load the player cache and do not read the byte at shift 8. Byte 1 stays the stored 0xEE.
- UNIT_FIELD_BYTES_2 byte 2: the functions opened do not read shift 16. 0x005fad50, 0x005fdf80, and 0x00604c70 zero-extend only the low byte at view +0x278.
- UNIT_FIELD_BYTES_2 byte 3: the functions opened do not read shift 24. The same three functions do not read that byte.
- The ranges 0x006e9790 and 0x006e9820 do not push a Lua event name. The only string immediate in each is the Spell_C.cpp path.
