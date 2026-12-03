# opcodes-11

Server handlers. Each function below is registered for one opcode. Only `0x00000335` compares that opcode. The other bodies do not switch on it. A byte or uint32 switch inside a body is a packet field, not an opcode arm. Reader and helper callees were not opened. Eight-byte reads are two uint32s, low then high. No guid nibbles are named.

## 0x00000321

`RaidInfo_ReadTargetUpdate` at `0x004ba220`, size 313. Registered from `0x004ba0b0`. The body does not compare `0x321`. `param_2` is the object whose first pointer is used below. `param_1` is unused.

Reads, in order:

1. One byte through `TheByteReader` at `0x00418cb0` (not entered).
2. While the function pointer stored at `*param_2 + 0x14` returns 0: one byte, then eight bytes through `TheEightByteReader` at `0x004190b0` (symbols.json name `GetInt64`, not entered). The loop calls that same pointer again after each record. A nonzero return ends the loop. The target is not a fixed address in this listing.

The leading byte is compared with 0. Nonzero copies 16 uint32s from `DAT_00b71368` into a stack image, then stores 0 into those 16 uint32s at `DAT_00b71368`. For slots 0 through 7, if either uint32 of that stack pair is nonzero, `TheTypedLookup` at `0x00468460` (not entered) is called with the pair and `0x85`. A nonzero lookup calls `Unit_ApplyRaidIcon` at `0x00608a90` (not entered) with no arguments recovered. A zero byte skips that copy, clear, and the eight lookups. It does not skip the record loop.

In the record loop the byte is an index and is compared with 8. Index 8 or above consumes the eight bytes and stores nothing. Index below 8:

- Looks up the pair already at `DAT_00b71368 + index * 8` with `0x92`.
- Stores the new low uint32 at `DAT_00b71368 + index * 8` and the new high uint32 at `+ 4`.
- A nonzero `0x92` lookup calls `Unit_ApplyRaidIcon` with no arguments recovered.
- Looks up the new pair with `0x96`. A nonzero lookup calls `Unit_ApplyRaidIcon` again.

`0x85`, `0x92`, and `0x96` are the third lookup arguments. The compared value is the lookup result against 0.

Then `FrameScript_SignalEvent` at `0x00703e50` (not entered), no arguments recovered. Every path returns 1. There is no separate failure return.

## 0x00000322

`RAID_MEMBER_NOT_READY` at `0x004ba360`, size 495. Registered from `0x004ba0b0`. The body does not compare `0x322`.

`TheActivePlayerGetter` at `0x00468550` (not entered) returns eight bytes, compared with `DAT_00bc75f8` (low) and `DAT_00bc75fc` (high).

Not equal: reads nothing. `NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with that global pair, a zeroed eight-byte local, and three zeros. A nonzero return calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x1c6` and that return. `thunk_ServerLink_TruncTickOrTsc` is `ServerLink_TruncTickOrTsc` at `0x0042b790` (not entered). Its return plus `30000` is stored at `DAT_00b713f4`. `FrameScript_SignalEvent` at `0x00703e50` follows. Returns 1.

Equal: the function pointer at `*param_2 + 0x14` is compared with 0. Zero reads eight bytes through `TheEightByteReader` at `0x004190b0` into a local pair that was set to 0. Nonzero skips that read and leaves the pair at 0. The same pointer is called again. Zero reads one byte through `TheByteReader` at `0x00418cb0` into a local that was set to 0. Nonzero leaves that byte at 0.

Then for each index below `DAT_00b713e0`, the pointer is `(&DAT_00b712a8)[index]`. The two uint32s at the member `+0x00` and `+0x04` are compared with the eight-byte local. On a match, uint32 0 is stored at member `+0x158`, and a found flag is set. If the packet byte is 0, `NameCache_GetOrQuery` is called with the member pair. A nonzero return calls `FrameScript_GetText` at `0x00703bf0` (not entered) with 0, then `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) into a 0x100 stack buffer, then `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) with ten zeros.

After the match test, member `+0x158` is compared with 1 and bit 0 of the byte at member `+0x18` is tested (`& 1`). Both true sets a second flag. This is not a movement-flag name. The scan breaks only when both flags are set. If the second flag is set at the end, return 1 and do not announce. If it is still clear, including when `DAT_00b713e0` is 0, store `tick_return + -1` at `DAT_00b713f4`, call `Raid_AnnounceReadyCheckAfk` at `0x004bb310` (not entered), and return 1. Every path returns 1.

## 0x00000179

`CDataStore_ReadU32_2` at `0x004bd990`, size 381. Registered from `0x004bc690`. The body does not compare `0x179`.

Calls `Clear10_DAT_00b71438_And_DAT_00b71428` at `0x004bc980` (not entered) and `thunk_SpellNodeList_MoveLiveHeadToTail` at `0x006e9b60` (not entered). Neither call shows a packet argument.

Reads eight bytes through `TheEightByteReader` at `0x004190b0`. Both uint32s are compared with 0.

