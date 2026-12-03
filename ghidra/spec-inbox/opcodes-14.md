# opcodes-14

Server handlers. Each opcode is registered from `0x005e3010` onto one function. None of these bodies compare the opcode. The opcode selects the function. Switches below are on packet fields. `TheTypedLookup` at `0x00468460` was opened: `ecx` is a bit mask tested against the dword at `[[result+8]+8]`, the two stack dwords are the key, `ret 0xc` pops a third stack dword that the body does not read, and `edx` is not read. The decompiler prints that unread dword as the type. `TheActivePlayerGetter` at `0x00468550` was opened: it ignores the pushed dword, returns the uint32 pair at `DAT_00b41414+0xc0` and `DAT_00b41414+0xc4`, or 0,0 when `DAT_00b41414` is 0. Player lookups in this batch use mask `0x10`, unread stack dword `0x90`, and `edx` = `0x0085f948` (`Player_C.h`, not read). Where a handler returns 1 on every path, that is the only return.

## 0x00000079

`Player_C_GroupSetLeader` at `0x005e67d0`, size 122. This opcode selects this function. No opcode compare.

Reads one C string, cap `0x30`, through `TheCStringReader` at `0x004191b0` (not entered).

Looks up the active-player pair with mask `0x10`. Compares the lookup with 0. Nonzero calls `Object_C_GetNameOrUnknown` at `0x00609210` (not entered) with 0, then `SStr_CmpNI` at `0x0064a4c0` (not entered) of that result against the string, length `0x30`. Compare not equal: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x3f` and the string, return 1. Compare equal, or lookup 0: same formatter with `0x40` and no string, return 1. No store.

## 0x00000077

`Opcode0077_ClearPartyAndLeader` at `0x005e6850`, size 37. This opcode selects this function. Reads nothing.

`PartyFrame_ClearMembers` at `0x004e84a0` (not entered) is called with `ecx` = 1. `Party_SetGuidIndexAndSignal` at `0x004e8250` (not entered) is called with two uint32 zeros. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) is called with `0x46`. No store. Returns 1.

## 0x0000007c

`Party_ClearIfOccupiedOn7c` at `0x005e6880`, size 46. This opcode selects this function. Reads nothing.

`PartyFrame_CountOccupiedSlots` at `0x004e86d0` (not entered) is compared with 0. Nonzero calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x43`. Zero skips that call. Then `PartyFrame_ClearMembers` at `0x004e84a0` (not entered) with `ecx` = 1, and `Party_SetGuidIndexAndSignal` at `0x004e8250` (not entered) with two uint32 zeros. No store. Returns 1.

## 0x0000007f

`SMSG_PartyCommandResult_Handle` at `0x005e68b0`, size 353. This opcode selects this function. It does not switch on the opcode. The switch is on the third field.

Reads, in order: one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), one C string cap `0x30` through `TheCStringReader` at `0x004191b0` (not entered), one uint32 through `CDataStore_ReadU32`. Call the first uint32 `at_op` and the second `at_result`.

`at_result` == 0 and `at_op` == 0 and the string's first byte != 0: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x3a` and the string, return 1. Same result and `at_op` == 2: `PartyFrame_ClearMembers` at `0x004e84a0` (not entered), `Party_SetGuidIndexAndSignal` at `0x004e8250` (not entered) with 0,0, formatter with `0x42`, return 1. Same result and any other `at_op`, or result 0 with an empty string: no call, return 1.

`at_result` != 0 selects the switch:

- 1: formatter `0x47` and the string, return 1
- 2: formatter `0x49` and the string, return 1
- 3: formatter `0x4a`, return 1
- 4: formatter `0x3d` and the string, return 1
- 5: formatter `0x48`, return 1
- 6: formatter `0x4b`, return 1
- 7: formatter `0xff`, return 1
- 8: formatter `0x13d` and the string, then the shared return 1
- any other value: return 1

No store in this function.

## 0x0000007d

`igPlayerInviteAccept` at `0x005e6a40`, size 1237. This opcode selects this function. No opcode compare. It does not switch on a packet field; the first byte is compared with 0.

Reads, in order:

1. One byte (`at_flag`) through `TheByteReader` at `0x00418cb0` (not entered).
2. One byte (`at_mask`) through `TheByteReader`.
3. One uint32 count through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).
4. Count times, while the index is below the count: a C string cap `0x30` through `TheCStringReader` at `0x004191b0` (not entered), 8 bytes through `TheEightByteReader` at `0x004190b0` (not entered), one byte through `TheByteReader` into a per-index slot, one byte (`at_sub`) through `TheByteReader`.
5. After that loop, 8 bytes through `TheEightByteReader` (`at_leader`).
6. Only when count != 0: one byte, 8 bytes (`at_loot`), one byte, one byte, all through `TheByteReader`, `TheEightByteReader`, `TheByteReader`, `TheByteReader`. The three bytes in this tail are not referenced again in this function.

