# script-24

Script handlers. A Lua result count is the value left in eax. `luaL_error` is not entered. Unless a section says a packet dword was appended, that body does not send an opcode.

## SendAddonMessage

`SendAddonMessage` at `0x0049f920`, catalog name `SendAddonMessage`, size 522. Returns 0 on every path, including a successful send. No Lua results.

Reads Lua index 1 and index 2 as C strings (`0x006f3690`, not entered). A null pointer is replaced by the empty C string at `0x00882748`. If both first bytes are 0, calls `luaL_error` with the usage string at `0x00844b64` and returns 0.

Before those reads, pushes `0x90` and calls `TheActivePlayerGetter` at `0x00468550` (not entered). Pushes that 64-bit result and calls `TheTypedLookup` at `0x00468460` (not entered) with ecx `0x10` and edx `0x008364b4`. A zero result returns 0 and does not read the arguments.

Formats `"%s\t%s"` (string at `0x00844b5c`) into a 0x800-byte buffer via `SStr_PrintfVaStack` at `0x0064a7f0` (not entered). `SStr_Chr_EqualsScan` at `0x0064a3f0` (not entered) scans that buffer for byte `0x7c`. The next byte decides:

- `0x7c`: resume two bytes later.
- `0x63`: `SStr_FindSubstrCmpN_Alt` at `0x0064b4f0` (not entered) against the C string `"|r"` at `0x00844538`. Nonzero advances to that return plus 2. Zero writes a 0 at the `0x7c` and stops the scan.
- any other byte: `luaL_error` with the string at `0x00844a4c` and return 0.

The type id starts at 1. If Lua index 3 is type tag 3 or 4, the C string is passed to `LookupChatTypeIdByName` at `0x0049f7a0` (not entered), which writes the id through a pointer preset to 1. A zero return from that call is `luaL_error` with the string at `0x00844b44` and return 0. An id other than 1, 2, 3, or `0x5c` takes the same error.

Id 2 and `DAT_00b713e0 == 0` forces the id back to 1. Id 1, and a missing index 3, require `DAT_00bc6f48 | DAT_00bc6f4c` nonzero; both zero returns 0 without a send. Id 2 with `DAT_00b713e0 != 0`, and ids 3 and `0x5c`, skip that check.

The send buffer's first dword is set to `0x007ff9e4`. Appends uint32 `0x95` (`0x00418190`, not entered), uint32 type id, uint32 `0xffffffff` (`0x004181f0`, not entered), then the formatted C string (`0x00418430`, not entered). A dword at buffer+0x14 is set to 0. `TheSendFanIn` at `0x005ab630` (not entered). If the dword at buffer+0xc is not `0xffffffff`, calls the pointer at `0x007ff9e8` (not entered).

## DoEmote

`DoEmote` at `0x0049fd30`, catalog name `DoEmote`, size 267. Returns 0. No Lua results.

Lua index 1 must be type tag 3 or 4. Otherwise `luaL_error` with the string at `0x00844bc0` and return 0. The argument is a C string. If `DAT_00c0dd9c` is 0, return 0.

Walks records at `DAT_00c0dd98`, stride `0x4c`, from index `DAT_00c0dd9c - 1` down through 0. Compares the argument with the C string at record+0x4, `SStr_CmpNI` at `0x0064a4c0` (not entered), length `0x7fffffff`. No match returns 0.

On a match, Lua index 2 is a C string. The guid pair starts as `DAT_00b4e2d8` (low) and `DAT_00b4e2dc` (high). If the target pointer is non-null, the first byte is not 0, and the first byte is not `0x25`, that pair is replaced by `Player_C_FindGroupMemberByName` at `0x00493aa0` (not entered): ecx is the target string, edx is `0x10`, and the three stack immediates are 0, 0, and `0x7f7fffff`. The return is edx:eax.

Then the same `0x90` getter and `TheTypedLookup` pair as SendAddonMessage (ecx `0x10`, edx `0x008364b4`). A zero lookup returns 0. Nonzero calls `DoEmote_SendCMSG_TEXT_EMOTE` at `0x005ef560` with ecx the lookup object, the emote record, and the guid low then high.