Both zero: no further packet read. Calls `SpellBook_ZeroPreparedTables` at `0x004b2f70` (not entered).

Either half nonzero, in order:

- One uint32 through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered), into a local that this function never reads again.
- One uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), also unused in this body.
- `Set_DAT_00b71468_FromParam` at `0x004bc930` (not entered), no arguments recovered.
- Ten times: one uint32 through `CDataStore_ReadU32_ObjectUpdate` into a reused local, then `PetInfo_PlaceActionSend174` at `0x004bc9a0` (not entered) with 0. The local is not passed. Ten is a constant.
- One byte through `TheByteReader` at `0x00418cb0`. This is the first count.
- `PetAction_GrowCount` at `0x004bd0b0` (not entered), no arguments recovered.
- `SpellBook_ZeroPreparedTables` again.
- If the first count is not 0, that many times: one uint32 through `CDataStore_ReadU32_ObjectUpdate` into the same reused local, then `StoreIndexed_DAT_00b7142c` at `0x004bd150` (not entered) and `Append_DAT_00b6f098_If_DAT_00c0d788_Byte18` at `0x004b2f90` (not entered), no arguments recovered. A zero count skips this loop.
- One byte through `TheByteReader`. This replaces the first count.
- If the second count is not 0, that many times: uint16 through `CDataStore_ReadU16_WorldPacket` at `0x00418db0` (not entered), a second uint16 through the same reader, a uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), and a second uint32 through `CDataStore_ReadU32`. The first uint16 is not passed on. Bit 31 of the second uint32 (`>> 0x1f`) replaces the low byte of the reused local. The other three bytes of that local stay as they were: the last uint32 of the counted loop, or the tenth uint32 of the fixed loop when the counted loop did not run. The second uint32 is then masked with `0x7fffffff`. `SPELLHISTORY_PushItemScaledTimes` at `0x006e2c60` (not entered) is called with the second uint16, the first of those two uint32s, the masked uint32, that local, then constants `1` and `0`.

Both arms then call, in order, `SpellBook_QsortListsThenSignal` at `0x004b2fd0`, `Macro_BindSlashCastIfNeg564` at `0x004f0ce0`, `PetInfo_SetPetTarget` at `0x004bc7e0` with the eight-byte pair, `Player_C_RefreshTrainerList` at `0x004d7d40`, and `CraftInfo_RebuildAlloc16` at `0x004f60c0`. All five are not entered. Returns 1.

## 0x0000017a

`PetInfo_SignalIfGuidMatches_b714a0` at `0x004bdb10`, size 84. Registered from `0x004bc690`. The body does not compare `0x17a`.

Reads eight bytes through `TheEightByteReader` at `0x004190b0`, then one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` into an unnamed stack slot. That uint32 is not compared and not stored by this function.

The eight bytes are compared with `DAT_00b714a0` and `DAT_00b714a4`. Both must match. A match calls `Set_DAT_00b71468_FromParam` at `0x004bc930` and `FrameScript_SignalEvent` at `0x00703e50`, no arguments recovered. A mismatch skips both calls. Returns 1 either way.

## 0x000002c6

`FormatIndexedMessage_FromByteSwitch` at `0x004bdb70`, size 120. Registered from `0x004bc690`. The body does not compare `0x2c6`. The byte, not the opcode, selects the arm.

Reads one byte through `TheByteReader` at `0x00418cb0`. Compared with `1`, `2`, `3`, and `4`.

- `1` calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x150` and returns 1.
- `2` uses `0xa0` and returns 1.
- `3` uses `0xa1` and returns 1.
- `4` uses `0x151` and falls through to the shared return 1.
- Any other byte, including 0, stores nothing, calls no formatter, and returns 1.

No store in this function.

## 0x000002af

`FormatIndexedMessage_1a3` at `0x004bdc00`, size 21. Registered from `0x004bc690`. The body does not compare `0x2af`.

Reads nothing. Calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x1a3`. Returns 1. No store.

## 0x00000335

`Opcode335_ReadB71Timers_ThenSignalEvent` at `0x004c3d50`, size 260. Registered from `0x004c3d20`. `__fastcall` arguments are `param_1`, `param_2`. `param_1` is unused. `param_2` is compared with `0x335`.

`0x335` selects the read arm. Any other `param_2` reads nothing, does not store, calls `FrameScript_SignalEvent` at `0x00703e50` (not entered), and returns 0.

On `0x335`, reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` into `DAT_00b71df0`, then one uint32 into `DAT_00b71bd0`. `DAT_00b71bd0` is compared with 0. Zero skips every later read. The two stores already happened. Signal, return 0.

Nonzero, still on this arm:

- `Tick500_ReturnCachedOrRefresh` at `0x00429580` (not entered). Store `DAT_00b71bd4 = return + DAT_00b71bd0`.
- One uint32 into `DAT_00b71bd8`. Call `0x00429580` again. Store `DAT_00b71bdc = return + DAT_00b71bd8`.
- One uint32 into `DAT_00b71be0`.
- One uint32 into `DAT_00b71be4`.
- Twelve uint32s through `CDataStore_ReadU32`. The cursor is a uint32 pointer, so the destinations are four rounds of three addresses. Round `i` from 0 to 3 writes `0x00b71be8 + 4*i`, then `0x00b71bf8 + 4*i`, then `0x00b71c08 + 4*i`. The last address of round 3 is `0x00b71c14`.
- Four records, bases `0x00b71c48`, `0x00b71c60`, `0x00b71c78`, and `0x00b71c90` (stride `0x18`, stop before `0x00b71ca8`). Each record reads four uint32s at `+0x08`, `+0x0c`, `+0x10`, and `+0x14`, then one uint32 at `+0x00`. Then `0x00429580` runs and `+0x04` stores `return -` the uint32 at `+0x00`.

`FrameScript_SignalEvent` at `0x00703e50` runs on this arm too. Returns 0. No other failure return.

## 0x00000337

`ReturnZero_Size5_lf2_103` at `0x004c3e60`, size 5. Registered from `0x004c3d20`. The body does not compare `0x337`.

Reads nothing. Returns 0. No store.

## 0x000002f6

`Minigame_OnSetup` at `0x004c4c70`, size 128. Registered from `0x004c4be0`. The body does not compare `0x2f6`.

Reads eight bytes through `TheEightByteReader` at `0x004190b0`, then one byte through `TheByteReader` at `0x00418cb0`. The byte is not compared and not stored. The original `param_2`, saved before that byte write, is passed to `Minigame_ReadFieldsFromReader` at `0x007285e0` (not entered). Further packet fields are inside that callee.