Before the member loop the function calls `0x00491920` four times. That address is a `jmp 0x004e81a0`. No arguments were recovered. `0x004e81a0` was not entered. Each call's 8-byte return is kept. A nonzero return sets a local "had member" flag and copies `0x52` uint32s (`0x148` bytes). The copy source is 0 when the 8 bytes at `DAT_00bc6f48 + index*8` are 0; otherwise the source is `DAT_00bc70b0 + index*0x148`. `PartyFrame_ClearMembers` at `0x004e84a0` (not entered) runs next. If `DAT_00b713e0` != 0, the "had member" flag is set.

For each member whose 8 bytes are not the active-player pair, the 8 bytes and `at_sub` are kept in side arrays. The member is passed to `PartyFrame_StoreMember` at `0x004e82d0` (not entered) only when `(at_sub xor at_mask) & 0x7f` == 0 and fewer than 4 members have already been stored. A guid equal to the active player is skipped and is not stored. On a store, if "had member" is 0, a local "announce" flag is set. If "had member" is nonzero, the new guid is sought in the four old guids. Not found and `at_flag` == 0: formatter `0x45` with that member's string, and the announce flag is set. The listing does not pass the copied `0x148` bytes into `PartyFrame_StoreMember`.

Then `FrameScript_SignalEvent` at `0x00703e50` (not entered), no arguments recovered, then `Party_SetGuidIndexAndSignal` at `0x004e8250` (not entered) with `at_leader`.

If the announce flag is set, `MasterSoundEffects_PlayNamed` at `0x00458030` (not entered) is called. Its result is not tested. The following compare is "had member" == 0, the active-player pair equals `at_leader`, and the last member string's first byte != 0. All three: formatter `0x45` with that string.

If `at_flag` == 0, each of the four old guids that is nonzero and is absent from the stored-member guid list (length = count): `NameCache_GetOrQuery` at `0x0055f080` (not entered) with the guid, an out slot, and three zeros. Nonzero result: formatter `0x41` with that result. Then `TheTypedLookup` with mask `0x8`, that guid, unread stack dword `0x7cd`, `edx` = `0x0086018c` (`Player_C.cpp`, not read). Lookup 0: `GameUI_ClearTarget` at `0x00493910` (not entered) with the guid. Lookup nonzero: the pointer at object `at_0x110` is taken; if its first 8 bytes are 0, the pointer is advanced 8 bytes. If that 8 bytes is 0, no clear. If nonzero, a second lookup uses mask `0x8`, that 8 bytes, unread stack dword `0x7d0`. Second lookup 0: `GameUI_ClearTarget` with that second guid. Second lookup nonzero: no clear.

If count != 0, `Loot_PublishMethodAndThreshold` at `0x004e86f0` (not entered) is called with `at_loot` only.

`at_flag` == 0: `RaidInfo_ClearRoster` at `0x004ba550` (not entered). `at_flag` != 0: if count != 0, the active-player pair is appended, with `at_mask` and the byte 1, and the count passed on is count+1; if count == 0 the count passed on is 0. Then `RaidInfo_ApplyRoster` at `0x004ba5f0` (not entered) with the per-index byte array and that count.

`DAT_00b713e0` is sampled before the raid calls. If it is still 0 when it was 0, or still nonzero when it was nonzero, return 1. If it changed, look up the active player with mask `0x10`. Nonzero calls `Player_C_WalkObjectsIfPlayer` at `0x005eb070` (not entered). Returns 1 either way. No failure return other than 1.

## 0x00000083

`Opcode0083_GuildInviteRequest` at `0x005e6f20`, size 89. This opcode selects this function.

Reads two C strings through `TheCStringReader` at `0x004191b0` (not entered): cap `0x30`, then cap `0x60`. `GameUI_PostGuildInviteRequest` at `0x0048f450` (not entered) has no recovered arguments. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) is called with `0x4f` and both strings, first string then second. No compare. No store. Returns 1.

## 0x00000086

`Opcode0086_FormatMessage55` at `0x005e6f80`, size 45. This opcode selects this function.