That send was read. It returns without an opcode unless every gate below passes. The emote record must be non-null. The byte at `*(object+0x110)+0xa3` masked with 1 must be 0. The int32 at record+0x8 must be in `0 .. DAT_00c0dde0`, and `*(DAT_00c0dddc + that index * 4)` must be non-null. Call that text record T. `Returns1_UnlessField210_OrMask200000_StoresOut_On4000` at `0x0047db40` (not entered) is called with `*(T+0xc)`, 1, and an out pointer; a zero return sends nothing. If that out dword is nonzero and `Unit_C_AllowsWidePitch` at `0x005fa550` (not entered) returns nonzero, `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) is called with `0x139` and there is no packet.

Otherwise it calls the pointer at object+0xa4 (no fixed address, not entered). If that result is 3 and the int32 at T+0x10 is not 1, it returns with no packet. If the guid equals the two uint32s at `*(object+0x8)`, the guid is replaced with 0, 0. `Player_C_SetSheathSend1E0` at `0x00611cf0` (not entered) is called with 0, 1, 1. If T+0x10 is 1 and bit `(uint32 at T+0x14)` of `DAT_0085ff10` is set, `ActivePlayer_SendPacked101UnlessBusy` at `0x005ed430` (not entered) is called with that uint32. Else if T+0x8 is nonzero and `Unit_C_Return1_NotDeadNoLootGuidClear` at `0x005fd680` (not entered) is nonzero, `Unit_C_PlayAnimIdOrStorePending` at `0x005fe2f0` (not entered) is called with `*(T+0x8)`.

The packet is then uint32 `0x104`, uint32 at the emote record+0x0, a uint32 from `Unit_EmoteSoundPickOrMinusOne` at `0x004592b0` (not entered), and the 8-byte guid (`0x00418370`, not entered). The sound uint32's input is the byte at `*(object+0x110)+0x7a` when the uint32 at that pointer+0x1f8 equals the uint32 at that pointer+0x1f4. Otherwise `Unit_EmoteTextField8OrByte7A` at `0x0060c6c0` (not entered) then `Unit_EmoteTextField4OrByte78` at `0x0060c6a0` (not entered) supply it. `TheSendFanIn` follows. The buffer first dword is `0x007ff9e4`. If buffer+0xc is not `0xffffffff`, it calls the pointer at `0x007ff9e8`.

## JoinChannelByName

`JoinChannelByName` at `0x0049ff00`, catalog name `JoinChannelByName`, size 254. Failure return is 0, including after `luaL_error`. Success returns 2.

Lua index 1 must be type tag 3 or 4, or `luaL_error` with the string at `0x00844be4`. Index 1 is a C string. Index 2, if type tag 3 or 4, is a second C string; otherwise the second string is the empty C string at `0x00882748`. If index 1 contains byte `0x20` (`SStr_Chr` at `0x0064a3c0`, not entered), return 0.

If Lua index 3 is a number, it is truncated (`0x006f3620` and `0x0040a2b0`, not entered) and then decremented. Otherwise the integer is `0xffffffff`. Both out dwords are set to 0. `ChatFrame_JoinChannel` at `0x0049eb70` (not entered) is called with ecx the name, edx the second string, and stack arguments the integer, 1, and the two out pointers. A zero al returns 0.

On success, pushes the second out dword as a Lua number, then the first out pointer as a C string if it is nonzero (`0x006f3890`, not entered) or nil (`0x006f37f0`, not entered). This body does not append an opcode.

## LeaveChannelByName

`LeaveChannelByName` at `0x004a0000`, catalog name `LeaveChannelByName`, size 62. Returns 0.

Lua index 1 must be type tag 3 or 4, or `luaL_error` with the string at `0x00844c08`. The C string is passed in ecx to `ChatFrame_LeaveChannel` at `0x0049ee70` (not entered) with dl 1 and one stack immediate 0. This body does not append an opcode. A bad argument is the only reject; a good argument still returns 0.

## Usage: %s("channel")

No catalog name in the manifest. The usage string at `0x00844c7c` is referenced by `ChannelCmd_SendOneArg` at `0x004a00f0`, catalog name `ChannelCmd_SendOneArg`, size 206.

Fastcall: ecx is the Lua state, edx is the opcode uint32, and the stack argument is a C string name. Both returns are `ret 4`. This body does not write eax.

Lua index 1 must be type tag 3 or 4. Otherwise `SStr_PrintfVaStack` formats `Usage: %s("channel")` into a 0x200-byte buffer using the stack name, `luaL_error`s that buffer, and `ret 4`.

The index-1 C string goes to `SendChatMessage_RecordWhenAtoiNz` at `0x0049e880`, which was read. `SStr_AtoiSigned` at `0x0064ac60` (not entered) is called on it. Nonzero tail-calls `SendChatMessage_RecordIfIdle` at `0x0049be50` (not entered) with ecx that integer. Zero returns the original C string. If the result pointer is 0, `ret 4` with no send.

Otherwise the buffer first dword is `0x007ff9e4`, a dword at +0x14 is set to `0xffffffff` then to 0 before the send, and the body appends uint32 edx (the opcode argument, not a constant here) and the resolved C string. `TheSendFanIn`. If buffer+0xc is not `0xffffffff`, calls the pointer at `0x007ff9e8`.

## Usage: %s("channel", "name")

No catalog name in the manifest. The usage string at `0x00844cd0` is referenced by `ChannelCmd_SendTwoArgs` at `0x004a04b0`, catalog name `ChannelCmd_SendTwoArgs`, size 259.

Same fastcall as the one-argument helper: edx is the opcode, the stack argument is the name used only in the usage text, and both paths `ret 4` without writing eax.

Lua index 1 and index 2 must both be type tag 3 or 4. Otherwise the 0x200-byte usage format and `luaL_error`, then `ret 4`.

Index 1 is resolved by the same `0x0049e880` helper. A zero pointer returns with no send. Otherwise appends uint32 edx, the resolved C string, and the index-2 C string, then `TheSendFanIn`, with the same `0x007ff9e4` buffer and the `0x007ff9e8` release when buffer+0xc is not `0xffffffff`.

## AddChatWindowMessages

`AddChatWindowMessages` at `0x004a0e80`, catalog name `AddChatWindowMessages`, size 178. Returns 0. No Lua results. A bad argument is `luaL_error` with the string at `0x00844ddc`, then 0. No opcode.

Lua index 1 must be a number and index 2 must be type tag 3 or 4. The number is truncated and then decremented. Compared unsigned with 10; 10 or above returns 0. Index 2 is a C string.

Compares that string, case-insensitive, length `0x7fffffff`, with the C string pointer at the start of each 12-byte record at `0x00805fb0`. The walk stops at byte offset `0x330` (68 records). The other two dwords in each record are not read. The strings, in index order, are SYSTEM, SAY, YELL, WHISPER, PARTY, GUILD, CREATURE, CHANNEL, SKILL, LOOT, COMBAT_MISC_INFO, COMBAT_SELF_HITS, COMBAT_SELF_MISSES, COMBAT_PET_HITS, COMBAT_PET_MISSES, COMBAT_PARTY_HITS, COMBAT_PARTY_MISSES, COMBAT_FRIENDLYPLAYER_HITS, COMBAT_FRIENDLYPLAYER_MISSES, COMBAT_HOSTILEPLAYER_HITS, COMBAT_HOSTILEPLAYER_MISSES, COMBAT_CREATURE_VS_SELF_HITS, COMBAT_CREATURE_VS_SELF_MISSES, COMBAT_CREATURE_VS_PARTY_HITS, COMBAT_CREATURE_VS_PARTY_MISSES, COMBAT_CREATURE_VS_CREATURE_HITS, COMBAT_CREATURE_VS_CREATURE_MISSES, COMBAT_FRIENDLY_DEATH, COMBAT_HOSTILE_DEATH, COMBAT_XP_GAIN, SPELL_SELF_DAMAGE, SPELL_SELF_BUFF, SPELL_PET_DAMAGE, SPELL_PET_BUFF, SPELL_PARTY_DAMAGE, SPELL_PARTY_BUFF, SPELL_FRIENDLYPLAYER_DAMAGE, SPELL_FRIENDLYPLAYER_BUFF, SPELL_HOSTILEPLAYER_DAMAGE, SPELL_HOSTILEPLAYER_BUFF, SPELL_CREATURE_VS_SELF_DAMAGE, SPELL_CREATURE_VS_SELF_BUFF, SPELL_CREATURE_VS_PARTY_DAMAGE, SPELL_CREATURE_VS_PARTY_BUFF, SPELL_CREATURE_VS_CREATURE_DAMAGE, SPELL_CREATURE_VS_CREATURE_BUFF, SPELL_TRADESKILLS, SPELL_DAMAGESHIELDS_ON_SELF, SPELL_DAMAGESHIELDS_ON_OTHERS, SPELL_AURA_GONE_SELF, SPELL_AURA_GONE_PARTY, SPELL_AURA_GONE_OTHER, SPELL_ITEM_ENCHANTMENTS, SPELL_BREAK_AURA, SPELL_PERIODIC_SELF_DAMAGE, SPELL_PERIODIC_SELF_BUFFS, SPELL_PERIODIC_PARTY_DAMAGE, SPELL_PERIODIC_PARTY_BUFFS, SPELL_PERIODIC_FRIENDLYPLAYER_DAMAGE, SPELL_PERIODIC_FRIENDLYPLAYER_BUFFS, SPELL_PERIODIC_HOSTILEPLAYER_DAMAGE, SPELL_PERIODIC_HOSTILEPLAYER_BUFFS, SPELL_PERIODIC_CREATURE_DAMAGE, SPELL_PERIODIC_CREATURE_BUFFS, SPELL_FAILED_LOCALPLAYER, COMBAT_HONOR_GAIN, COMBAT_FACTION_CHANGE, MONEY.

A match stores byte 1 at `DAT_00b4fe70 + groupIndex + (window - 1) * 0x98` and returns 0. No match returns 0 and stores nothing.

## RemoveChatWindowMessages

`RemoveChatWindowMessages` at `0x004a0f40`, catalog name `RemoveChatWindowMessages`, size 178. Same reads, same unsigned window test against 10, same 68-name compare, and the same failure return 0. The usage string is at `0x00844e10`. A match stores byte 0 at the same address. No opcode. No Lua results.

## AddChatWindowChannel

`AddChatWindowChannel` at `0x004a1000`, catalog name `AddChatWindowChannel`, size 593. Bad arguments call `luaL_error` with the string at `0x00844e48` and return 0. A window whose truncated value minus 1 is not below 10 returns 0. Success returns 1 after one Lua number has been pushed. No opcode.

Index 1 is a number. Index 2 must be type tag 3 or 4 and is a C string. Window records are stride `0x98` from `DAT_00b4fe70`. Channel rows inside one window: count uint32 at +0x48, name-pointer array at +0x4c, a second count at +0x58, id array at +0x5c.

Searches `DAT_00c0df18` records at `DAT_00c0df14`, stride `0x54`. The compared C string is at record `+0x30 + DAT_00c0e080 * 4`. On a match, `DAT_00b4b404` must be a non-null C string whose first byte is not 0; otherwise return 0 before any push. The id kept is the uint32 at the channel record+0x0, and the name kept is the matched string pointer. No match keeps id 0 and the Lua string.

Pushes that id as a number. If a name slot in this window compares equal, return 1 without another store. An empty name slot (`pointer == 0`) is filled by `SStr_Dup` at `0x0064a620` (not entered) of the name, with the C string at `0x00844334` and immediate `0x187`. The id is stored in the parallel slot. Return 1.

If every slot is full, the count at +0x48 becomes `old * 2`. `GrowPtrArray_PAD` at `0x004a3280` (not entered) is called with the added count and 1. The count at +0x58 becomes `old * 2` through `HTagPtrVec_GrowByExtraCount` at `0x00408d80` (not entered) with the added count and 1. The name is duplicated with immediate `0x18e` and the same path string, the id is stored, and every new slot above the old count is set to 0. Return 1.

## RemoveChatWindowChannel

`RemoveChatWindowChannel` at `0x004a1260`, catalog name `RemoveChatWindowChannel`, size 387. Returns 0. No Lua results. Bad arguments: `luaL_error` with the string at `0x00844e78`, then 0. No opcode.

Same window test as add: truncated index minus 1 must be below 10. Index 2 is resolved by `0x0049e880` (read above). A zero pointer returns 0.

Searches the same `0x54` channel records. The name field is the same `+0x30 + DAT_00c0e080 * 4`. On a match, `DAT_00b4b404` must be non-null and not empty; otherwise return 0. A nonzero matched name replaces the search string. Then walks this window's name slots. A case-insensitive match frees that pointer with `SMem3_FreeLockedAlways1` at `0x00646430` (not entered), the path string at `0x00844334`, and immediate `0x198`, then stores 0 in that name slot and 0 in the id slot at the parallel +0x5c array. No match returns 0.

## ProcessMapClick

`ProcessMapClick` at `0x004a7f30`, catalog name `ProcessMapClick`, size 110. Returns 0. No Lua results.

Both Lua index 1 and index 2 must be numbers, or `luaL_error` with the string at `0x00845438` and return 0. Both are read as floats. Calls `Player_C_BuildWorldMapOverlay_ByAreaMode` at `0x004a7540` (not entered) with the first float then the second. This body does not append an opcode.

## UpdateMapHighlight

`UpdateMapHighlight` at `0x004a7fa0`, catalog name `UpdateMapHighlight`, size 1645. If either Lua index is not a number, `luaL_error` with the string at `0x00845458` and return 0. Every other path returns 8. No opcode. The two arguments are floats; index 1 is x and index 2 is y.

`DAT_00845070` is a signed int. When it is >= 0 and `DAT_00b6e6b4` is nonzero, walk ids at `DAT_00b6e630`. A negative id is skipped. An id above `DAT_00c0d598` is skipped. The record is `*(DAT_00c0d594 + id * 4)`. A null record is skipped. Int32 fields, converted through the FPU:

- `+0x38 *` the float at `0x007ffdb8` (`0x3a82cf75`)
- `+0x34 *` the float at `0x007ffdb4` (`0x3ac43730`)
- `+0x40 *` the float at `0x007ffdb8`
- `+0x3c *` the float at `0x007ffdb4`

The `0x38/0x40` pair is the x interval and the `0x34/0x3c` pair is the y interval. Both widths must not equal the float 0 at `0x007ffd74`. The hit test is inclusive: low <= x <= high and low <= y <= high. The int32 at record+0x8 must be in `0 .. DAT_00c0e04c`, and `*(DAT_00c0e048 + that * 4)` must be non-null. The pushed C string is the pointer at that second record `+0x2c + DAT_00c0e080 * 4`. Then nil, then six 0.0. Return 8.

Otherwise `WorldMapArea_IdByAreaMode` at `0x004a7620` (not entered) is called with x then y. A result of 0, a negative result, a result above `DAT_00c0d5c0`, or a null `*(DAT_00c0d5bc + id * 4)` pushes nil, nil, and six 0.0, and returns 8.

If `DAT_00845070 >= 0` and the area record A is live, the int32 at A+0x8 must be in `0 .. DAT_00c0e04c` with a non-null `DAT_00c0e048` row. That row's C string at `+0x2c + DAT_00c0e080 * 4` is pushed, then nil, then six 0.0. Return 8. A failed row takes the two-nil path.

If `DAT_00845070 < 0`, the floats at A+0x10, A+0x14, A+0x18, and A+0x1c are compared with `fabs` against the float at `0x008029d4` (`0x34800000`). All four strictly below that constant take the two-nil path. Any one greater or equal continues.

The first result is a C string, or nil if the row is missing. If A+0x8 is 0, the index is the int32 at A+0x4 and the table is `DAT_00c0daa8` bounded by `DAT_00c0daac`; the string is at row `+0x10 + DAT_00c0e080 * 4`. If A+0x8 is nonzero, the index is A+0x8 and the table is `DAT_00c0e048` bounded by `DAT_00c0e04c`; the string is at row `+0x2c + DAT_00c0e080 * 4`. The second result is the C string pointer at A+0xc.

Width and height start at 64.0 (`0x42800000`) and a third integer starts at `0x80`. If A+0x8 is 0, walk `DAT_00c0d5a4` records at `DAT_00c0d5a0`, stride `0x34`, for a record whose uint32 at +0x4 equals A+0x4. On a hit, width is float(`(int32 at +0xc) - (int32 at +0x8) + 1`) and height is float(`(int32 at +0x14) - (int32 at +0x10) + 1`). The third integer is `TheTruncateItCalls` at `0x0040a2b0` (not entered) of the FPU value `(height * 256.0) / width`. The 256.0 is the float at `0x007ff9d4`. If A+0x8 is nonzero, width is float(A+0x10) minus float(A+0x14), height is float(A+0x18) minus float(A+0x1c), and the truncated value is `(height * 128.0) / width`. The 128.0 is the float at `0x0080653c`.

The low byte of that integer is widened while it is not a power of two: from bit 7 downward, the first set bit `i` replaces it with `1 << (i + 1)`. Then while `value * 8` is still below that low byte, the value is doubled. If the full integer is above `0x100`, add `((integer >> 8) + 1) * 0x100`.

If A+0x8 is 0 and width <= height, push width/height then 1.0. If width > height, push 1.0 then height/width. If no stride-`0x34` record matched, six 0.0 are still pushed and eax is 8, so ten values were pushed. If one matched, four more numbers are pushed and eax is 8 with no extra zeros. Those four are `width * (record+0x20) * float(0x00806528)`, `height * (record+0x20) * float(0x00806524)`, then `(31.3125 - (record+0x20)*32.0 + float(int32 at record+0x8) * (record+0x20) + float(record+0x18)) * float(0x00806528)`, then `(20.875 - (record+0x20)*32.0 + float(int32 at record+0x10) * (record+0x20) + float(record+0x1c)) * float(0x00806524)`. 32.0 is at `0x00806534`, 31.3125 at `0x00806530`, 20.875 at `0x0080652c`.

If A+0x8 is nonzero, push 1.0, then the full pre-rounding integer divided by the widened value. Walk `DAT_00c0d5b8` records at `DAT_00c0d5b4`, stride `0x20`. A hit is record+0x8 == 0 and record+0x4 == A+0x4. The four numbers are `(1.0 / (record+0x10 - record+0x14)) * width`, `(1.0 / (record+0x18 - record+0x1c)) * height`, `(1.0 / (record+0x10 - record+0x14)) * (record+0x10 - A+0x10)`, and `(1.0 / (record+0x18 - record+0x1c)) * (record+0x18 - A+0x18)`. 1.0 is the float at `0x007ff9d8`. Return 8. No hit pushes six more 0.0 and still returns 8, after the two strings and the two ratios.

## CreateWorldMapArrowFrame

`CreateWorldMapArrowFrame` at `0x004a8bb0`, catalog name `CreateWorldMapArrowFrame`, size 171. Returns 0. No opcode.

Lua index 1 must have type 5 (`Lua_TypeFromIndex2adr` at `0x006f3400`, not entered). Otherwise `luaL_error` with the string at `0x0084554c`. `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) is called with 0, then `lua_touserdata` at `0x006f3740` (not entered), then `Lua_lua_settop` at `0x006f3080` (not entered) with edx `0xfffffffe`. A null userdata is `luaL_error` with the string at `0x008455b8`. If `DAT_00cf0c10` is 0, `DAT_00ceef6c` is incremented and copied to `DAT_00cf0c10`. Calls the pointer at userdata+0x10 with that id (no fixed address, not entered). A zero al is `luaL_error` with the string at `0x00845574`. Otherwise `WorldMap_CreateArrowModel` at `0x004a7a80` (not entered) with ecx the userdata.