If `DAT_00b71e5c` is not 0, `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) is called with that pointer, the tag string at `0x0082e1f8` (text not copied), `0xffffffff`, and 0, and `DAT_00b71e5c` is stored as 0. `Minigame_C_Create` at `0x00728560` (not entered) is called with the eight bytes. Its return is stored at `DAT_00b71e5c`. `FrameScript_SignalEvent` at `0x00703e50` is called twice, no arguments recovered. Returns 1.

## 0x000002f7

`Opcode2f7_CallVfuncThenSignal` at `0x004c4cf0`, size 40. Registered from `0x004c4be0`. The body does not compare `0x2f7` and does not switch.

Reads nothing. If `DAT_00b71e5c` is not 0, calls the function pointer stored at `*DAT_00b71e5c`, passing `param_2`. That target is not a fixed address here. A null `DAT_00b71e5c` skips the call. `FrameScript_SignalEvent` at `0x00703e50` (not entered) follows, no arguments recovered. Returns 1. No store.

## 0x000002d6

`InspectHonor_StoreStatsOnGuidMatch` at `0x004c6e40`, size 295. Registered from `0x004c6d10`. The body does not compare `0x2d6`. `param_2` is the object used on the miss path.

Reads eight bytes through `TheEightByteReader` at `0x004190b0`. Compared with `DAT_00b71fc0` and `DAT_00b71fc4`. Both must match.

Miss: no further read. Stores the uint32 at `param_2 + 0x10` into the uint32 at `param_2 + 0x14`. Returns 1. Does not signal.

Match, in order, all through the readers above unless named:

1. Byte into `DAT_00b71f28` (`TheByteReader` at `0x00418cb0`).
2. Uint16 into `DAT_00b71f74`, `DAT_00b71f88`, `DAT_00b71f4c`, `DAT_00b71f66`, `DAT_00b71f10`, `DAT_00b71f64`, `DAT_00b71f86`, `DAT_00b71f7c` (`CDataStore_ReadU16_WorldPacket` at `0x00418db0`).
3. Uint32 into `DAT_00b71f90`, `DAT_00b71f8c`, `DAT_00b71f3c`, `DAT_00b71f80`, `DAT_00b71f30`, `DAT_00b71fb8` (`CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0`).
4. Byte into `DAT_00b71f84`.

Then stores `DAT_00b71fc8 = 1` and `DAT_00b71fcc = 0`. The eight-byte key is not written back. `FrameScript_SignalEvent` at `0x00703e50` (not entered). Returns 1.

## 0x00000295

`TheByteReader_Switch_Store_DAT_00b72038` at `0x004ca230`, size 33. Registered from `0x004c9ee0`. The body does not compare `0x295`. The byte selects the arm.

Reads one uint32 through `CDataStore_ReadU32` at `0x00418e30`, then one byte through `TheByteReader` at `0x00418cb0`. The previous `DAT_00b72038` is kept in a local. The new uint32 is stored at `DAT_00b72038` before the switch. The byte is compared with `0`, `1`, `2`, `3`, and `4`.

Shared tail, every arm: `MEETINGSTONE_TOOLTIP` at `0x004ca070` (not entered), `FrameScript_SignalEvent` at `0x00703e50` (not entered), return 1.

- Byte `0`: the old index is accepted when it is signed `>= 0`, `<= DAT_00c0e04c`, and the pointer at `DAT_00c0e048 + index * 4` is not 0. A hit calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x1a7` and the uint32 at `record + 0x2c + DAT_00c0e080 * 4`. A miss skips the message. No other store.
- Byte `1`: if the new uint32 equals the old value, skip to the tail. If not, and the new index fails the same three checks, the second formatter argument is `FrameScript_GetText` at `0x00703bf0` (not entered) with 0. If the checks pass, that argument is `record + 0x2c + DAT_00c0e080 * 4`. The message index is `0x1a6`. Then `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) allocates `0x90` with the tag string at `0x00848d50` (text not copied), line `0x88`, flags 0. A nonzero allocation calls `CEffect_ClearToDefaults` at `0x0061f490` (not entered). A null allocation skips only that call. `TheActivePlayerGetter` at `0x00468550` (not entered) fills an eight-byte local. `CEffect_AddHardcodedSlot` at `0x0061fae0` (not entered) is called with `0xc`, that local, and `CEffect_FinishVisualKind5` at `0x005fbf50` (not entered). Then `CEffect_DecRefAt84` at `0x006210e0` (not entered) and `TutorialTimer_ScheduleOrPopup` at `0x004b5390` (not entered).
- Byte `2` formats `0x1a8`. Byte `3` formats `0x1a9`. Byte `4` formats `0x1aa`. No extra store.
- Any other byte takes the tail only.

## 0x0000026f

`PetStable_ApplyListOpcode26f` at `0x004cab10`, size 413. Registered from `0x004caa80`. The body does not compare `0x26f`.

Reads eight bytes through `TheEightByteReader` at `0x004190b0` and passes both uint32s to `InteractGuid_StoreIfChanged` at `0x004cadc0` (not entered). Then one byte through `TheByteReader` at `0x00418cb0`, stored as a uint32 at `DAT_00b72248` (the count). Then one byte through `TheByteReader`, stored as a uint32 at `DAT_00b7224c`.

Stores 0 into `0x19` uint32s at `DAT_00b72058` (the `0x64`-byte kept record, through the byte at `+0x60`).

If the count is 0, no record reads. `FrameScript_SignalEvent` at `0x00703e50` (not entered) and return 1.

If the count is not 0, records start at `DAT_00b720c8` with stride `0x64`. Each record reads, in order:

- uint32 at slot `+0x00` through `CDataStore_ReadU32` at `0x00418e30`
- uint32 at slot `+0x08`
- uint32 at slot `+0x04`
- C string, cap `0x50`, at slot `+0x10` through `TheCStringReader` at `0x004191b0` (symbols.json name `GetString`, not entered)
- uint32 at slot `+0x0c`
- byte at slot `+0x60` through `TheByteReader`

The byte is compared with mask `2` (`& 2`). This is not a movement-flag name. Bit 1 clear copies the slot onto the kept record: `DAT_00b72058` gets slot `+0x00`, `DAT_00b7205c` gets slot `+0x04`, `DAT_00b72060` gets slot `+0x08`, `DAT_00b72064` gets slot `+0x0c`, `DAT_00b720b8` gets the byte, and `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies the string to `DAT_00b72068` with cap `0x50`. Then `DAT_00b72248` decreases by 1 and the slot cursor and the loop index both step back by one record before the common forward step, so the next read reuses this slot. Bit 1 set leaves the slot in place and advances. The original count is still how many records are read: each clear record shrinks the limit instead of advancing the index. `DAT_00b72248` ends as the number of records whose bit 1 was set. The kept record holds the last clear record, or the zeros from the wipe if none was clear.

Then `FrameScript_SignalEvent` and return 1.

## 0x00000273

`StableInfo_OnOpcode273` at `0x004cacb0`, size 232. Registered from `0x004caa80`. The body does not compare `0x273`. The byte selects the arm.

Reads one byte through `TheByteReader` at `0x00418cb0`. No other packet read. Compared with `1`, `8`, `9`, `10`, and `0xb`.

- Byte `1`: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x25`. Returns 1. Does not fall through.
- Byte `10`: stores `DAT_00b7224c + 1` at `DAT_00b7224c`, then falls into the byte `8`/`9` arm.
- Bytes `8` and `9`, and byte `10` after that increment: if `DAT_00b72240` and `DAT_00b72244` are both 0, no send. Otherwise `CDataStore_AppendU32` at `0x00418190` (not entered) appends `0x26f`, `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered) appends that pair, and `TheSendFanIn` at `0x005ab630` (not entered) is called. A local that was set to `-1` and then to 0 is compared with `-1` at its first uint32. Equal to `-1` skips the indirect call. Not equal calls the pointer at `0x007ff9e8` with the stack record and the pointer at `0x007ff9e4`. The target is not fixed in this listing. That path returns 1. No matching guid also returns 1.
- Byte `0xb`: `FrameScript_SignalEvent` at `0x00703e50` (not entered), then return 1.
- Any other byte, including 0: return 1. No store and no call.