Reads one C string, cap `0x30`, through `TheCStringReader` at `0x004191b0` (not entered). `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) is called with `0x55` and that string. No compare. No store. Returns 1.

## 0x00000088

`Chat_ShowGuildNameAndInfo` at `0x005e6fb0`, size 261. This opcode selects this function.

Reads one C string, cap `0x60`, through `TheCStringReader` at `0x004191b0` (not entered), then five uint32s through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Exe strings referenced from this function are `GUILD_NAME_TEMPLATE` and `GUILD_INFO_TEMPLATE`. The listing calls `FrameScript_GetText` at `0x00703bf0` (not entered) with argument 0 both times, so this listing does not show which string pointer is passed.

First `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) writes a `0x800`-byte buffer from the first `GetText` result and the C string. Then `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) with ten zeros; the buffer is not in that argument list. Second printf uses the second `GetText` result and the five uint32s in the order 2nd, 1st, 3rd, 4th, 5th. Second `ChatFrame_DisplayChatLine` again with ten zeros. No compare. No store. Returns 1.

## 0x000001f2

`Opcode01F2_StoreGuid` at `0x005e70c0`, size 37. This opcode selects this function.

Reads 8 bytes through `TheEightByteReader` at `0x004190b0` (not entered). `Player_C_StoreOpcode1f2Guid` at `0x004f5840` (not entered) is called with `ecx` = that 8-byte slot. No compare. No store in this function. Returns 1.

## 0x000001f1

`Player_C_TabardSaveIndex` at `0x005e70f0`, size 144. This opcode selects this function. The switch is the uint32, not the opcode.

Reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered). Signed compare: the value must be >= 0 and < 6. Outside that range: no store, return 1.

Inside the range, the message id is the uint32 at `DAT_0085fe88 + index*4`. Measured dwords at `0x0085fe88`: index 0 `0x12a`, 1 `0x12b`, 2 `0x12c`, 3 `0x12d`, 4 `0x12e`, 5 `0x1d1`. If that dword != `0x1d1`, `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) is called with it. Index 5 is `0x1d1`, so it skips the formatter. Then one byte 0 is stored at `DAT_00c4d780` (`mov byte ptr`).

Index == 0: active-player lookup, mask `0x10`. Nonzero: `GuildCache_Remove` at `0x00561d20` (not entered) with the uint32 at `[player+0xe68]+0xc`, return 1. Lookup 0: the byte store already happened, return 1. Index != 0: `FrameScript_SignalEvent` at `0x00703e50` (not entered), no arguments recovered, return 1.

## 0x00000092

`profanityFilter` at `0x005e7180`, size 857. Opcode `0x92` selects this function. The switch is the first byte, not the opcode.

Reads one byte (`at_cmd`) through `TheByteReader` at `0x00418cb0` (not entered), one byte count through `TheByteReader`, then count C strings, each cap `0x100`, through `TheCStringReader` at `0x004191b0` (not entered), placed at stride `0x100`. The function has three `0x100` buffers. A count above 3 still reads that many strings. Arms `0xc` and `0xd` then read 8 more bytes through `TheEightByteReader` at `0x004190b0` (not entered). Other arms do not.

`at_cmd` selects the arm:

- 0: message id `0x59`, then the count format below
- 1: message id `0x5a`, then the count format
- 2: `StormHashC4edb0_FindEqualName` at `0x0063de30` (not entered), no arguments recovered. If that result is 0, or the uint32 at result `at_0x28` != 0, `ChatFrame_FilterProfanity` at `0x004a1a60` (not entered) is called with `ecx` = the first string and `dl` = 0. Then `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with `0x11c`, the exe string `%s` at `0x0082e280`, and the first string. Then `GuildRoster_SignalUpdate198` at `0x004d1160` (not entered) and return 1. No indexed message.
- 3: message id `0x57`, then the count format
- 4: message id `0x5c`, then the count format
- 5: message id `0x5d`, then the count format
- 6: message id `0x6a`, then the count format
- 7: message id `0x6b`, then the count format
- 8: message id `0x6c`, then the count format
- 9, and every other byte except 10, `0xb`, `0xc`, and `0xd`: message id `0x69`, then the count format
- 10: active-player lookup, mask `0x10`. Lookup 0 returns 1 and does not signal the roster. Nonzero: `GuildStats_GetOrQuery` at `0x00560e30` (not entered) with the uint32 at `[player+0xe68]+0xc` and an out slot of two zeros, plus three zero arguments. Result 0 returns 1. Nonzero: `SStr_AtoiSigned` at `0x0064ac60` (not entered) of the first string, then `SStr_CopyCapped` at `0x0064a5a0` (not entered) from the second string into `record + 100 + atoi*0x40`, cap `0x40`. Falls through to arm `0xb`.
- `0xb`: no message. `GuildRoster_SignalUpdate198` and return 1.
- `0xc`: the extra 8 bytes. Active-player lookup mask `0x10`; 0 returns 1. The uint32 at `DAT_00c4d3c4+0x28` == 0 returns 1. `Object_C_GetNameOrUnknown` at `0x00609210` (not entered) with 0, then `SStr_CmpN` at `0x0064a480` (not entered) against the first string, length `0x7fffffff`. Compare equal (0) returns 1. `profanityFilter_MatchStride20` at `0x005ae810` (not entered) with the 8 bytes; nonzero returns 1. Otherwise formatter `0x106` with the first string twice. Return 1. Does not call the roster signal.
- `0xd`: same reads and the same four failure returns as `0xc`. The success call is formatter `0x107` with the first string once. Return 1. No roster signal.

Count format, used by the arms that set a message id: count == 1 passes the first string; count == 2 passes the first two; count == 3 passes the first three; any other count, including 0, passes no string. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered). Then `GuildRoster_SignalUpdate198` and return 1.

## 0x00000093

`SMSG_GuildCommandResult_Handle` at `0x005e7520`, size 642. Opcode `0x93` selects this function. It switches on the third field, then on the first field, not on the opcode.

Reads one uint32 (`at_cmd`) through `CDataStore_ReadU32` at `0x00418e30` (not entered), one C string cap `0x60` through `TheCStringReader` at `0x004191b0` (not entered), one uint32 (`at_result`) through `CDataStore_ReadU32`. Formatter is `Player_C_FormatIndexedMessage` at `0x00496720` (not entered).

`at_result` == 0 switches on `at_cmd`:

- 0: formatter `0x4d` and the string, return 1
- 1: formatter `0x4e` and the string, return 1
- 3: formatter `0x5b` and the string, return 1
- `0xe`: formatter `0x58` and the string, return 1
- `0x13` and `0x14`: jump to the body of the `at_result` == `0x14` arm, past the `at_cmd` == 5 test, so `GuildRoster_SignalUpdate198` at `0x004d1160` (not entered) runs, then return 1
- any other `at_cmd`: return 1

`at_result` != 0 switches on `at_result`:

- 1: formatter `0x69`, return 1
- 2: formatter `0x53`, return 1
- 3: formatter `0x50` and the string, return 1
- 4: formatter `0x52`, return 1
- 5: formatter `0x51` and the string, return 1
- 6: formatter `0x73`, return 1
- 7: formatter `0x74` and the string, return 1
- 8: if `at_cmd` == 3, formatter `0x6e`; otherwise formatter `0x56`. Return 1
- 9: formatter `0x65`, return 1
- 10: formatter `0x64` and the string, return 1
- `0xb`: formatter `0x63` and the string, return 1
- `0xc`: formatter `0x6d`, return 1
- `0xd`: formatter `0x71` and the string, return 1
- `0xe`: formatter `0x72` and the string, return 1
- `0x11`: formatter `0x6f`, return 1
- `0x12`: formatter `0x70`, return 1
- `0x13`: formatter `0x13d` and the string, return 1
- `0x14`: if `at_cmd` == 5, `GuildRoster_SignalUpdate198`. Any other `at_cmd` skips it. Return 1
- `0xf`, `0x10`, and every other value: return 1

No store in this function.

## 0x000002f5

`Player_C_FormatHHMMMessage` at `0x005e7830`, size 183. This opcode selects this function. No opcode compare.

Reads one uint32 (`at_bits`) through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), then one uint32 (`at_ticks`) through `CDataStore_ReadU32` at `0x00418e30` (not entered). `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) writes a `0x1e`-byte buffer with the exe string `%2d:%02d` and the two integers `(at_ticks / 0x3c) / 0x3c` and `(at_ticks / 0x3c) % 0x3c`.

`(at_bits & 0x1000)` != 0: formatter `0x1c0` with the buffer, return 1. Else `(at_bits & 0x2000)` != 0: formatter `0x1c1` with the buffer, return 1. Else signed `at_bits` < 0: formatter `0x1c2` with no buffer. Else no formatter. Returns 1. No store. `0x1000` wins over `0x2000` and over the sign bit. `0x2000` wins over the sign bit.

## 0x00000328

`Player_C_TicketStatus` at `0x005e78f0`, size 153. This opcode selects this function. The compare is the uint32, not the opcode.

Reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered). It must be > 0 and < 4. Outside that range, including 0 and values >= 4: return 1, no store.

