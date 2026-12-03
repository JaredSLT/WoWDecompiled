# opcodes-10

Each opcode is one handler. None of these handlers compares the opcode. A byte or uint32 inside the packet selects an arm where a section says so. The store is the handler's second argument, already in the thiscall register before the first read. Handlers whose listing signature is `(void)` still read through that register.

Readers opened here: a short window, or a refill through the pointer at offset 8 of the pointer at the start of the store that returns 0, sets the cursor at_0x14 to the size at_0x10 plus 1 and does not write the destination. The handler does not test that and still returns 1.

- Byte, `TheByteReader` at `0x00418cb0`, advances 1.
- Uint32, `CDataStore_ReadU32` at `0x00418e30`, advances 4.
- Uint32, `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0`, advances 4. Same width as `0x00418e30`.
- Eight bytes, two uint32s, `TheEightByteReader` at `0x004190b0` (catalog name `GetInt64`), advances 8.
- Float, one dword, `TheFloatReader` at `0x00419130` (catalog name `GetFloat`), advances 4.
- C string, `TheCStringReader` at `0x004191b0` (catalog name `GetString`). Copies until a NUL or the cap. If the cap is exhausted with no NUL, the cursor becomes size plus 1, and if the cursor then passes the size the first destination byte is set to 0.
- Counted span, `CDataStore_ReadSpan` at `0x00419ac0`. Writes a pointer into the window and advances by the count. It does not copy. A short count stores 0 in the out pointer.

`SStr_CmpNI_2` at `0x0049be90` was opened. Its fastcall argument is compared, cap `0x7fffffff`, with the C string at each record `DAT_00b4fe04 + i * 0xa0 + 4` for `i` in `0 .. DAT_00b4fe00-1`. A match returns that record. No match returns 0.

## 0x000002c8

`CHAR_RENAME_FAILED` at `0x0046b440`, size 187. Registered from `0x0046a7b0`. No compare against `0x2c8`.

Reads one byte into the high byte of the stack slot that held the store pointer. The store pointer itself was copied out first. Calls the pointer at offset `0x14` of the pointer stored at the start of the store. No arguments recovered. That target was not entered.

If that call returns 0, reads 8 bytes, then a C string with cap `0x30`. If it returns nonzero, those two reads are skipped and the 8 bytes stay 0.

Then `FrameScript_SignalEvent` at `0x00703e50` (not entered). No arguments recovered.

The byte is then compared. `0` calls `CharacterSelection_MoveWtfOnRename` at `0x004725f0` (not entered) with the two uint32 halves of the 8 bytes. Any other value calls `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with `0x17`, the string `%s` at `0x0082e280`, and a third string. The third string is the exe string `CHAR_RENAME_FAILED` at `0x0083711c` unless the byte is `0x31`, in which case it is the return of `CharCreate_ResponseStringForCode` at `0x005abd20` (not entered). No arguments recovered on that call.

Returns 1 on every path.

## 0x00000099

`Chat_HandleChannelNotify` at `0x0049bf80`, size 1675. Registered from `0x004982c0`. No compare against `0x99`. The first byte selects the arm. A byte above `0x1f` is the default.

Always reads the byte, then a C string with cap `0x80` at `ebp-0xa8`, and copies that string to a 128-byte buffer with cap `0x80`. The byte is the switch index. `SStr_CmpNI_2` is called with that C string in the fastcall register.

- `0` and `1` share one arm. Read 8 bytes. `ChatFrame_JoinedIdByNameState0` at `0x0049bdf0` (not entered) returning 0 returns 1 and does not display. Nonzero falls through to the shared display below. No string constant is copied. The message buffer stays the NUL written at the start.
- `2` reads two uint32s, then calls the pointer at offset `0x14` of the pointer at the start of the store. If that returns 0, reads a C string with cap `0x200`. If it returns nonzero, stores a NUL and does not read the string. If `SStr_CmpNI_2` is nonzero and the record's at_0x9c equals 2, copies `YOU_CHANGED` at `0x008447fc`. Otherwise copies `YOU_JOINED` at `0x008447f0`. Then `ChatFrame_ClearJoinStateStore98` at `0x0049bb20` (not entered).
- `3`: if `SStr_CmpNI_2` is nonzero and at_0x9c equals 3, copies `SUSPENDED` at `0x008447e4`. Otherwise copies `YOU_LEFT` at `0x008447d8` and sets the leave flag to 1.
- `4` copies `WRONG_PASSWORD` at `0x008447c8` and sets the leave flag.
- `5` copies `NOT_MEMBER` at `0x008447bc` and sets the leave flag.
- `6` copies `NOT_MODERATOR` at `0x008447ac`.
- `7` reads 8 bytes and copies `PASSWORD_CHANGED` at `0x00844798`.
- `8` reads 8 bytes and copies `OWNER_CHANGED` at `0x00844788`.
- `9` reads a C string with cap `0x200` and copies `PLAYER_NOT_FOUND` at `0x00844774`. The display name pointer is that C string.
- `10` copies `NOT_OWNER` at `0x00844744`.
- `0xb` reads a C string with cap `0x200` and copies `CHANNEL_OWNER` at `0x00844750`. The display name pointer is that C string.
- `0xc` reads 8 bytes, then two bytes. Calls `ChatChannel_AnnounceModAndVoice` at `0x0049e910` (not entered) with the 8 bytes and the channel name. Returns 1. Does not display and does not run the shared tail.
- `0xd` reads 8 bytes and copies `ANNOUNCEMENTS_ON` at `0x00844730`.
- `0xe` reads 8 bytes and copies `ANNOUNCEMENTS_OFF` at `0x0084471c`.
- `0xf` reads 8 bytes and copies `MODERATION_ON` at `0x0084470c`.
- `0x10` reads 8 bytes and copies `MODERATION_OFF` at `0x008446fc`.
- `0x11` copies `MUTED` at `0x008446f4`. No further read.
- `0x12` reads 8 bytes, then another 8 bytes, and copies `PLAYER_KICKED` at `0x008446d8`.
- `0x13` copies `BANNED` at `0x008446c0` and sets the leave flag.
- `0x14` reads two 8-byte values and copies `PLAYER_BANNED` at `0x008446c8`.
- `0x15` reads two 8-byte values and copies `PLAYER_UNBANNED` at `0x008446b0`.
- `0x16` reads a C string with cap `0x200` and copies `PLAYER_NOT_BANNED` at `0x00844760`. The display name pointer is that C string.
- `0x17` reads 8 bytes and copies `PLAYER_ALREADY_MEMBER` at `0x00844698`.
- `0x18` reads 8 bytes and copies `INVITE` at `0x00844690`.
- `0x19` copies `INVITE_WRONG_FACTION` at `0x00844678`. No further read.
- `0x1a` copies `WRONG_FACTION` at `0x00844668` and sets the leave flag.
- `0x1b` copies `INVALID_NAME` at `0x00844658` and sets the leave flag.
- `0x1c` copies `NOT_MODERATED` at `0x00844648`.
- `0x1d` reads a C string with cap `0x200` and copies `PLAYER_INVITED` at `0x00844638`. The display name pointer is that C string.
- `0x1e` reads a C string with cap `0x200` and copies `PLAYER_INVITE_BANNED` at `0x00844620`. The display name pointer is that C string.
- `0x1f` copies `THROTTLED` at `0x008446e8`.

Shared tail, except `0xc` and the early return on `0` or `1`: if the first 8 bytes are not both 0, `NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with those two uint32s, the out pointer, callback `ChatFrame_FlushPendingChat` at `0x0049ccc0` (not entered), and two zeros. If the second 8 bytes are not both 0, the same call is made for them. If the first lookup returns 0, or the second 8 bytes are nonzero and the second lookup returns 0, `ChatFrame_QueuePendingChat` at `0x0049cae0` (not entered) is called and the handler returns 1. A nonzero second lookup is passed as the fourth display argument.