## 0x00000255

`AuctionHello_OnOpcode255` at `0x004cc420`, size 60. Registered from `0x004cc0f0`. The body does not compare `0x255`.

Reads eight bytes through `TheEightByteReader` at `0x004190b0`, then one uint32 through `CDataStore_ReadU32` at `0x00418e30` into an unnamed stack slot. That uint32 is not compared and not passed on. `AuctionHello_StoreHouseAndResetLists` at `0x004cd570` (not entered) receives only the eight bytes. Returns 1. No store in this function.

## 0x0000025b

`Auction_HandleCommandResult25b` at `0x004cc460`, size 852. Registered from `0x004cc0f0`. The body does not compare `0x25b`. The third uint32 selects the arm.

Reads, in order, three uint32s through `CDataStore_ReadU32` at `0x00418e30`: an id (written over the `param_2` local), a subcode, and the switch value. If the switch value is `1`, one more uint32 is read into a local before the switch. This listing does not show that fourth uint32 passed to a callee. No other switch value reads it.

Switch value `0`, then the subcode:

- Subcode `0`: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x178`. Store `DAT_00b7263c = 1`. `AuctionHouse_SendListOwner259` at `0x004cd680` (not entered). Return 1.
- Subcode `1`: message `0x179`, `AuctionLists_RemoveIdAndSignal` at `0x004cdfe0` (not entered), return 1.
- Subcode `2`: one more uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Message `0x17f`. `Remove_DAT_00b72594_Pair_WhenSecondEq` at `0x004cdf30` (not entered). Store `DAT_00b72640 = 1`. `SendOpcode264_RemovePair_b72594` at `0x004cd720` (not entered). If `DAT_00b725f8` or `DAT_00b725fc` is nonzero, scan `DAT_00b7261c` pointers at `DAT_00b72278`. A row whose uint32 at `+0x04` equals the id stores `DAT_00b72658` at row `+0x40`, the extra uint32 at row `+0x2c`, and the eight-byte return of `TheActivePlayerGetter` at `0x00468550` (not entered) at row `+0x38`. The uint32 at row `+0x34` is compared with `tick_return + 90000` (`ServerLink_TruncTickOrTsc` at `0x0042b790`, not entered). Less or equal replaces `+0x34` with a second tick return plus `90000`. Greater writes the old value back. If `DAT_00b72644` is 0, `FrameScript_SignalEvent` at `0x00703e50` (not entered). The scan stops on the first id match. Then `CDataStore_AppendU32` at `0x00418190` (not entered) appends `0x102` and `CDataStore_AppendU32` appends `3`. `TheSendFanIn` at `0x005ab630` (not entered). If a local uint32 is `-1`, return 1. Otherwise call the pointer at `0x007ff9e8` with three stack arguments and return 1.
- Any other subcode: return 1. No message.

Switch value `1`: `ClientResult_MapToErrorId` at `0x00622630` (not entered), no arguments recovered. Its return is the message index.

Switch values `3`, `4`, `7`, `10`, and `0xd` use message indexes `0x25`, `0x17`, `0x174`, `0x173`, and `0x1be`. No further read.

Switch value `5` reads eight bytes through `TheEightByteReader` at `0x004190b0`, then two uint32s through `CDataStore_ReadU32_ObjectUpdate`. If `DAT_00b725f8` or `DAT_00b725fc` is nonzero, scan `DAT_00b72278` for `DAT_00b7261c` rows and `DAT_00b72470` for `DAT_00b7262c` rows. An id match at row `+0x04` stores the first of those uint32s at `+0x40`, the second at `+0x2c`, and the eight bytes at `+0x38`. There is no `90000` update on this arm. A browse-row match signals only when `DAT_00b72644` is 0. A bidder-row match signals only when `DAT_00b7264c` is 0. Both lists are scanned. The message index is still `0x175` whether or not a row matched and whether or not the house pair was zero.

Any other switch value, including `2`, `6`, `8`, `9`, `0xb`, and `0xc`, uses message `0x172`.

Those message arms call `Player_C_FormatIndexedMessage` with the index and return 1. Case `0` does not use that shared call.

## 0x0000025c

`AuctionBrowse_ReadRowsOpcode25c` at `0x004cc7f0`, size 534. Registered from `0x004cc0f0`. The body does not compare `0x25c`.

If `DAT_00b72644` is not 0, store 0 there. For each index below `DAT_00b7261c`, call `ItemStats_CancelCallback` at `0x0055c0c0` (not entered) with the uint32 at row `+0x08`, `AuctionBrowse_DecPendingThenQsort` at `0x004cca10` (not entered), and 0. Rows are pointers at `DAT_00b72278`.

Reads one uint32 count through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` into `DAT_00b7261c`. `ServerLink_TruncTickOrTsc` at `0x0042b790` (not entered) is sampled once. For each index below the count, store `DAT_00b72600` at row `+0x00`, then read:

- uint32 at `+0x04`, `+0x08`, `+0x0c`, `+0x10`, `+0x14`, `+0x18`, `+0x1c` through `CDataStore_ReadU32` at `0x00418e30`
- eight bytes at `+0x20` through `TheEightByteReader` at `0x004190b0` (this covers `+0x24`)
- uint32 at `+0x28`, `+0x2c`, `+0x30` through `CDataStore_ReadU32_ObjectUpdate`
- one uint32 into a local; store `local +` the pre-loop tick at `+0x34`. The raw uint32 is not stored
- eight bytes at `+0x38` (this covers `+0x3c`)
- uint32 at `+0x40` through `CDataStore_ReadU32_ObjectUpdate`

`ItemStats_GetOrQuery` at `0x0055ba30` (not entered) is called with the uint32 now at row `+0x08`, a zeroed eight-byte local, `AuctionBrowse_DecPendingThenQsort`, and two zeros. A zero return increments `DAT_00b72644`.

After the rows, one uint32 through `CDataStore_ReadU32_ObjectUpdate` into `DAT_00b72620`. This arm does not compare that uint32 with the count. If `DAT_00b72644` is 0, `AuctionBrowse_QsortRowsAndSignal` at `0x004cd8b0` (not entered). A nonzero pending count skips that call. Returns 1.

## 0x0000025d

`AuctionOwned_ReadRowsOpcode25d` at `0x004cca30`, size 557. Registered from `0x004cc0f0`. The body does not compare `0x25d`.

Same record bytes as `0x0000025c`, with these stores instead. Pending flag `DAT_00b72648` is cleared when it was nonzero, and `ItemStats_CancelCallback` at `0x0055c0c0` (not entered) runs for `DAT_00b72624` pointers at `DAT_00b72340` with `AuctionOwned_DecPendingThenQsort` at `0x004ccc60` (not entered). The count uint32 is stored at `DAT_00b72624`. Each row gets `DAT_00b72600` at `+0x00` and the same `+0x04` through `+0x40` reads, including the tick sum at `+0x34`. A zero `ItemStats_GetOrQuery` at `0x0055ba30` (not entered), callback `0x004ccc60`, increments `DAT_00b72648`. The trailing uint32 is stored at `DAT_00b72628`. If `DAT_00b72624 != DAT_00b72628`, store `DAT_00b7263c = 1`. That mismatch does not skip the sort. If `DAT_00b72648` is 0, `AuctionOwned_QsortRowsAndSignal` at `0x004cdcd0` (not entered). Returns 1.

## 0x00000265

`AuctionBidder_ReadRowsOpcode265` at `0x004ccc80`, size 557. Registered from `0x004cc0f0`. The body does not compare `0x265`.

Same record bytes as `0x0000025c`. Pending flag `DAT_00b7264c`, count `DAT_00b7262c`, pointers at `DAT_00b72470`, cancel and query callback `AuctionBidder_DecPendingThenQsort` at `0x004cceb0` (not entered). Trailing uint32 at `DAT_00b72630`. If the count differs from `DAT_00b72630`, store `DAT_00b72640 = 1`. If `DAT_00b7264c` is 0, `AuctionBidder_QsortRowsAndSignal` at `0x004cddc0` (not entered). Returns 1. Readers are the same addresses as `0x0000025c`.

## 0x0000025e

`AuctionHouse_OnBidderNotification` at `0x004cced0`, size 696. Registered from `0x004cc0f0`. The body does not compare `0x25e`.

Reads, in order: uint32 through `CDataStore_ReadU32` at `0x00418e30` (house id), uint32 through `CDataStore_ReadU32` (row id), eight bytes through `TheEightByteReader` at `0x004190b0`, uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (bid), uint32 through `CDataStore_ReadU32_ObjectUpdate` (the value later stored at row `+0x2c`), uint32 through `CDataStore_ReadU32` (item id), uint32 through `CDataStore_ReadU32` (suffix argument).