## CreateMiniWorldMapArrowFrame

`CreateMiniWorldMapArrowFrame` at `0x004a8c60`, catalog name `CreateMiniWorldMapArrowFrame`, size 171. Same reads, same `DAT_00ceef6c` / `DAT_00cf0c10` store, same indirect call at userdata+0x10, and the same return 0. Usage string at `0x008455fc`. Null userdata string at `0x00845670`. Failed indirect call string at `0x00845628`. The last call is `WorldMap_CreateMiniArrowModel` at `0x004a7b80` (not entered). No opcode.

## PositionWorldMapArrowFrame

`PositionWorldMapArrowFrame` at `0x004a8d20`, catalog name `PositionWorldMapArrowFrame`, size 512. Returns 0. No opcode.

If `DAT_00b6e6b8` is 0, return 0 and do not report usage. Lua index 1 and index 2 must both be type tag 3 or 4, or `luaL_error` with the string at `0x008456b8`. Offsets start at 0. Index 1 is a C string passed to `FrameXML_LookupAnchorPoint` at `0x006f1840` (not entered), which writes a uint32 through edx. A zero eax is `luaL_error` with the string at `0x00845754`. That uint32 is also the default relative point.

Index 2 is a C string. The object is `DAT_00b6e6b8 + 0x24`. The call is the pointer at `*(object)+0x28` (no fixed address, not entered) with the name. A zero result formats the string at `0x00845734` into a 0x80-byte buffer and `luaL_error`s it. A result equal to that object formats the string at `0x00845714` the same way. Both return 0.