Then `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered). If the leave flag is set, `ChatFrame_ZeroNameByteSetState1` at `0x0049bbd0` (not entered). If the byte is `2` and the cap-`0x200` string is nonempty, `ChatFrame_DisplayChatLine` runs again with the channel-name buffer. Returns 1.

The default arm skips the name-cache block and displays with the message buffer still NUL.

## 0x0000009b

`ChatChannel_IngestPendingUsers` at `0x0049c690`, size 332. Registered from `0x004982c0`. No compare against `0x9b`.

Reads a C string with cap `0x80`. `SStr_CmpNI_2` of that string returning 0 stores the uint32 at the store's at_0x10 into the store's at_0x14 and returns 1. No further read.

On a nonzero record, reads one byte to that record's at_0x90, then a uint32 count. For each count, allocates `0x18` bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag `.?AUPENDINGUSERLIST@@`. On success the node is linked at the record's at_0x88, 8 bytes are read at the node +8, and one byte is read at the node +0x10. `NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with the 8 bytes and callback `ChatFrame_FlushPendingChat` at `0x0049ccc0` (not entered). A 0 return increments a miss count.

If the count is 0 or every lookup is nonzero, calls `ChatChannel_FlushPendingUsers` at `0x0049c7e0` (not entered). If any lookup returned 0, that call is skipped. Returns 1.

## 0x00000096

`ChatFrame_SmsgMessageChat` at `0x0049d560`, size 1662. Registered from `0x004982c0`. No compare against `0x96`. The first byte selects the arm.

Always reads the byte, then one uint32 through `0x00418eb0` (language value passed later as the second display argument).

If the byte is `0`, `1`, `5`, `0x0b`, or `0x0c`, reads 8 bytes into the pair passed as display arguments 6 and 7. Other bytes do not read that pair, and it stays 0.

Then one of four arms:

- Byte `0x0b`, `0x0c`, `0x0d`, `0x1a`, or `0x5a`: uint32 length through `0x00418eb0`, a span of that length, 8 bytes, another uint32 length through `0x00418eb0`, a span of that length, and one byte. `IgnoreList_MatchGuidPair` at `0x005ae5a0` (not entered) nonzero returns 1. `QuestTextParser_ExpandTokens` at `0x00506f70` (not entered) is called with `0x800` and the 8-byte pair. Returning 0 with both uint32s 0 returns 1. Returning 0 with a nonzero pair calls `NameCache_GetOrQuery` at `0x0055f080` (not entered) with callback `ChatFrame_FlushPendingChat` at `0x0049ccc0` (not entered). Nonzero returns 1. Zero calls `ChatFrame_QueuePendingChat` at `0x0049cae0` (not entered) and returns 1. A nonzero expand uses the 2048-byte buffer as the message and falls through to the shared tail.
- Byte `0x59`: the same six reads as the previous arm. Ignore match returns 1. The type byte is then overwritten with `6`. No expand. Falls through to the shared tail.
- Byte `0x52`, `0x53`, or `0x54`: 8 bytes, uint32 length through `0x00418eb0`, span of that length, one byte. Ignore match returns 1. The same expand call with `0x800`. A 0 expand returns 1, either immediately when the 8 bytes are 0 or after `NameCache_GetOrQuery` / `ChatFrame_QueuePendingChat` as above. A nonzero expand uses the 2048-byte buffer and falls through.
- Any other byte: if the byte is `0x0e`, reads a C string with cap `0x80` into the name buffer and one uint32. Then 8 bytes, uint32 length through `0x00418eb0`, span of that length, and one byte. That last byte selects a string pointer: `1` is `AFK` at `0x00844848`, `2` is `DND` at `0x0084484c`, `3` is `GM` at `0x008445c4`. Any other value leaves the empty string at `0x00882748`. Ignore match with the byte not equal to `3`: if the type byte is not `6`, return 1; if it is `6`, `ChatFrame_SendIgnoredGuid` at `0x0049d4b0` (not entered) with the 8 bytes and return 1. A zero 8-byte pair skips the name cache. A nonzero pair calls `NameCache_GetOrQuery` with callback `0x0049ccc0`. If that returns 0, `ChatFrame_QueuePendingChat` and return 1. `TheTypedLookup` at `0x00468460` (not entered) is called with the 8 bytes and `0xac6`. If that is nonzero, the uint32 at `*(lookup+0x110)+0xa0` does not have bit `0x20000000`, and the type byte is `0`, `1`, or `5`, a loop from 1 formats `LAUGH_WORD%d` at `0x00844838` and calls `FrameScript_GetText` at `0x00703bf0` (not entered) with 0. An empty or null text and type `5` dispatches code `3`. An empty or null text and type `0` dispatches `1` if the message's last byte is `?`, `2` if it is `!`, and `0` otherwise, including a zero length. A `SStr_CmpNI` at `0x0064a4c0` (not entered) match against the message, cap `0x7fffffff`, dispatches code `4`. The dispatch is `Unit_C_DispatchTableUnlessFlag200000` at `0x0060bb30` (not entered). A nonzero name-cache record copies the name, and a nonempty byte at that record +`0x30` is appended after the exe string `-` at `0x00844808` with spaces and tabs stripped, cap `0x131`, through `SStr_CopyCapped` at `0x0064a5a0`, `SStr_AppendCapped` at `0x0064a760`, and `SStr_Len` at `0x0064a6f0` (none entered).

Shared tail: call the pointer at offset `0x14` of the pointer at the start of the store. If it returns 0, call the pointer at offset `0x18` of that same pointer and return 1. Neither target was entered. If `DAT_008435fc` is 0, `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) and return 1. Otherwise `ChatFrame_QueuePendingChat` at `0x0049cae0` (not entered) and return 1.

## 0x00000105

`SMSG_TEXT_EMOTE_Handle` at `0x0049dbe0`, size 223. Registered from `0x004982c0`. No compare against `0x105`.

Reads 8 bytes, one unnamed uint32 that no later call in this body uses, one uint32 passed as the emote argument, one uint32 length through `0x00418eb0`, and a span of that length.

`IgnoreList_MatchGuidPair` at `0x005ae5a0` (not entered) nonzero returns 1. Otherwise `NameCache_GetOrQuery` at `0x0055f080` (not entered) with callback `ChatFrame_FlushPendingTextEmote` at `0x0049d0d0` (not entered). A 0 return calls `ChatFrame_QueuePendingTextEmote` at `0x0049cc00` (not entered) with the span, `0`, and the emote uint32, and returns 1. A nonzero return and `DAT_008435fc` nonzero queues the same way with `1` instead of `0` and returns 1. A nonzero return and `DAT_008435fc` equal to 0 calls `Player_C_EmotesTextLine` at `0x0049b200` (not entered) with the span and the emote uint32. Returns 1.

## 0x00000254

`ZONE_UNDER_ATTACK` at `0x0049dcc0`, size 368. Registered from `0x004982c0`. No compare against `0x254`.

Reads one uint32. If it is below 0, above `DAT_00c0e04c`, or the pointer at `DAT_00c0e048 + index * 4` is 0, returns 1 and displays nothing.

Otherwise `FrameScript_GetText` at `0x00703bf0` (not entered) loads `ZONE_UNDER_ATTACK` at `0x00844850`, and `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats it with the string pointer at the record's at_0x2c plus `DAT_00c0e080 * 4`. If the record's at_0x8 is nonzero, that dword replaces the index.