`ItemStats_GetOrQuery` at `0x0055ba30` (not entered) is called with the item id, a zeroed eight-byte local, and three zeros. A zero return allocates 8 bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag string at `0x0084937c` (text not copied), line `0x2e1`, flags 0. Stores the suffix uint32 at alloc `+0x00` and `0x17b - (bid != 0)` at alloc `+0x04`, then calls `ItemStats_GetOrQuery` again with `AuctionHouse_ItemSuffixCallback` at `0x004cd190` (not entered) and that block. `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) is called with the item id and the suffix uint32 on both the hit and the miss.

Bid compared with 0. Zero: if the first query was nonzero, `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x17b` and a stack buffer. Then `AuctionLists_RemoveIdAndSignal` at `0x004cdfe0` (not entered). Returns 1. No row store.

Nonzero: if the first query was nonzero, message `0x17a` and `LCD_PushOutbidAlert` at `0x0072b6c0` (not entered). Then `AuctionHouse_AppendOutbidPair` at `0x004cde50` (not entered). Row updates run only when `DAT_00b72600` equals the house id. Scan `DAT_00b72470` for `DAT_00b7262c` rows, then `DAT_00b72278` for `DAT_00b7261c` rows, matching row `+0x04` to the row id. A match stores the bid at `+0x40`, the next uint32 at `+0x2c`, and the eight bytes at `+0x38`. `+0x34` uses the same `90000` compare as `0x0000025b` subcode 2, via `ServerLink_TruncTickOrTsc` at `0x0042b790` (not entered). A bidder-row match signals when `DAT_00b7264c` is 0. A browse-row match signals when `DAT_00b72644` is 0 and then returns 1. No browse match returns 1. A house-id mismatch skips both scans. Returns 1.

## 0x0000025f

`AuctionHouse_OnOwnerNotification` at `0x004cd1f0`, size 653. Registered from `0x004cc0f0`. The body does not compare `0x25f`.

Reads, in order: uint32 row id through `CDataStore_ReadU32` at `0x00418e30`, uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (the value later stored at row `+0x40`), uint32 through `CDataStore_ReadU32_ObjectUpdate` (later `+0x2c`), eight bytes through `TheEightByteReader` at `0x004190b0`, uint32 item id through `CDataStore_ReadU32`, uint32 suffix argument through `CDataStore_ReadU32`.

Both halves of the eight bytes are compared with 0.

Both zero: `ItemStats_GetOrQuery` at `0x0055ba30` (not entered) with the item id. A zero return allocates 8 bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag at `0x0084937c`, line `0x348`. Stores the suffix uint32 at `+0x00` and `0x17d - (the first ObjectUpdate uint32 != 0)` at `+0x04`, then queries again with `AuctionHouse_ItemSuffixCallback` at `0x004cd190` (not entered). A nonzero first query calls `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) and `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x17d` when that ObjectUpdate uint32 is 0, otherwise `0x17c`. Either query result then calls `AuctionLists_RemoveIdAndSignal` at `0x004cdfe0` (not entered). Returns 1. No row store.

Either half nonzero: row updates run only when `DAT_00b725f8` or `DAT_00b725fc` is nonzero. Scan `DAT_00b72340` for `DAT_00b72624` rows, then `DAT_00b72278` for `DAT_00b7261c` rows, matching `+0x04` to the row id. A match stores the first ObjectUpdate uint32 at `+0x40`, the second at `+0x2c`, and the eight bytes at `+0x38`. `+0x34` uses the `90000` compare through `0x0042b790` (not entered). An owned-row match signals when `DAT_00b72648` is 0. A browse-row match signals when `DAT_00b72644` is 0 and returns 1. No match, a zero house pair, or a finished scan returns 1. No message on this arm.

## 0x0000028d

`AuctionHouse_OnRemovedNotification` at `0x004cd480`, size 228. Registered from `0x004cc0f0`. The body does not compare `0x28d`.

Reads three uint32s: one through `CDataStore_ReadU32` at `0x00418e30` into an unnamed stack slot that this function never reads again, one item id through `CDataStore_ReadU32`, and one suffix uint32 through `CDataStore_ReadU32`.

`ItemStats_GetOrQuery` at `0x0055ba30` (not entered) with the item id. A zero return allocates 8 bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag at `0x0084937c`, line `0x36f`. Stores the suffix uint32 at `+0x00` and `0x17e` at `+0x04`, then queries again with `AuctionHouse_ItemSuffixCallback` at `0x004cd190` (not entered). A nonzero first query calls `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) and `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x17e`. Either result calls `AuctionLists_RemoveIdAndSignal` at `0x004cdfe0` (not entered). Returns 1. No other store.

## 0x0000008a

`GuildInfo_ReadRoster` at `0x004d0ad0`, size 639. Registered from `0x004d0a00`. The body does not compare `0x8a`.

Stores `DAT_00b7311c = 0` and `DAT_00b73120 = 0` before any read.

Reads one uint32 count through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` into `DAT_00b73118`. Compared with `DAT_00b72700`. Greater: `GuildMemberInfo_GrowPtrs` at `0x004d24c0` (not entered) with `count - DAT_00b72700` and `1`, then store the count at `DAT_00b72700`, then for each new index allocate `0x158` through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag string at `0x00849a9c` (text not copied), line `0xcd`, flags 0, and store the pointer at `DAT_00b72704 + index * 4`. Not greater: no grow, no alloc, and `DAT_00b72700` is left unchanged.

Then a C string, cap `0x200`, at `DAT_00b72f00` through `TheCStringReader` at `0x004191b0` (not entered), `ChatFrame_FilterProfanity` at `0x004a1a60` (not entered), a C string, cap `2000`, at `DAT_00b72720`, and `ChatFrame_FilterProfanity` again.