If index 3 is type tag 3 or 4, that C string replaces the relative point through the same lookup. Failure is the unknown-point error. Only when index 4 and index 5 are both numbers are the offsets changed. Each float is divided by `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` (not entered) times the float 1024.0 at `0x007ffd68`, then passed through `GetScreenWidth_MulByScaleX` at `0x0041ae60` (not entered).

`CLayoutFrame_SetPoint` at `0x00767c70` (not entered) is called with ecx `DAT_00b6e6b8 + 0x24` and the stack arguments point id, frame pointer, relative point, offset x, offset y, and 1.

## PositionMiniWorldMapArrowFrame

`PositionMiniWorldMapArrowFrame` at `0x004a8f20`, catalog name `PositionMiniWorldMapArrowFrame`, size 512. Same argument reads, same point lookup, same scale of the two optional floats by 1024.0, and the same `CLayoutFrame_SetPoint` at `0x00767c70`. The object global is `DAT_00b6e6bc`, and the indirect name lookup is the pointer at `*(DAT_00b6e6bc + 0x24) + 0x28`. A zero global returns 0 with no usage error. The usage string is at `0x00845768`. The unknown-point, missing-frame, and self-anchor strings are the same three as the world-map function. Returns 0. No opcode.

## SelectStationery

`SelectStationery` at `0x004ae380`, catalog name `SelectStationery`, size 97. Returns 0. No opcode. The body only rejects a non-number, then stores one global.