Then, for each `i` below `DAT_00b4fe00`, stride `0xa0` at `DAT_00b4fe04`: the record at +0 must be nonzero, at_0x9c must be 0, and at_0x94 must be in `0 .. DAT_00c0df20` with a nonzero pointer at `DAT_00c0df1c + at_0x94 * 4`. The uint32 at that pointer +4 must have bit `0x10000` set. If it also has bit `2`, the index must equal `DAT_00b6e5d0`. A pass with `DAT_008435fc` equal to 0 calls `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) with the pointer at frame +4. A pass with `DAT_008435fc` nonzero calls `ChatFrame_QueuePendingChat` at `0x0049cae0` (not entered) with that pointer and the empty string at `0x00882748`. Returns 1.

## 0x0000033b

`ChatFrame_FanoutAreaText` at `0x0049de30`, size 329. Registered from `0x004982c0`. No compare against `0x33b`.

Reads one uint32 index, one uint32 length through `0x00418eb0`, and a span of that length. The span pointer is not passed to any call in this body.

If the index is in `0 .. DAT_00c0e04c`, the pointer at `DAT_00c0e048 + index * 4` is nonzero, and that record's at_0x8 is nonzero, the index is replaced with at_0x8.

The same frame walk as `0x00000254` follows, using the possibly replaced index against `DAT_00b6e5d0` when bit `2` is set. Returns 1.

## 0x00000291

`Chat_DisplayIndexedGlobalString` at `0x0049df80`, size 226. Registered from `0x004982c0`. No compare against `0x291`.

Reads one uint32 index, then a C string with cap `0x400`.

If the index is below 0, above `DAT_00c0d994`, or the pointer at `DAT_00c0d990 + index * 4` is 0, `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats `[%d]: %s` at `0x00844864` with the index and the C string. Otherwise, if the C string is empty, `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies the string pointer at the record's +4 plus `DAT_00c0e080 * 4`, cap `0x400`. If the C string is nonempty, that same pointer is the format and the C string is the argument.

`ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) is called with ten zeros in this listing. The formatted buffer is not among those arguments. Returns 1.

## 0x000002cc

`RAID_INSTANCE_INFO_FMT` at `0x0049e070`, size 329. Registered from `0x004982c0`. No compare against `0x2cc`.

Reads one uint32 count through `0x00418eb0`. If the count is 0, no row is read. `DAT_00b6e5e8` is still set to 0, `FrameScript_SignalEvent` at `0x00703e50` (not entered) is called with no arguments recovered, and the handler returns 1.

If the count is nonzero, `FrameScript_GetText` at `0x00703bf0` (not entered) loads `RAID_INSTANCE_INFO_FMT` at `0x00844870`. If `DAT_00b4fdf0` is less than the count, `RaidInstanceInfo::Grow` at `0x004a3370` (not entered) is called with `count - DAT_00b4fdf0` and `1`. If `DAT_00b4fdf0` is less than or equal to the count, `DAT_00b4fdf0` is then set to the count.

Each row is `0xc` bytes at `DAT_00b4fdf4`. In order: uint32 at +0, uint32 at +8, uint32 at +4 through `0x00418eb0`. If +0 is in `0 .. DAT_00c0daac` and `DAT_00c0daa8 + id * 4` is nonzero, `FormatDuration_dd_dh_dm_ds` at `0x0049e9d0` (not entered) is called with the uint32 at +8, and `SStr_PrintfVaStack` formats the global string with the string pointer at the map record's +`0x10` plus `DAT_00c0e080 * 4`, the uint32 at +4, and the duration buffer. An out-of-range id skips that printf. The loop does not return early.

After the rows, `DAT_00b6e5e8` stores the count, `FrameScript_SignalEvent` is called, and the handler returns 1.

## 0x000002fa

`Chat_ShowRaidInstanceWarning` at `0x0049e1c0`, size 667. Registered from `0x004982c0`. No compare against `0x2fa`. The first uint32, minus 1, selects the arm. Values whose `dec` result is above 3 skip the printf and return 1. Measured jump table at `0x0049e45c`.

Reads three uint32s: the arm selector, a map index, and a time value.

If the map index is below 0, above `DAT_00c0daac`, or `DAT_00c0daa8 + index * 4` is 0, the name buffer is `SStr_PrintfVaStack` of `%d` at `0x00835154` with the index, cap `0x100`. Otherwise `SStr_CopyCapped` copies the string pointer at the map record's +`0x10` plus `DAT_00c0e080 * 4`.

- `1` divides the time by `0xe10`. `FrameScript_GetText` loads `RAID_INSTANCE_WARNING_HOURS` at `0x008448dc`. Printf cap `0x800`, then `ChatFrame_DisplayChatLine`. Return 1.
- `2` divides the time by `0x3c`. String `RAID_INSTANCE_WARNING_MIN` at `0x008448c0`. Display. Return 1.
- `3` divides the time by `0x3c`. String `RAID_INSTANCE_WARNING_MIN_SOON` at `0x008448a0`. Display. Return 1.
- `4` uses `RAID_INSTANCE_WELCOME` at `0x00844888`. The three integers are `time / 0x15180`, `(time % 0x15180) / 0xe10`, and `(time - (hours + days * 0x18) * 0xe10) / 0x3c`. Display, then return 1. This arm does not return inside the case. It falls out of the switch.

Any other first uint32 returns 1 without a printf. `FrameScript_GetText` and `ChatFrame_DisplayChatLine` were not entered.

## 0x0000031e

`INSTANCE_RESET_SUCCESS` at `0x0049e470`, size 200. Registered from `0x004982c0`. No compare against `0x31e`. No arm.