- 1: active-player lookup, mask `0x10`. Nonzero calls `Player_C_SendGMTicketQuery` at `0x005efbb0` (not entered) and returns 1. Zero returns 1.
- 2: `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with `0x18a`, the exe string `%d%s%f%f%f%d%d`, 0, the address `DAT_00882748`, `0xffffffff`, `0xffffffff`, `0xffffffff`, 0, 0. The bytes at `0x00882748` in the image are 0. Return 1.
- 3: `FrameScript_SignalEvent` at `0x00703e50` (not entered), no arguments recovered, return 1.

No store.

## 0x00000127

`Player_SetItemClassProficiency` at `0x005e7b70`, size 71. This opcode selects this function.

Reads one byte through `TheByteReader` at `0x00418cb0` (not entered), then one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Stores that uint32 at `DAT_00c4d4a0 + byte*4`. `ConsoleClient_VWriteLineStack08` at `0x0063cd50` (not entered) is called with the exe string `Proficiency in item class %d set to %08x`, the byte, and the uint32. No compare. Returns 1.

## 0x0000015b

`Player_C_ResurrectRequest` at `0x005e7bc0`, size 224. This opcode selects this function.

Reads, in order: 8 bytes through `TheEightByteReader` at `0x004190b0` (not entered), one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), that many bytes through `CDataStore_ReadSpan` at `0x00419ac0` (not entered) into a pointer, one byte, one byte, both through `TheByteReader` at `0x00418cb0` (not entered).

Stores, before the lookup, all dword writes: `DAT_00c4d760` = low uint32 of the 8 bytes, `DAT_00c4d764` = high uint32, `DAT_00c4d768` = the first trailing byte zero-extended, `DAT_00c4d76c` = the second trailing byte zero-extended.

Active-player lookup, mask `0x10`. Lookup 0 returns 1. Lookup nonzero and the counted bytes' first byte != 0: `Player_C_ShowResurrectRequest` at `0x005ded50` (not entered) with that pointer, return 1. First byte == 0: `NameCache_GetOrQuery` at `0x0055f080` (not entered) with the 8 bytes, the address of the low uint32, `Player_C_ResurrectName` at `0x005e7ca0` (not entered), and two zeros. Nonzero result: `Player_C_ShowResurrectRequest` with that result. Returns 1.

## 0x000002bc

`Opcode02bc_SignalScreenshotBool` at `0x005e7d40`, size 37. This opcode selects this function.

Reads one byte through `TheByteReader` at `0x00418cb0` (not entered). Compares the byte with 0. `cl` is 1 if nonzero and 0 if zero. `FrameScript_SignalEvent208Bool` at `0x0048f400` (not entered) is called with that `cl`. No store. Returns 1.

## 0x00000115

`Opcode0115_ReadGuidReturn1` at `0x005e7d70`, size 29. This opcode selects this function.

Reads 8 bytes through `TheEightByteReader` at `0x004190b0` (not entered) and does not pass them on. No compare. No store. Returns 1.

## 0x0000014e

`Player_C_CancelCombat` at `0x005e7dd0`, size 46. This opcode selects this function. Reads nothing.

Active-player lookup, mask `0x10`. Nonzero calls `ActivePlayer_StopAttackAndCancelCast` at `0x005ecac0` (not entered) with `ecx` = the lookup result. Zero skips that call. No store. Returns 1.

## 0x0000024b

`Player_C_SpellLogMiss` at `0x005e7e00`, size 396. Opcode `0x24b` selects this function. No opcode compare.

Reads, in order: one uint32 (`at_spell`) through `CDataStore_ReadU32` at `0x00418e30` (not entered), zeroed first; 8 bytes (`at_caster`) through `TheEightByteReader` at `0x004190b0` (not entered), zeroed first; one byte through `TheByteReader` at `0x00418cb0` (not entered), kept as 0 or 1; one uint32 count through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), zeroed first.

`at_spell` < 0, or `at_spell` > `DAT_00c0d78c`: the spell pointer is 0. Otherwise the spell pointer is the uint32 at `DAT_00c0d788 + at_spell*4`. `at_spell` == `DAT_00c0d78c` is inside the table.

Count 0: no further read, return 1. Count times:

- 8 bytes (`at_target`) through `TheEightByteReader`
- one byte (`at_miss`) through `TheByteReader`, written into the low byte after the upper 24 bits of that slot are cleared

If the 0-or-1 byte is 0: when the spell pointer != 0 and the uint32 at spell `at_0x18` masked with `0x100` is 0, call `UnitCombatLog_EmitHitModifierInRange` at `0x00494720` (not entered) with no recovered arguments, `UnitCombatLog_FormatMissResult` at `0x0062bab0` (not entered) with `at_caster`, `at_target`, and the constant 1, then `TheTypedLookup` mask `0x8` on `at_target`, unread stack dword `0x18ea`, `edx` = `0x0086018c` (not read). Nonzero lookup: `UnitCombatLog_C_SubmitMiss` at `0x00607140` (not entered) with a pointer to `at_caster`, `at_miss`, and the spell pointer. Spell pointer 0, or the `0x100` bit set, skips those calls. The 8 bytes and the miss byte were still read.

If the 0-or-1 byte is 1: two floats through `TheFloatReader` at `0x00419130` (not entered), then `RetPop16_5` at `0x006301f0` (not entered) with a pointer to `at_target`, the miss-byte slot, and the two floats. The spell pointer is not tested on this path.

Returns 1. No store in this function.

## 0x0000024c

`SpellLog_024c_EffectDispatch` at `0x005e7f90`, size 235. Opcode `0x24c` selects this function. The decompiler treated the jump at `0x005e8074` as a call that returns. The bytes are `jmp dword [edx*4+0x005e8430]`. Every arm jumps back into the loop at `0x005e8404`. The handler's own epilogue, at `0x005e8039` and again at `0x005e841f`, is `mov eax, 1; ret 8`.

Reads before the loop: `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered) with destination `[ebp-0x10]`. Both dwords of that slot are read later, so the destination is 8 bytes. The on-wire width is inside `0x00642ed0`. Then one uint32 (`at_id`) through `CDataStore_ReadU32` at `0x00418e30` (not entered), zeroed first. Then one uint32 outer count through `CDataStore_ReadU32`, zeroed first.