Lua index 1 must be a number, or `luaL_error` with the string at `0x00846318`. The truncated value minus 1, compared unsigned with `DAT_00b6efb0`, must be below that count. Then `DAT_00b6efb4` is set to the uint32 at `**(DAT_00b6ee30 + index * 4)`. Otherwise `DAT_00b6efb4` is set to 0.

## SelectPackage

`SelectPackage` at `0x004ae550`, catalog name `SelectPackage`, size 64. Returns 0. No opcode. A non-number is `luaL_error` with the string at `0x00846358`, then 0.

The truncated value minus 1 is passed in ecx to `SelectPackage_StoreFirstDword` at `0x004adc90`, which was read. If the index is >= 0 and below `DAT_00c0da2c`, and the address `DAT_00c0da28 + index * 0x30` is not 0, `DAT_00b6efb8` is set to the uint32 at that record+0x0. Otherwise `DAT_00b6efb8` is set to 0.

## SendMail

`SendMail` at `0x004ae800`, catalog name `SendMail`, size 683. Returns 0. No Lua results.

Lua index 1 must be type tag 3 or 4, or `luaL_error` with the string at `0x00846374`. `DAT_00b6efc8` must be 0. The pair `DAT_00b6ef88`, `DAT_00b6ef8c` must not both be 0. `DAT_00b6efac` must be 0. The index-1 C string's first byte must not be 0. Index 2, if not type tag 3 or 4, is the empty string at `0x00882748`; its first byte must not be 0. Index 3 uses the same empty-string fallback and may be empty. Any failed check returns 0 without a send.