Calls `INSTANCE_RESET_ClearTwoDwords` at `0x00495d00` (not entered) before any read. Reads one uint32 map index. The name is resolved the same way as `0x000002fa`: `%d` at `0x00835154` on a miss of `DAT_00c0daa8` / `DAT_00c0daac`, otherwise the string pointer at +`0x10` plus `DAT_00c0e080 * 4`. `FrameScript_GetText` loads `INSTANCE_RESET_SUCCESS` at `0x008448f8`. Printf cap `0x800`, `ChatFrame_DisplayChatLine`, return 1. An out-of-range index still displays.

## 0x0000031f

`Chat_ShowInstanceResetFailed` at `0x0049e540`, size 297. Registered from `0x004982c0`. No compare against `0x31f`. The first uint32 selects the string.

Reads the reason uint32, then the map index. The map name is resolved as in `0x0000031e`.

- `0` loads `INSTANCE_RESET_FAILED` at `0x00844910`.
- `1` loads `INSTANCE_RESET_FAILED_OFFLINE` at `0x00844928`.
- `2` loads `INSTANCE_RESET_FAILED_ZONING` at `0x00844948`.
- Any other value skips the printf.

`ChatFrame_DisplayChatLine` still runs, and the handler returns 1. `FrameScript_GetText` was not entered. The three string addresses were measured from the `mov ecx` before each call at `0x0049e61b`, `0x0049e5f6`, and `0x0049e5d1`.

## 0x00000320

`SMSG_UPDATE_LAST_INSTANCE_StoreMap` at `0x0049e670`, size 74. Registered from `0x004982c0`. No compare against `0x320`.

Reads one uint32. If it is below 0, above `DAT_00c0daac`, or `DAT_00c0daa8 + index * 4` is 0, returns 1 and stores nothing. The table pointer is tested and not used again. The index itself is not stored.

On a hit, calls `ObjectMgr_ReadFieldCCOrZero` at `0x00468580` (not entered) with no arguments recovered, passes that return to `thunk_Crt_CacheTzThenLoctimeNow` at `0x004294c0` (not entered), then to `SlotTable_StoreIfLiveIndex` at `0x00495d10` (not entered). Returns 1.

## 0x0000032b

`Opcode032b_ReadU32_StoreB4e37c` at `0x0049e6c0`, size 32. Registered from `0x004982c0`. No compare against `0x32b`.

Reads one uint32 into the stack slot that `Opcode032b_Store_b4e37c` at `0x00495d50` receives as its fastcall argument. That function stores the argument at `DAT_00b4e37c` and returns. The handler returns 1.

## 0x00000332

`Chat_LoadSpamFilterRegex` at `0x0049e6e0`, size 406. Registered from `0x004982c0`. No compare against `0x332`.

Reads one uint32 count. If it differs from `DAT_00ce891c`, a 0 count calls `regex_t::Free` at `0x004a3cc0` (not entered) and stores 0 at `DAT_00ce8918`, `DAT_00ce891c`, and `DAT_00ce8920`. A nonzero count calls `regex_t_SetCapacity` at `0x004a2ff0` (not entered) and stores the count at `DAT_00ce891c`.

Then, `count` times, reads a C string with cap `0x7fffffff` into a 512-byte stack buffer. `LuaPattern_CompileOrError` at `0x0071fba0` (not entered) is called with `1`. A 0 return increments the success count. A nonzero return calls `Return_41` at `0x004420b0` (not entered) with the exe string `Warning: invalid chat spam filter expression: "%s" (ID #: %d)\n` at `0x00844980`, the pattern, and the index.

If the success count differs from `DAT_00ce891c` and is 0, `regex_t::Free` runs, the three globals are cleared, and the handler returns 1. If it differs and is nonzero, `DAT_00ce8918` stores the success count and `DAT_00ce8920` is `SMem3_ReallocCopyZeroTail` at `0x00646320` (not entered) of `success << 4` bytes, tag `.?AUregex_t@@`. If that returns 0, `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) allocates the same size and copies `min(old DAT_00ce891c, success)` records of `0x10` bytes, then `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) frees the old block. `DAT_00ce891c` becomes the success count. If every pattern compiled, that shrink is skipped. Returns 1.

## 0x0000023d

`Player_C_OnBattlefieldList` at `0x004aa6c0`, size 400. Registered from `0x004a9c40`. No compare against `0x23d`.

Reads 8 bytes to `DAT_00b6ebb0`, one uint32 to `DAT_00b6eba4`, and one byte.

If `DAT_00b6eba4` is below 0, above `DAT_00c0daac`, the map pointer is 0, or the map record's at_0x9c is below 1, stores 0 at `DAT_00b6eba8` and `DAT_00b6ebac`. Otherwise `DAT_00b6eba8` is `byte * at_0x9c + at_0x34`, and `DAT_00b6ebac` is `at_0x9c - 1 + DAT_00b6eba8`, clamped to `0x3c` when it is greater.

Reads one uint32 count. If the count is greater than both `DAT_00b6e864` and `DAT_00b6e860`, the step is `DAT_00b6e86c`, or `HashGrow_Pow2Clamp64` at `0x00471ec0` (not entered) of the count when that step is 0. `HashGrow_AlignUp` at `0x00471f00` (not entered) and `PtrVec_H_SetCapExact` at `0x004368c0` (not entered) follow. `DAT_00b6e864` stores the count. Then `count` uint32s are stored at `DAT_00b6e868 + i * 4`.