Outer count <= 0: return 1. Otherwise, for each outer record: one uint32 type and one uint32 inner count, both through `CDataStore_ReadU32`, each zeroed first.

Inner count == 0 and outer count == 1 and type == 3: `UnitCombatLog_C_RouteSpellCastLog` at `0x0062ace0` (not entered) with `ecx` = the header 8 bytes, `edx` = an 8-byte slot of zeros, stack = `at_id`, then return 1. No added read.

Inner count <= 0 on any other record: no call, next outer record.

Inner count > 0: the arm below runs inner-count times. The type is not read again. `(type - 1) > 0x7d` (type 0, type >= `0x7f`, or a negative type) goes to `0x005e83e3`. Otherwise the byte at `0x005e845c + (type-1)` indexes the 11 pointers at `0x005e8430`. Measured non-default types:

- type 1 → `0x005e8182`
- type 8 → `0x005e807b`
- types `0x12`, `0x26`, `0x3f`, `0x45`, `0x4f`, `0x5b`, `0x6c`, `0x71`, `0x72`, `0x74`, `0x7d`, `0x7e` → `0x005e81d8`
- type `0x13` → `0x005e8107`
- type `0x18` → `0x005e814f`
- types `0x21` and `0x3b` → `0x005e82b2`
- type `0x44` → `0x005e8222`
- type `0x65` → `0x005e827f`
- type `0x66` → `0x005e839b`
- type `0x6f` → `0x005e8301`
- every other type in 1..`0x7e` → `0x005e83e3`

Arm reads and calls, each repeated inner-count times. "Header 8" is the 8 bytes from `0x00642ed0`. Callees were not entered.

- `0x005e83e3`: no added read. `0x0062ace0` with `ecx` = header 8, `edx` = 8 zero bytes, stack = `at_id`.
- `0x005e8182`: 8 bytes through `0x004190b0`. If both uint32s equal the header 8, no call. Else `0x0062ace0` with `ecx` = header 8, `edx` = the new 8 bytes, stack = `at_id`.
- `0x005e81d8`: 8 bytes through `0x004190b0`, then `0x0062ace0` with `ecx` = header 8, `edx` = the new 8 bytes, stack = `at_id`.
- `0x005e807b`: 8 bytes through `0x004190b0`, one uint32 through `0x00418eb0`, a second uint32 through `0x00418eb0`, one float through `0x00419130`. Call `0x0062dbf0` with `ecx` = header 8, `edx` = the new 8 bytes, and four stack values nearest-first: `at_id`, the second new uint32, the first new uint32, the float.
- `0x005e8107`: 8 bytes through `0x004190b0`, one uint32 through `0x00418eb0`. Call `0x0062d9f0` with `ecx` = the new 8 bytes, `edx` = the new uint32, stack = `at_id`.
- `0x005e814f`: one uint32 through `0x00418e30`. Call `0x0062d8d0` with `ecx` = header 8, `edx` = the new uint32. No stack argument.
- `0x005e82b2`: 8 bytes through `0x004190b0`. Call `0x0062dc10` with `ecx` = header 8, `edx` = the new 8 bytes, stack = `at_id`.
- `0x005e8222`: 8 bytes through `0x004190b0`, one uint32 through `0x00418e30`. Call `0x00626a10` with `ecx` = header 8, `edx` = the new 8 bytes, stack = the new uint32.
- `0x005e827f`: one uint32 through `0x00418e30`. Call `0x0062d800` with `ecx` = header 8, `edx` = the new uint32. No stack argument.
- `0x005e839b`: 8 bytes through `0x004190b0`. Call `0x0062e360` with `ecx` = header 8, `edx` = the new 8 bytes. No stack argument.
- `0x005e8301`: 8 bytes through `0x004190b0`, then two uint32s through `0x00418e30`. Both uint32s == `0xffffffff`: call `0x0062e190` with `ecx` = header 8, `edx` = the new 8 bytes, stack = `at_id`. Otherwise call `0x0062e050` with `ecx` = header 8, `edx` = the new 8 bytes, and three stack values nearest-first: the first new uint32, `at_id`, the second new uint32.