Then one uint32 rank count through `CDataStore_ReadU32_ObjectUpdate` into `DAT_00b73120`, then that many uint32s through the same reader at `DAT_00b726d0` upward. The read is not capped at 10. If the rank count is below 10, the remaining uint32s through index 9 are stored as 0. A count of 10 or more skips that zero fill.

For each member index below `DAT_00b73118`, the record is the pointer at `DAT_00b72704 + index * 4`. Reads and stores:

- Eight bytes at record `+0x00` through `TheEightByteReader` at `0x004190b0`.
- One byte through `TheByteReader` at `0x00418cb0`. Store uint32 `(byte != 0)` at `+0x48` and the raw byte at `+0x4c`.
- C string, cap `0x30`, at `+0x08`.
- Uint32 at `+0x44` through `CDataStore_ReadU32_ObjectUpdate`.
- One byte, stored as a uint32 at `+0x38`.
- One byte, stored as a uint32 at `+0x3c`.
- Uint32 at `+0x40` through `CDataStore_ReadU32` at `0x00418e30`.
- `+0x48` compared with 0. Zero reads one float at `+0x150` through `TheFloatReader` at `0x00419130` (symbols.json name `GetFloat`, not entered). Nonzero stores 0 at `+0x150` and does not read the float.
- Store byte `1` at `+0x4d`. Not a packet read.
- C string, cap `0x80`, at `+0x4e`.
- C string, cap `0x80`, at `+0xce`.
- If `+0x48` is not 0, increment `DAT_00b7311c`.

`CRT_qsort` at `0x0073f727` (not entered) is called with `DAT_00b72704`, `DAT_00b73118`, element size `4`, and `GuildRoster_CompareMembers` at `0x004d0d50` (not entered). Then `GuildRoster_SignalUpdate198` at `0x004d1160` (not entered). Returns 1. A zero member count still reads the two header strings and the rank list, and it skips the member loop.

## 0x00000167

`DuelInfo_SmsgDuelRequested` at `0x004d49d0`, size 203. Registered from `0x004d4710`. The body does not compare `0x167`.

Reads eight bytes through `TheEightByteReader` at `0x004190b0` into `DAT_00b73240` and `DAT_00b73244`, then eight bytes into a local pair.

`TheActivePlayerGetter` at `0x00468550` (not entered) is compared with the local pair. Equal: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x135`, then `DuelInfo_SendAccepted16c` at `0x004d4830` (not entered). The stored pair is left in place. Returns 1.

Not equal: `IgnoreList_MatchGuidPair` at `0x005ae5a0` (not entered) with the local pair, compared with 0. Zero calls `TheTypedLookup` at `0x00468460` (not entered) with the local pair and `0x7e`. A nonzero lookup calls `Object_C_GetNameOrUnknown` at `0x00609210` (not entered) with 0, then `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with `0x17c`, the pointer `0x0082e280` (bytes not read here), and that name. A zero lookup skips both. Returns 1. The stored pair stays.

Nonzero ignore result: `DuelInfo_SendCancelled16d` at `0x004d48b0` (not entered), then store 0 at `DAT_00b73240` and `DAT_00b73244`. Returns 1.

## 0x00000168

`Opcode168_SignalEvent` at `0x004d4aa0`, size 18. Registered from `0x004d4710`. The body does not compare `0x168`.

Reads nothing. Calls `FrameScript_SignalEvent` at `0x00703e50` (not entered), no arguments recovered. Returns 1. No store.

Not entered: 0x00418190, 0x00418370, 0x00418cb0, 0x00418db0, 0x00418e30, 0x00418eb0, 0x00418fb0, 0x004190b0, 0x00419130, 0x004191b0, 0x00429580, 0x0042b790, 0x00468460, 0x00468550, 0x00496720, 0x0049a870, 0x004a1a60, 0x004b2f70, 0x004b2f90, 0x004b2fd0, 0x004b5390, 0x004bb310, 0x004bc7e0, 0x004bc930, 0x004bc980, 0x004bc9a0, 0x004bd0b0, 0x004bd150, 0x004ca070, 0x004cadc0, 0x004cd190, 0x004cd570, 0x004cd680, 0x004cd720, 0x004cd8b0, 0x004cca10, 0x004ccc60, 0x004cceb0, 0x004cdcd0, 0x004cddc0, 0x004cde50, 0x004cdf30, 0x004cdfe0, 0x004d0d50, 0x004d1160, 0x004d24c0, 0x004d4830, 0x004d48b0, 0x004d7d40, 0x004f0ce0, 0x004f60c0, 0x0055ba30, 0x0055c0c0, 0x0055f080, 0x005ab630, 0x005ae5a0, 0x005d8b00, 0x005fbf50, 0x00608a90, 0x00609210, 0x0061f490, 0x0061fae0, 0x006210e0, 0x00622630, 0x006462e0, 0x00646430, 0x0064a5a0, 0x0064a7f0, 0x006e2c60, 0x006e9b60, 0x00703bf0, 0x00703e50, 0x00703f50, 0x00728560, 0x007285e0, 0x0072b6c0, 0x0073f727