`FrameScript_SignalEvent` at `0x00703e50` (not entered). `TheActivePlayerGetter` at `0x00468550` (not entered) is called with `0x90`, then `TheTypedLookup` at `0x00468460` (not entered) with that return and `0x90`. A 0 lookup stores 0 at `DAT_00b6e870`, `DAT_00b6e874`, and `DAT_00b6e878` and returns 1. A nonzero lookup calls the pointer at offset `0x14` of the pointer at the start of the looked-up object, passing a 12-byte local, and copies the three uint32s at the returned pointer to those three globals. That target was not entered. Returns 1.

## 0x000002d4

`BattlefieldStatus_FillSlotThenSignal` at `0x004aa850`, size 725. Registered from `0x004a9c40`. No compare against `0x2d4`. The first uint32 selects the slot. A value that is not below 3 reads nothing else and returns 1.

Saves the store cursor at_0x14. Reads the slot uint32 through `0x00418eb0`. The slot record is `0x20` bytes at `DAT_00b6e9d0 + slot * 0x20`.

Reads one uint32 to slot +0. If it is 0, stores 0 at slot +4, +8, +0xc, +0x10, +0x14, +0x18, and +0x1c, and stores 0 at `DAT_00b6ebd8` and `DAT_00b6ebdc`. If `DAT_008457cc` equals the slot, also stores 0 at `DAT_00b6ebb8` and `DAT_00b6ebbc`. No further packet read on this arm.

If slot +0 is nonzero, reads one byte. Map lookup of slot +0 uses `DAT_00c0daa8` and `DAT_00c0daac`. A miss, or map at_0x9c below 1, stores 0 at slot +8 and slot +0xc. A hit stores `at_0x34 + byte * at_0x9c` at slot +8 and `at_0x9c - 1 + slot +8` at slot +0xc, clamped to `0x3c`. Then a uint32 through `0x00418eb0` at slot +0x10, and a uint32 status at slot +4.

- Status `2`: `TutorialTimer_ScheduleOrPopup` at `0x004b5390` (not entered), then one uint32 through `0x00418eb0`. Zero stores 0 at slot +0x14. Nonzero stores `tick + that uint32`. The tick is the return of `0x0042c010`, which is `jmp 0x0042b790`.
- Status not `2`: stores 0 at slot +0x14. No extra read.
- Status `3`: two uint32s through `0x00418eb0`. Each zero clears `DAT_00b6ebb8` or `DAT_00b6ebbc`. A nonzero first stores `tick + value` at `DAT_00b6ebb8`. A nonzero second stores `tick - value` at `DAT_00b6ebbc`. `DAT_008457cc` stores the slot. `DAT_00b6ebd8` is cleared, then records of stride `0x9c` at `DAT_00c0d564`, count `DAT_00c0d568`, are scanned. A record whose +4 equals the map id or equals `-1`, and whose +`0x60` equals 2, increments `DAT_00b6ebd8`. The first such index is kept. A record that fails after one success stops the scan. That many first dwords are copied to `DAT_00b6e6ec`. Then `BattlefieldInfo_StoreFilterThenResolve` at `0x004aa5a0` (not entered).
- Status not `3`: stores 0 at `DAT_00b6ebb8` and `DAT_00b6ebbc`. If `DAT_008457cc` equals the slot, stores `0xffffffff` there.
- Status `1`: `TutorialTimer_ScheduleOrPopup`, a uint32 through `0x00418eb0` at slot +0x18, and another uint32 through `0x00418eb0`. Slot +0x1c stores `tick - that uint32`.
- Status not `1`: stores 0 at slot +0x18 and slot +0x1c.

Status `2`, `3`, and `1` are separate compares, so only one of them reads further fields.

`FrameScript_SignalEvent` at `0x00703e50` (not entered). The saved cursor is written back to the store's at_0x14. `LCD_ReadSlotPacketThenScore` at `0x0072b710` (not entered) is then called. Returns 1.

## 0x000002e0

`BattlefieldInfo_ReadRowsThenResolve` at `0x004aab30`, size 396. Registered from `0x004a9c40`. No compare against `0x2e0`.

If `DAT_00b6ebd4` and `DAT_00b6ebc0` are both nonzero, each existing pointer at `DAT_00b6e880 + i * 4` is passed to `NameCache_CancelCallback` at `0x0055f870` (not entered) with callback `thunk_BattlefieldInfo_DecNameWaitThenResolve` at `0x004a9ef0` (not entered). That runs before the new reads.

Reads one byte. `DAT_00b6ebcc` stores 1 if the byte is nonzero and 0 if it is 0. If it is nonzero, reads a second byte into `DAT_00b6ebd0`. Stores 0 at `DAT_00b6ebd4`. Reads one uint32 count through `0x00418eb0` into `DAT_00b6ebc0`.

For each count, the row pointer is the existing pointer at `DAT_00b6e880 + i * 4`. Reads 8 bytes at +0, a uint32 at +`0x1c`, and four uint32s through `0x00418eb0` at +8, +0xc, +0x10, and +0x14. Then one uint32 count through `0x00418eb0`. That many uint32s are read. A uint32 is stored at `row + 0x20 + n * 4` only while that offset is below `0x40` (offsets `0x20` through `0x3c`). Later uint32s are read and not stored. `NameCache_GetOrQuery` at `0x0055f080` (not entered) uses the 8 bytes and callback `0x004a9ef0`. A 0 return increments `DAT_00b6ebd4`.