After the inner counter reaches 0, the outer index advances. When it reaches the outer count, return 1. No store in this function.

## 0x0000024f

`Player_C_SpellDamageShield` at `0x005e84e0`, size 191. Opcode `0x24f` selects this function.

Reads two 8-byte values through `TheEightByteReader` at `0x004190b0` (not entered), each zeroed first, then two uint32s through `CDataStore_ReadU32` at `0x00418e30` (not entered), each zeroed first. Call them `at_a`, `at_b`, `at_u0`, `at_u1`.

`UnitCombatLog_C_LogDamageShield` at `0x0062ca20` (not entered) is called at `0x005e8552` with `ecx` = `at_a` and `edx` = `at_b`. `ebx` and `esi` are also pushed; this pass did not identify those two stack values. `TheTypedLookup` uses mask `0x8` on `at_b`, unread stack dword `0x197b`, `edx` = `0x0086018c` (not read). Nonzero: `Unit_C_SubmitCombatNumber` at `0x006128b0` (not entered) with `ecx` = the lookup result and a pointer to `at_a` pushed. Zero skips that call. Then `UnitCombatLog_EmitHitModifierFwd` at `0x004946b0` (not entered). No store in this function. Returns 1.

## 0x0000032f

`SMSG_SpellInstakillLog_Handle` at `0x005e85a0`, size 62. Opcode `0x32f` selects this function.

Reads 8 bytes through `TheEightByteReader` at `0x004190b0` (not entered), then one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), zeroed first. `UnitCombatLog_C_LogInstakill` at `0x0062cbe0` (not entered) is called with `ecx` = the 8 bytes and `edx` = the uint32. No compare. No store. Returns 1.

## 0x00000250

`Player_C_SpellNonMeleeDamageLog` at `0x005e85e0`, size 986. Opcode `0x250` selects this function. No opcode compare.

Reads, in order, measured from `0x005e85e0`:

1. `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered), destination `[ebp-0x40]`. Later reads use both `[ebp-0x40]` and `[ebp-0x3c]`, so the slot is 8 bytes (`at_g0`). On-wire width is inside `0x00642ed0`.
2. The same reader, destination `[ebp-0x38]` (`at_g1`, the following dword is the pair's high half).
3. One uint32 `at_spell` through `CDataStore_ReadU32` at `0x00418e30` (not entered), zeroed first.
4. One uint32 `at_amt` through `CDataStore_ReadU32`, zeroed first.
5. One byte `at_b0` through `TheByteReader` at `0x00418cb0` (not entered).
6. One uint32 `at_u1` through `CDataStore_ReadU32`, zeroed first.
7. One uint32 `at_u2` through `CDataStore_ReadU32`, zeroed first.
8. One byte, kept as 0 or 1 in `at_periodic`.
9. One byte that is overwritten before any compare. It is read and not used.
10. One uint32 `at_u3` through `CDataStore_ReadU32`, zeroed first.
11. One uint32 `at_flags` through `CDataStore_ReadU32`, zeroed first.
12. One byte, kept as 0 or 1 in `at_more`.

`at_spell` < 0 or `at_spell` > `DAT_00c0d78c`: spell pointer 0. Else the pointer is the uint32 at `DAT_00c0d788 + at_spell*4`.

`(at_flags & 8)` != 0: `UnitCombatLog_C_LogSplitDamage` at `0x0062de60` (not entered) with `at_spell` and `at_amt`. Spell pointer 0, or the uint32 at spell `at_0x18` masked with `0x100` != 0: return 1. Otherwise `UnitCombatLog_EmitHitModifierFwd` at `0x004946b0` (not entered) with `at_b0` and 0, return 1. `at_more` does not add floats on this path.

`(at_flags & 8)` == 0 and `at_periodic` == 0: `UnitCombatLog_C_LogSpellDamage` at `0x0062cd80` (not entered) with `at_spell`, `at_amt`, `at_b0`, `at_u1`, `at_u2`, `at_u3`, `at_flags`. `at_periodic` != 0: `UnitCombatLog_C_LogPeriodicSpell` at `0x0062d9a0` (not entered) with `at_spell`, `at_amt`, `at_b0`, `at_u1`, `at_u2`.

Then, only when the spell pointer != 0 and spell `at_0x18` masked with `0x100` is 0: a local mask starts at 0. Bit 1 of `at_flags` (`(at_flags >> 1) & 1`) sets `0x80`. `at_u1` != 0 sets `0x20`. `at_u3` != 0 sets `0x800`. `at_u2` != 0 sets `0x40`. `UnitCombatLog_EmitHitModifierFwd` is called with `at_b0` and that mask. `TheTypedLookup` uses mask `0x8` on `at_g0`, unread stack dword `0x19c7`, `edx` = `0x0086018c` (not read). Lookup 0 skips the next call. Lookup nonzero and `at_amt` != 0: `Unit_C_SubmitCombatNumber` at `0x006128b0` (not entered) with a pointer to `at_g1`, `at_amt`, the spell pointer, and the bit-1 byte slot. Lookup nonzero and `at_amt` == 0: if `at_u1`, `at_u3`, and `at_u2` are all 0, no miss call. Otherwise `UnitCombatLog_C_SubmitMiss` at `0x00607140` (not entered) with a pointer to `at_g1`, the spell pointer, and the constant 10 if `at_u1` != 0, else 5 if `at_u3` != 0, else 2 if `at_u2` != 0.

If `at_more` != 0, after the split early-return has already left: `(at_flags & 1)` != 0 reads two floats through `TheFloatReader` at `0x00419130` (not entered); otherwise those two values stay 0. `(at_flags & 4)` != 0 reads two more floats; otherwise those stay 0. `RetPop32_2` at `0x00630200` (not entered) is called with `at_spell`, `at_amt`, `at_b0`, `at_flags`, and the four floats. `at_more` == 0 skips that block. Returns 1. No store in this function.

## 0x00000150

`SpellHealLog_PostHeal_Call62c770` at `0x005e89c0`, size 198. Opcode `0x150` selects this function. No opcode compare.

Reads, measured from `0x005e89c0`: `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered) into `[ebp-0x20]` (`at_g0`, both dwords are later read), the same reader into `[ebp-0x30]` (`at_g1`), one uint32 `at_u0` through `CDataStore_ReadU32` at `0x00418e30` (not entered), one uint32 `at_u1` through `CDataStore_ReadU32`, one byte through `TheByteReader` at `0x00418cb0` (not entered). The byte is compared with 0 and kept as 0 or 1 in the low byte of a dword (`at_nz`). The upper 3 bytes of that dword are not written by this function.

`UnitCombat_PostHeal` at `0x00494740` (not entered) is called with `ecx` = `at_g0`, `edx` = `at_u1`, stack = `at_nz`. `UnitCombatLog_Step_3` at `0x0062c770` (not entered) is called with `ecx` = `at_g1`, `edx` = `at_g0`, and three stack values nearest-first: `at_u0`, `at_u1`, `at_nz`. No other compare. No store. Returns 1.

Not entered: 0x00418cb0 0x00418e30 0x00418eb0 0x004190b0 0x00419130 0x004191b0 0x00419ac0 0x00458030 0x0048f400 0x0048f450 0x00493910 0x004946b0 0x00494720 0x00494740 0x00496720 0x0049a870 0x004a1a60 0x004ba550 0x004ba5f0 0x004d1160 0x004e81a0 0x004e8250 0x004e82d0 0x004e84a0 0x004e86d0 0x004e86f0 0x004f5840 0x0055f080 0x00560e30 0x00561d20 0x005ae810 0x005ded50 0x005e3010 0x005e7ca0 0x005eb070 0x005ecac0 0x005efbb0 0x00607140 0x00609210 0x006128b0 0x00626a10 0x0062ace0 0x0062c770 0x0062cbe0 0x0062ca20 0x0062cd80 0x0062d800 0x0062d8d0 0x0062d9a0 0x0062d9f0 0x0062dbf0 0x0062dc10 0x0062de60 0x0062e050 0x0062e190 0x0062e360 0x006301f0 0x00630200 0x0063cd50 0x0063de30 0x00642ed0 0x0064a480 0x0064a4c0 0x0064a5a0 0x0064a7f0 0x0064ac60 0x00703bf0 0x00703e50 0x00703f50