`DAT_00b6efb4` must be nonzero. If `DAT_00b6ef90` and `DAT_00b6ef94` are both 0, the following uint32 is 0; otherwise it is `DAT_00b6efb8`. Two more uint32s are `DAT_00b6efa4` and `DAT_00b6efa8`. When the `DAT_00b6ef90`/`DAT_00b6ef94` pair is not both 0, `TheTypedLookup` is called with that pair and `0x404`. A zero lookup, or a lookup whose two uint32s at object+0x114 differ from `TheActivePlayerGetter` with no immediate in this listing, takes the failure store: `ClientResult_MapToErrorId` at `0x00622630` (not entered), `Player_C_FormatIndexedMessage` with that result, then `DAT_00b6ef90`, `DAT_00b6ef94`, `DAT_00b6ef98`, `DAT_00b6ef9c`, and `DAT_00b6efa0` are set to 0, `FrameScript_SignalEvent` at `0x00703e50` (not entered) is called, and the function returns 0.

If `DAT_00b6efa4` is 0, a nonzero `DAT_00b6efa8` with a zero item guid returns 0. If `DAT_00b6efa4` is nonzero and `DAT_00b6efa8` is nonzero, return 0.

The packet opcode is uint32 `0x238`. Then the 8-byte guid `DAT_00b6ef88`/`DAT_00b6ef8c`, the three C strings (target, subject, body), uint32 `DAT_00b6efb4`, the uint32 chosen from 0 or `DAT_00b6efb8`, the 8-byte guid `DAT_00b6ef90`/`DAT_00b6ef94`, uint32 `DAT_00b6efa4`, uint32 `DAT_00b6efa8`, an 8-byte guid of 0, 0, and a uint8 0 (`0x00418070`, not entered). `TheSendFanIn`. Stores `DAT_00b6efac = 1` and `DAT_00b6efc8 = 1`. If buffer+0xc is not `0xffffffff`, calls the pointer at `0x007ff9e8`. The buffer first dword is `0x007ff9e4`.