If `DAT_00b6ebd4` is 0, calls `BattlefieldInfo_ResolveClassSortSignal` at `0x004aa200` (not entered). Returns 1.

## 0x000002e8

`SMSG_GROUP_JOINED_BATTLEGROUND` at `0x004aacc0`, size 125. Registered from `0x004a9c40`. No compare against `0x2e8`. The uint32 selects the arm.

Reads one uint32.

- Equal to `-2` (`0xfffffffe`): `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x1b7`. Return 1.
- In `0 .. DAT_00c0daac` and `DAT_00c0daa8 + index * 4` nonzero: the same call with `0x1b8` and the string pointer at the map record's +`0x10` plus `DAT_00c0e080 * 4`. Return 1.
- Otherwise: the same call with `0x1b9`. Return 1.

## 0x000002e9

`MSG_BATTLEGROUND_PLAYER_POSITIONS_Read` at `0x004aad40`, size 203. Registered from `0x004a9c40`. No compare against `0x2e9`. The byte after the rows selects the arm. Measured `lea` uses `index * 8`.

Reads one uint32 count through `0x00418eb0` into `DAT_00b6ebdc`. For each index below that count, reads 8 bytes at `0x00b6e710 + index * 8`, a float at `0x00b6ea30 + index * 8`, and a float at `0x00b6ea34 + index * 8`. No upper bound other than the count is in this body.

Reads one byte. Nonzero reads 8 bytes at `DAT_00b6e6d8`, a float at `DAT_00b6eb94`, and a float at `DAT_00b6eb98`, and returns 1. Zero stores 0 at `DAT_00b6e6d8`, `DAT_00b6e6dc`, `DAT_00b6eb94`, and `DAT_00b6eb98`, and returns 1.

## 0x00000239

`MailInfo_ReadResultAndSignal` at `0x004ad050`, size 299. Registered from `0x004ac980`. No compare against `0x239`. The third uint32 selects the arm. Measured jump bytes at `0x004ad1a0`.

A local is set to `0x28` before any read. That is not a packet field.

Reads three uint32s. The first is written over the stack slot that held the store pointer. The store pointer was copied to a register first. The second uint32 is the kind. The third is the result. If the result equals 1, reads a fourth uint32 over the `0x28` local.

Result `0` compares the kind:

- `0`: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x167`, then `MailInfo_ClearItemLockAndSignal` at `0x004acdc0` (not entered) with fastcall argument `1`.
- `1`: `Mail_Clear140MaybeDelete` at `0x004ad6b0` (not entered) with the first uint32 in the fastcall register.
- `2`: `Mail_Clear120MaybeDelete` at `0x004ad7b0` (not entered) with that same first uint32.
- `5`: `MailInfo_OrFlag4AndSignal` at `0x004ad8c0` (not entered) with that first uint32.
- `3` or `4`: `MailInfo_RemoveByIdAndSignal` at `0x004ad910` (not entered) with that first uint32.
- Any other kind: no call.

Result `1`: `ClientResult_MapToErrorId` at `0x00622630` (not entered) with the fourth uint32 in the fastcall register. Its return is passed to `Player_C_FormatIndexedMessage`.

Result `2` messages `0x164`. Result `3` messages `0x25`. Result `4` messages `0x165`. Result `5` messages `0xff`. Results `6` through `0xd`, and any result above `0xf`, message `0x166`. Result `0xe` messages `0x1be`. Result `0xf` messages `0x1c4`.

If the kind uint32 is 0, stores 0 at `DAT_00b6efac`. Always stores 0 at `DAT_00b6efc8`, calls `FrameScript_SignalEvent` at `0x00703e50` (not entered), and returns 1.

## 0x0000023b

`MailInfo_ReadMailList` at `0x004ad1b0`, size 1081. Registered from `0x004ac980`. No compare against `0x23b`. The per-record byte selects which id fields are read. It is not an opcode compare.

Reads one byte count. If the count is greater than `DAT_00b6ef50`, `MailboxItemInfo_Grow` at `0x004b03c0` (not entered) is called with `count - DAT_00b6ef50` and `1`, `DAT_00b6ef50` becomes the count, and each new slot at `DAT_00b6ef54 + i * 4` receives `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) of `0x260` bytes. The tag is the source path `E:\build\buildWoW\WoW\Source\Ui\MailInfo.cpp`.

For each index below the count, the record is that pointer. Reads, in order:

- uint32 at +0
- one byte, stored as a uint32 at +4
- if the byte is 0: 8 bytes at +8, and 0 stored at +`0x10`
- if the byte is `1`, `2`, `3`, or `4`: one uint32 at +`0x10`, and 0 stored at +8 and +0xc
- if the byte is `5` or above: neither of those reads
- C string at +`0x14`, cap `0x7fffffff`
- uint32 at +`0x114`, +`0x118`, +`0x11c`, +`0x120`, +`0x124`, +`0x128`, and +`0x12c` (`300`)
- byte at +`0x130`
- uint32 at +`0x134`
- uint32 through `0x00418eb0` at +`0x138` and +`0x13c`
- uint32 at +`0x140`, +`0x144`, and +`0x148`
- float at +`0x14c`
- uint32 at +`0x25c`

Then stores 0 at +`0x250` and +`0x254`, and `0xffffffff` at +`0x258`.

If the byte is 0, `IgnoreList_MatchGuidPair` at `0x005ae5a0` (not entered) matches the 8 bytes at +8, and the byte at +`0x148` masked with `10` is 0: `CDataStore_AppendU32` at `0x00418190` (not entered) writes `0x249` when both +`0x120` and +`0x140` are 0, otherwise `0x248`. `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered) is called with `DAT_00b6ef88` and `DAT_00b6ef8c`. `CDataStore_AppendU32` writes the record's +0. `TheSendFanIn` at `0x005ab630` (not entered) follows. The index and the count both decrease by 1, dropping this record. If a local int is not `-1`, calls `CDataStore::FreeBuffer` at `0x00417bd0` (not entered). The pointer at `0x007ff9e8` holds `0x00417bd0`.

Otherwise, if +`0x11c` is below 1 and `DAT_00b6efb0` is nonzero, copies the first uint32 of `*DAT_00b6ee30` to +`0x11c`. If `DAT_00b6efb0` is 0, the listing loads through a null pointer. If the byte is `2`, `SStr_CopyCapped` copies +`0x14` to +`0x150` with cap `0x100`, then `MailInfo_FormatAuctionSubject` at `0x004ace70` (not entered). `ChatFrame_FilterProfanity` at `0x004a1a60` (not entered) runs on this path.

After the loop, `DAT_00b6efc0` stores the surviving count, `DAT_00b6efc8` stores 0, `FrameScript_SignalEvent` is called, and the handler returns 1.

## 0x00000284

`MailPendingFloat_GetAndSignal` at `0x004ad5f0`, size 35. Registered from `0x004ac980`. No compare against `0x284`.

Reads one float to `DAT_00845eac`. `FrameScript_SignalEvent` at `0x00703e50` (not entered). Returns 1.

## 0x00000285

`MailPendingFloat_StoreOrSignal` at `0x004ad620`, size 141. Registered from `0x004ac980`. No compare against `0x285`.

Reads one float. If `DAT_00b6ef88` or `DAT_00b6ef8c` is nonzero, stores 1 at `DAT_00b6efcc` and returns 1. The float is not stored.

If the absolute value is below the float at `0x008029d4` (measured `2^-22`), stores the float at `DAT_00845eac`, calls `FrameScript_SignalEvent` at `0x00703e50` (not entered), and returns 1.

Otherwise, if `DAT_00845eac` is below the float at `0x007ffd74` (measured `0.0`) or the new float is below `DAT_00845eac`, stores the new float at `DAT_00845eac`. Returns 1. This path does not signal.

## 0x000000fd

`CopyCDataStoreBytes_Into_b711c4_And_b711f0` at `0x004b5700`, size 234. Registered from `0x004b5330`. No compare against `0xfd`.

The byte count is the store's at_0x10 minus at_0x14. `CDataStore_ReadSpan` reads that many bytes. `DAT_00b711b8` stores `count * 8`. The word count is `((bit_count - 1) >> 5) + 1` with an unsigned subtract, so a zero count evaluates to `0x08000000`.

If that word count differs from `DAT_00b711c0`, a 0 calls `I_Buffer_DeletingDtor` at `0x004594f0` (not entered) with 0 and clears `DAT_00b711bc`, `DAT_00b711c0`, and `DAT_00b711c4`. A nonzero count calls `PtrVec_I_SetCapExact` at `0x00429340` (not entered) and stores the word count at `DAT_00b711c0`. The span bytes are then copied into `DAT_00b711c4`.

The same bit length is stored at `DAT_00b711e4` and the same word-count compare is made against `DAT_00b711ec`. Zero calls `SMem3_FreeField8TagI` at `0x00423510` (not entered) and clears `DAT_00b711e8`, `DAT_00b711ec`, and `DAT_00b711f0`. Nonzero calls `PtrVec_I_SetCapExact` again and stores the word count at `DAT_00b711ec`. The same bytes are copied into `DAT_00b711f0`. Returns 1.

Not entered: 0x00417bd0, 0x00418190, 0x00418370, 0x00423510, 0x00429340, 0x004294c0, 0x004368c0, 0x004420b0, 0x004594f0, 0x00468460, 0x00468550, 0x00468580, 0x00471ec0, 0x00471f00, 0x004725f0, 0x00496720, 0x00495d00, 0x00495d10, 0x0049a870, 0x0049b200, 0x0049bb20, 0x0049bbd0, 0x0049bdf0, 0x0049c7e0, 0x0049cae0, 0x0049cc00, 0x0049ccc0, 0x0049d0d0, 0x0049d4b0, 0x0049e910, 0x0049e9d0, 0x004a1a60, 0x004a2ff0, 0x004a3370, 0x004a3cc0, 0x004a9ef0, 0x004aa200, 0x004aa5a0, 0x004acdc0, 0x004ace70, 0x004ad6b0, 0x004ad7b0, 0x004ad8c0, 0x004ad910, 0x004b03c0, 0x004b5390, 0x00506f70, 0x0055f080, 0x0055f870, 0x005ab630, 0x005abd20, 0x005ae5a0, 0x0060bb30, 0x00622630, 0x006462e0, 0x00646320, 0x00646430, 0x0064a4c0, 0x0064a5a0, 0x0064a6f0, 0x0064a760, 0x0064a7f0, 0x00703bf0, 0x00703e50, 0x00703f50, 0x0071fba0, 0x0072b710