## TakeInboxMoney

`TakeInboxMoney` at `0x004af7d0`, catalog name `TakeInboxMoney`, size 267. Returns 0. No Lua results.

Lua index 1 must be a number, or `luaL_error` with the string at `0x0084646c`. `DAT_00b6efc8` must be 0. `DAT_00b6ef88` or `DAT_00b6ef8c` must be nonzero. The truncated index minus 1, unsigned, must be below `DAT_00b6efc0`. The pointer at `*(DAT_00b6ef54 + index * 4)` must be non-null, and the uint32 at that record+0x140 must be nonzero. Otherwise return 0.

Opcode uint32 `0x245`, then the 8-byte guid `DAT_00b6ef88`/`DAT_00b6ef8c`, then the uint32 at the record+0x0. `TheSendFanIn`. Stores `DAT_00b6efc8 = 1`. Same `0x007ff9e4` buffer and `0x007ff9e8` release when buffer+0xc is not `0xffffffff`.

## TakeInboxItem

`TakeInboxItem` at `0x004af8e0`, catalog name `TakeInboxItem`, size 383. Returns 0. No Lua results. Bad argument: `luaL_error` with the string at `0x0084648c`.

Same busy, mailbox-guid, and index checks as TakeInboxMoney. The record's uint32 at +0x120 must be nonzero. Pushes `0x90`, calls `TheActivePlayerGetter`, then `TheTypedLookup` with ecx `0x10` and edx `0x008364b4`. A zero lookup calls `Player_C_FormatIndexedMessage` with `0x25` and does not send. A nonzero lookup calls `TheActivePlayerGetter` again with no immediate in this body and compares that 64-bit result with the two uint32s at `*(lookup+0x8)`. Equal reads the uint32 at `*(*(lookup+0xe68)+0xf70)`; not equal uses 0. The send runs only when that uint32 is >= the uint32 at the mail record+0x144. Otherwise message `0x25` and no store to `DAT_00b6efc8`.

Opcode uint32 `0x246`, the same 8-byte mailbox guid, and the uint32 at record+0x0. Then `DAT_00b6efc8 = 1` and the same release call.

## TakeInboxTextItem

`TakeInboxTextItem` at `0x004afa60`, catalog name `TakeInboxTextItem`, size 312. Returns 0. Bad argument: `luaL_error` with the string at `0x008464a8`. Same busy, mailbox-guid, and index checks.

The record must have a nonzero uint32 at +0x114 or a nonzero uint32 at +0x25c, and the byte at +0x148 masked with 4 must be 0. Otherwise return 0. Opcode uint32 `0x24a`, the mailbox guid, the uint32 at record+0x0, and the uint32 at record+0x25c. Stores `DAT_00b6efc8 = 1`. Same buffer release.

## ReturnInboxItem

`ReturnInboxItem` at `0x004afba0`, catalog name `ReturnInboxItem`, size 302. Returns 0. Bad argument: `luaL_error` with the string at `0x008464c8`. Same busy, mailbox-guid, and index checks.

The uint32 at record+0x4 must be 0. The uint32 at +0x120 or the uint32 at +0x140 must be nonzero. The byte at +0x148 masked with `0x0a` must be 0. Otherwise return 0. Opcode uint32 `0x248`, the mailbox guid, and the uint32 at record+0x0. Stores `DAT_00b6efc8 = 1`. Same buffer release.

## DeleteInboxItem

`DeleteInboxItem` at `0x004afcd0`, catalog name `DeleteInboxItem`, size 298. Returns 0. Bad argument: `luaL_error` with the string at `0x008464e8`. Same busy, mailbox-guid, and index checks.

Sends only when the byte at record+0x148 masked with `0x0a` is nonzero, or the uint32 at +0x4 is nonzero, or both the uint32 at +0x120 and the uint32 at +0x140 are 0. Opcode uint32 `0x249`, the mailbox guid, and the uint32 at record+0x0. Stores `DAT_00b6efc8 = 1`. Same buffer release.

## InboxItemCanDelete

`InboxItemCanDelete` at `0x004afe00`, catalog name `InboxItemCanDelete`, size 147. A non-number is `luaL_error` with the string at `0x00846508` and return 0. It does not read `DAT_00b6efc8` or the mailbox guid, and it sends nothing.

The truncated index minus 1 must be below `DAT_00b6efc0` and the pointer at `*(DAT_00b6ef54 + index * 4)` must be non-null. The same condition as DeleteInboxItem then pushes the double 1.0 (high dword `0x3ff00000`) and returns 1. Any other case, including a null record, pushes nil and returns 1.

Not entered: 0x00408d80, 0x0040a2b0, 0x00418070, 0x00418190, 0x004181f0, 0x00418370, 0x00418430, 0x0041ad70, 0x0041ae60, 0x004592b0, 0x00468460, 0x00468550, 0x0047db40, 0x00493aa0, 0x00496720, 0x0049be50, 0x0049eb70, 0x0049ee70, 0x0049f7a0, 0x004a3280, 0x004a7540, 0x004a7620, 0x004a7a80, 0x004a7b80, 0x005ab630, 0x005ed430, 0x005fa550, 0x005fd680, 0x005fe2f0, 0x0060c6a0, 0x0060c6c0, 0x00611cf0, 0x00622630, 0x00646430, 0x0064a3c0, 0x0064a3f0, 0x0064a4c0, 0x0064a620, 0x0064a7f0, 0x0064ac60, 0x0064b4f0, 0x006f1840, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f3bc0, 0x006f4940, 0x00703e50, 0x00767c70, 0x007ff9e8
