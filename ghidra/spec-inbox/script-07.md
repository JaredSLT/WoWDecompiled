# script-07

Loot records are sixteen rows, stride `0x1c`, base `0x00b7196c`. An index is in range only when it is below `0x10`. These scripts read:

- `+0x00` uint32, the item id
- `+0x04` uint32, an icon-table index
- `+0x08` uint32, the quantity
- `+0x0c` uint32
- `+0x10` uint32
- `+0x14` one byte, the byte later copied into a loot packet

The uint32 pair at `0x00b71b48` and `0x00b71b4c` is the loot-window key. Both zero means there is no window. The int32 at `0x00b71ba0` is the coin amount. When that int32 is nonzero, index 0 is the coin row: a zero index returns the coin result, and any other index is decremented once more before the `0x10` test.

Incoming ecx is the lua state. `lua_isnumber` is `0x006f34d0`. `lua_tonumber` is `0x006f3620`. `TheTruncateItCalls` at `0x0040a2b0` converts that number to an integer. Slot and candidate indexes are then decremented. Roll ids are not.

`CDataStore_AppendU32` at `0x00418190` and `CDataStore_AppendU32_SendChat` at `0x004181f0` each store a uint32 and add 4 to the cursor at packet `+0x10`. `CDataStore_AppendU8` at `0x00418070` stores one byte and adds 1. `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` stores two uint32s, low then high, and adds 8. If the cursor cannot hold the write, each of those calls through offset `0xc` of the pointer in the packet's first dword. That target is not a fixed address.

The double 1.0 below is the qword with low dword 0 and high dword `0x3ff00000`. `lua_pushnumber` at `0x006f3810` is not entered. `Lua_lua_pushnil` at `0x006f37f0` is not entered. `Lua_PushCStringOrNil` at `0x006f3890` pushes nil when edx is 0, and otherwise pushes the C string, including a zero-length string. `luaL_error` at `0x006f4940` is not entered. `TheSendFanIn` at `0x005ab630` is not entered. `ItemStats_GetOrQuery` at `0x0055ba30` is not entered. Its ecx on these calls is `0x00c0e2a0`.

## GetLootSlotInfo

`GetLootSlotInfo` at `0x004c2c60`, catalog name `GetLootSlotInfo`, size 177.

One argument, lua stack index 1. It must be a number. Otherwise `luaL_error` with the string at `0x00848004` and return 0. The usage text is only that error string.

On a number: truncate, then decrement. Four results, return count 4. No packet.

1. `LootSlot_FormatIcon` at `0x004c2460`. Returns 0, or the C string at `0x00b71840`. A 0 becomes nil. A nonzero coin amount and index 0, with the coin int32 greater than or equal to 0, calls `GetCoinIcon_FormatPath` at `0x006c62d0` (not entered) with ecx equal to the coin int32, edx `0x00b71840`, and a `0x104` cap, then returns that buffer. A negative coin int32 on index 0 returns 0. An in-range item id of 0 returns 0. Otherwise it calls `ItemRecord_StringAtPlus4` at `0x0053f810` with ecx constant 3, not the item id. There is no null test on that pointer. The first byte selects the separator: nonempty uses the one-character string `\` at `0x00833184`, empty uses the empty string at `0x00882748`. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) writes `%s%s` from `0x0082e424` into `0x00b71840` with cap `0x104`. The uint32 at record `+0x04` is then an index. It is accepted when it is greater than or equal to 0 and less than or equal to the uint32 at `0x00c0dc14`, the pointer at `0x00c0dc10 + index * 4` is nonzero, and the C string at that entry `+0x14` is nonempty. That string is appended by `SStr_AppendCapped` at `0x0064a760` (not entered), cap `0x104`. Any failed index appends `INV_Misc_QuestionMark` from `0x00847fe4` instead.
2. `LootSlot_FormatCountedName` at `0x004c2550` writes a C string into a `0x100`-byte stack buffer. The buffer is always pushed, so an empty name is an empty string, not nil. The first byte is stored as 0 first. A zero window key leaves it empty. A nonzero coin amount and index 0: a negative coin int32 leaves it empty. Otherwise `DivideRemaindersByIndexedDword` at `0x006c6260` (not entered) is called with ecx equal to the coin int32 and edx pointing at three local int32s. Those three are visited from index 2 down to 0. A zero int32 is skipped. A nonzero one calls `MoneyDenom_GlobalString` at `0x006c6230` (not entered) with ecx equal to that index, then `FrameScript_GetText` at `0x00703bf0` (not entered), and copies 32 bytes with `SStr_CopyCapped` at `0x0064a5a0` (not entered). The piece is formatted with `%d %s%s` from `0x00847ffc`. The third string is `\n` at `0x00835144` when the index is greater than 0, and the empty string at `0x00882748` when the index is 0. The first piece is written into the out buffer. Later pieces are written into a 64-byte local and appended. An item row with a nonzero item id calls `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` with the out buffer, cap `0x100`, the item id, and the uint32 at record `+0x10`. That function writes a leading 0, then `ItemStats_GetOrQuery` on the item id. A zero query leaves the buffer empty. A nonzero query reads the C string pointer at the stats record `+0x08`. The uint32 at record `+0x10` is used as a suffix index only when it is greater than 0 and less than or equal to the uint32 at `0x00c0dbd8`, the pointer at `0x00c0dbd4 + index * 4` is nonzero, and the C string at that entry `+0x1c + (uint32 at 0x00c0e080) * 4` is nonempty. That path formats through `FrameScript_GetText` of the key `ITEM_SUFFIX_TEMPLATE` at `0x0085fc08`. Otherwise the stats `+0x08` string is copied into the buffer.
3. `LootSlot_Quantity` at `0x004c22e0` returns the uint32 at record `+0x08`, or 0 when the window key is zero, the adjusted index is out of range, or index 0 is the coin row. Pushed with `fild` of that int32, so the high bit makes a negative double.
4. `LootSlot_ItemStatsField1c` at `0x004c23a0` uses the same window, coin, and range tests and returns 0 on those failures. Otherwise `ItemStats_GetOrQuery` of the item id. A nonzero result returns the uint32 at stats `+0x1c`. A zero result returns `0xffffffff`, which `fild` pushes as `-1.0`.

No stores into the loot records. Failure return is 0, and only for a non-number. A bad slot still returns 4.

## GetLootSlotLink

`GetLootSlotLink` at `0x004c2d20`, catalog name `GetLootSlotLink`, size 102.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x00848024` and return 0.

Truncate, decrement, then `LootFrame_CopySlotItemLink` at `0x004c2670` into a `0x400`-byte stack buffer with cap `0x400`. Return count 1. The pointer it returns is pushed, so 0 becomes nil. No packet.

The copy returns 0 when the window key is zero, index 0 is the coin row, the index is not below `0x10`, the item id is 0, or `ItemStats_GetOrQuery` returns 0. The query's second argument is the address `0x00b71b48`. On success, `ITEM_SUFFIX_TEMPLATE` fills a `0x100`-byte name from the item id and record `+0x10`, as in `GetLootSlotInfo`. `FormatItemLink` at `0x0052adb0` then writes the link. ecx is the item id. edx is the uint32 at stats `+0x1c`, passed to `ItemQuality_ColorCode` at `0x0052ad90` (not entered). The four stack dwords are 0, record `+0x10`, record `+0x0c`, and the name buffer. The format at `0x008549c8` is `%s|Hitem:%d:%d:%d:%d|h[%s]|h%s`, written to `0x00c0cf68` with cap `0x400`. The pieces are the color C string, the item id, 0, record `+0x10`, record `+0x0c`, the name, then `|r` at `0x00844538` when the color's first byte is nonzero, otherwise the empty string at `0x00882748`. That result is copied into the caller's buffer. The function returns the caller's buffer pointer.

No loot-record stores. Failure return is 0 only for a non-number. A missing slot still returns 1 with nil.

## LootSlotIsItem

`LootSlotIsItem` at `0x004c2d90`, catalog name `LootSlotIsItem`, size 97.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x00848044` and return 0.

Truncate, decrement, then `LootSlot_ItemId` at `0x004c22a0`. That reads the uint32 at record `+0x00` under the same window, coin, and `0x10` tests, and returns 0 on every failure, including the coin row. Compare that int32 with 0 using `jle`. Greater than 0 pushes the double 1.0. Less than or equal to 0 pushes nil. Return count 1. No stores. No packet. The body does more than reject a bad argument.

## LootSlotIsCoin

`LootSlotIsCoin` at `0x004c2e00`, catalog name `LootSlotIsCoin`, size 97.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x00848060` and return 0.

Truncate, decrement, then `LootSlotIsCoin_Amount` at `0x004c2440`. It returns the int32 at `0x00b71ba0` only when the window-key pair is nonzero, that int32 is greater than 0, and the decremented index is 0. Every other case returns 0. Compare with 0 using `jle`. Greater than 0 pushes the double 1.0. Otherwise nil. Return count 1. The amount itself is not pushed. No stores. No packet.

## LootSlot

`LootSlot` at `0x004c2e70`, catalog name `LootSlot`, size 69.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x0084807c` and return 0.

Truncate, decrement, then `Player_C_LootSlot` at `0x004c2790` with ecx equal to that index and edx equal to 1. Return count 0. This call passes edx 1, so the arm at `0x004c2826` is not taken.

The call reads the active-player guid and requires `TheTypedLookup` at `0x00468460` to return nonzero. `TheActivePlayerGetter` at `0x00468550` returns 0 when the uint32 at `0x00b41414` is 0. Otherwise it returns the uint32 at that object `+0xc0` in eax and the uint32 at `+0xc4` in edx. `TheTypedLookup` passes those two halves to `RawGuidLookup` at `0x00464870` (not entered). ecx is the mask `0x10`. The caller also pushes `0x90`, which this function pops with `ret 0xc` and does not read, and it loads edx with the string at `0x008364b4`, which this function does not read. A nonzero lookup is kept only when the uint32 at `[[lookup + 8] + 8]` AND `0x10` is nonzero. A zero lookup returns without a packet.

When the lookup is nonzero, the decremented slot is compared with the uint32 at `0x00847cec`. Not equal: return, no packet. Equal: require the item id at record `+0x00` to be nonzero and the index to be below `0x10`. Then `ItemStats_GetOrQuery` of that item id, with the second argument equal to `0x00b71b48`. `Sound_Open82000IfDc10IndexInRange` at `0x00457ff0` (not entered) is called with ecx 0 and edx equal to the uint32 at stats `+0x18`. `Player_SendAutostoreLootItem` at `0x005e1ad0` appends uint32 opcode `0x108`, then the byte at record `+0x14` through `CDataStore_AppendU8`. The player pointer in ecx is not read. The local packet's first dword is set to `0x007ff9e4`. After `TheSendFanIn`, if the dword at packet `+0x0c` is not `0xffffffff`, it calls through the dword at `0x007ff9e8` (not entered). Then store uint32 `0xffffffff` at `0x00847cec`.

Failure return is 0. Success also returns 0. A slot that does not match `0x00847cec` sends nothing.

## GetMasterLootCandidate

`GetMasterLootCandidate` at `0x004c2f10`, catalog name `GetMasterLootCandidate`, size 146.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x00848094` and return 0.

Truncate, decrement, then `MasterLoot_CandidatePair` at `0x0061c660`. Compare the index with `0x28`. Greater than or equal to `0x28` returns guid 0. Otherwise read the uint32 at `0x00c4dc38 + index * 8` and the uint32 at `0x00c4dc3c + index * 8`. If both are zero, push nil and return 1.

A nonzero guid calls `NameCache_GetOrQuery` at `0x0055f080` (not entered) with ecx `0x00c0e228`, the two guid halves, a pointer to those two locals, the callback `0x004c2fb0`, and two zero dwords. A nonzero return is pushed as a C string. A zero return pushes nil. Return count 1. No packet. No stores in this function.

The callback at `0x004c2fb0` reads the byte of its second stack argument. A zero byte returns. A nonzero byte calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with ecx `0x1f8`, then `ret 8`.

Failure return is 0 only for a non-number. A missing candidate still returns 1 with nil.

## GiveMasterLoot

`GiveMasterLoot` at `0x004c2fd0`, catalog name `GiveMasterLoot`, size 117.

Two arguments. Lua stack index 1 and index 2 must both be numbers. Otherwise `luaL_error` with `0x008480bc` and return 0.

Truncate index 1 and decrement it. That is the slot. Truncate index 2 and decrement it. That is the candidate index. `MasterLoot_CandidatePair` uses the same `0x28` test and the same two uint32s as `GetMasterLootCandidate`. A zero guid returns 0 and sends nothing.

A nonzero guid calls `Loot_SendMasterGive2a3` at `0x004c2940` with ecx equal to the already decremented slot and the two guid halves on the stack. A zero window key returns without a packet. A nonzero coin int32 decrements ecx again, with no zero check. The index must be below `0x10` and the item id at record `+0x00` must be nonzero. The byte at record `+0x14` is zero-extended and passed to `LootSlot_RecordDword` at `0x005ebce0`, which returns the uint32 at `0x00c4d4fc + byte * 0x18`. Compare that uint32 with 2. Any other value sends nothing.

When it is 2, the packet is opcode uint32 `0x2a3`, then the eight bytes at `0x00b71b48` and `0x00b71b4c`, then the byte at record `+0x14`, then the candidate guid low and high. `TheSendFanIn` follows. The local packet's first dword is set to `0x00803610` and that pointer is called (not entered) before the appends. If a local dword is not `0xffffffff`, it then calls through `0x00803614` and through `0x007ff9e8` (not entered). Return count 0 on every path, including a sent packet. No loot-record store.

## GetLootRollItemInfo

`GetLootRollItemInfo` at `0x004c3050`, catalog name `GetLootRollItemInfo`, size 402.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x008480e0` and return 0. The id is truncated and not decremented.

`LootRoll_FindBySlot` at `0x0061b2e0` walks the list headed by the pointer at `0x00c4dc04`. A head whose low bit is 1, or a 0 head, is an empty list. A node whose low bit is 1, or a 0 node, ends the walk. The next pointer is the uint32 at node `+0x04`. A match is the uint32 at node `+0x08` equal to the id. No match, or `ItemStats_GetOrQuery` of the uint32 at node `+0x1c` returning 0, pushes nil, nil, double 1.0, double 1.0, nil, and returns 5.

On a stats pointer: `ItemRecord_StringAtPlus4` is called with ecx constant 3, and the first byte of the returned pointer is compared with 0. There is no null test. Nonempty selects `\` at `0x00833184`. Empty selects the empty string at `0x00882748`. `InventoryIcon_OrQuestionMark` at `0x005d88b0` (not entered) is called with ecx equal to the uint32 at stats `+0x18`. `SStr_PrintfVaStack` writes `%s%s%s` from `0x008362d8` into a `0x100`-byte stack buffer: the index-3 string, the separator, then the icon pointer. That buffer is pushed. The same buffer is then overwritten by `ITEM_SUFFIX_TEMPLATE` with cap `0x100`, item id at node `+0x1c`, and the uint32 at node `+0x20`, and pushed again. Then the double 1.0. Then `fild` of the int32 at stats `+0x1c`. Then compare the uint32 at stats `+0x194` with 1. Equal: push the double 1.0. Not equal: push nil. Return count 5.

No stores. No packet. Failure return is 0 only for a non-number. A missing id still returns 5.

## GetLootRollItemLink

`GetLootRollItemLink` at `0x004c31f0`, catalog name `GetLootRollItemLink`, size 215.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x00848100` and return 0. The id is truncated and not decremented.

`LootRoll_FindBySlot` as above. A zero node returns 0 and pushes nothing. A node calls `ItemStats_GetOrQuery` on the uint32 at node `+0x1c`. A zero result returns 0 and pushes nothing. On a stats pointer, `ITEM_SUFFIX_TEMPLATE` fills a `0x100`-byte name from node `+0x1c` and node `+0x20`. `FormatItemLink` uses ecx equal to node `+0x1c` and edx equal to the uint32 at stats `+0x1c`. The four stack dwords are 0, node `+0x20`, node `+0x24`, and the name. The same format and the same `0x00c0cf68` buffer as `GetLootSlotLink` are used. The third and fourth `%d` values are node `+0x20` and node `+0x24`, not the slot-record pair. The resulting pointer is pushed. Return count 1.

No stores. No packet. Failure return is 0 for a non-number, a missing id, or a failed item query. Those last two do not push nil.

## GetLootRollTimeLeft

`GetLootRollTimeLeft` at `0x004c32d0`, catalog name `GetLootRollTimeLeft`, size 145.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x00848120` and return 0. The id is truncated and not decremented.

`LootRoll_FindBySlot` as above. No match: push the double 0.0 and return 1. A match reads the uint32 at node `+0x28` and subtracts the integer from `0x0042c010` (not entered; the catalog thunk target is `ServerLink_TruncTickOrTsc`). The difference is zero-extended to a qword and pushed with `fild`, so a wrapped subtraction is a large non-negative double, not a negative one. Return count 1. No stores. No packet. Failure return is 0 only for a non-number.

## RollOnLoot

`RollOnLoot` at `0x004c3370`, catalog name `RollOnLoot`, size 104.

Two arguments. Lua stack index 1 and index 2 must both be numbers. Otherwise `luaL_error` with `0x00848140` and return 0.

Truncate index 1 into ecx and index 2 into edx. Neither is decremented. Call `PendingLootRoll_SendLootRollOrConfirm` at `0x0061bdf0` with a stack byte of 0. Return count 0.

The callee walks the same list as `LootRoll_FindBySlot` and compares node `+0x08` with ecx. No match returns without a packet. The byte at node `+0x3a` must be 0. If edx is nonzero and the stack byte is 0, it calls `ItemStats_GetOrQuery` on node `+0x1c` and compares the uint32 at stats `+0x194` with 1. Equal: `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with id `0x1fb`, the string `%d%d` at `0x0082e284`, the uint32 at node `+0x08`, and the roll type, then return. No packet on that arm. Because this script pushes byte 0, a nonzero roll type and a stats `+0x194` of 1 takes that arm.

Otherwise the packet is opcode uint32 `0x2a0`, then the two uint32s at node `+0x10` and node `+0x14`, then the uint32 at node `+0x18`, then the low byte of the roll type. `TheSendFanIn` follows. Stores: byte 1 at node `+0x2c`, byte 1 at node `+0x3a`, and the uint32 at `0x00c4dda8` is decremented by 1. Then `PendingLootRoll_FlushDeferredStart` at `0x0061b760` (not entered) and `FrameScript_SignalEventArgs` with id `0x1fa`, the string `%d` at `0x00835154`, and the uint32 at node `+0x08`. The packet init call through `0x00803610`, and the cleanups through `0x00803614` and `0x007ff9e8`, are not entered. Failure return is 0. A sent packet also returns 0. A missing id returns 0 and sends nothing.

## ConfirmLootRoll

`ConfirmLootRoll` at `0x004c33e0`, catalog name `ConfirmLootRoll`, size 104.

Same two number arguments as `RollOnLoot`. A failure calls `luaL_error` with `0x00848160` and returns 0. Truncate index 1 into ecx and index 2 into edx. Call `PendingLootRoll_SendLootRollOrConfirm` with a stack byte of 1.

The byte 1 makes the compare with 0 fail, so the `0x1fb` arm is not taken. Every other read, the opcode `0x2a0`, the node stores, and the `0x1fa` signal are the ones in `RollOnLoot`. Return count 0. Failure return is 0.

## SetLootMethod

`SetLootMethod` at `0x004e92a0`, catalog name `SetLootMethod`, size 574.

Reads the uint32 pair at `0x00bc6f48` and `0x00bc6f4c`, then the uint32 at `0x00b713e0`. If the pair is zero and `0x00b713e0` is zero, call `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x48` and return 0. Then compare the active-player guid from `TheActivePlayerGetter` with the uint32 at `0x00bc75f8` (low) and the uint32 at `0x00bc75fc` (high). Not equal: the same message function with `0x4b`, return 0.

Lua stack index 1 must have type tag 3 or 4, from `Lua_TypeTagIs3Or4` at `0x006f3510`. Otherwise `luaL_error` with `0x0084c42c` and return 0. The string is `lua_tostring_Index2adr` at `0x006f3690`. `SStr_CmpNI` at `0x0064a4c0` (not entered) is called with length `0x7fffffff`. A 0 result is a match, tested in this order:

- `freeforall` at `0x0084c40c` stores method 0
- `roundrobin` at `0x0084c400` stores method 1
- `master` at `0x0084c3f8` stores method 2
- `group` at `0x00849be0` stores method 3
- `needbeforegreed` at `0x0084c3e8` stores method 4

No match: `luaL_error` with `Invalid loot method` at `0x0084c418`, then return 0.

The master guid starts as 0. Method 2 reads lua stack index 2 through `Lua_TypeTagIs3Or4` and `lua_tostring_Index2adr`. A failed type, a 0 pointer, or a first byte of 0 calls the message function with `0xed` and returns 0. Otherwise `Player_C_FindGroupMemberByName` at `0x00493aa0` (not entered) is called with ecx equal to the name, edx `0x10`, and stack dwords 2, 0, and `0x7f7fffff`. It returns a guid in eax and edx. A zero guid, or both `Party_IsPlayerOrMemberGuid` at `0x004e7f70` (not entered) and `RaidRoster_ContainsGuid` at `0x004baee0` (not entered) returning 0, calls the message function with `0x49` and the name pointer, and returns 0. The raid call is skipped when the party call is nonzero. Method 2 then reads the threshold from lua stack index 3. Every other method reads it from lua stack index 2. A number is truncated. A non-number leaves the threshold at 2. It is not decremented.

`TheTypedLookup` uses mask `0x10` on the active-player guid, the same unused `0x90` slot and unread edx string as `LootSlot`. A zero lookup returns 0 and sends nothing. A nonzero lookup calls `Player_SendCmsgLootMethod` at `0x005e97e0`. That function does not read the player pointer. It appends uint32 opcode `0x7a`, then the method uint32, then the master guid low and high, then the threshold uint32, then `TheSendFanIn`. The packet's first dword is `0x007ff9e4`. The cleanup through `0x007ff9e8` is not entered. Return count 0 on every path, including a sent packet. The only stores are the local method, guid, and threshold. No loot-record store.

## SetLooThreshold

`SetLooThreshold` at `0x004e9500`, catalog name `SetLooThreshold`, size 205.

Same pair test of `0x00bc6f48`, `0x00bc6f4c`, and `0x00b713e0` as `SetLootMethod`. Failure calls `Player_C_FormatIndexedMessage` with `0x48` and returns 0. Same active-player compare against `0x00bc75f8` and `0x00bc75fc`. Failure uses message `0x4b` and returns 0.

One argument, lua stack index 1, must be a number. Otherwise `luaL_error` with `0x0084c464` and return 0. Truncate it. It is not decremented. The same `TheTypedLookup` mask `0x10` gate as `SetLootMethod` applies. A zero lookup returns 0 and sends nothing. A nonzero lookup calls `Player_SendCmsgLootMethod` with opcode `0x7a`, the uint32 at `0x00bc7600`, the guid low at `0x00bc7608` and high at `0x00bc760c`, and the new threshold. It does not read a method string. Return count 0. No stores in this function.

## SetLootRollItem

`SetLootRollItem` at `0x005364a0`, catalog name `SetLootRollItem`, size 413.

If the uint32 at `0x00c0d414` is 0, both `0x00c0d414` and `0x00ceef6c` are stored with `0x00ceef6c + 1`. That dword is not the roll id.

Lua stack index 1 is passed to `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered). Compare the result with 5. Not 5: `luaL_error` with the string at `0x00847ef8`, set the userdata pointer to 0, and continue. Type 5: `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) with a 0 push and edx 1, then `lua_touserdata` at `0x006f3740` (not entered) with edx `0xffffffff`, then `Lua_lua_settop` at `0x006f3080` (not entered) with edx `0xfffffffe`. A 0 userdata calls `luaL_error` with the string at `0x00847ec0` and continues with a 0 pointer. A nonzero userdata calls the function pointer at offset `0x10` of the pointer in the userdata's first dword, with the `0x00c0d414` dword pushed. That target is not entered. A zero byte result calls `luaL_error` with the string at `0x00847e98` and continues with a 0 pointer. Those three errors do not return by themselves.

Lua stack index 2 must then be a number. Otherwise `luaL_error` with `0x00855650` and return 0. Truncate it and do not decrement it. `LootRoll_FindBySlot` uses that id. No node: return 0 and do not touch the userdata. A node uses the userdata pointer even when the this-check stored 0, so the clears below are at absolute `0x3d0` in that case.

On a node, from the userdata base: store uint32 0 into the 7 dwords at `+0x3d0`, then the 7 dwords at `+0x3ec`, then the dwords at `+0x408`, `+0x40c`, `+0x410`, `+0x414`, `+0x418`, `+0x41c`, `+0x420`, `+0x424`, `+0x42c`, `+0x430`, `+0x434`, and `+0x438`. Store `0xffffffff` at `+0x428`. Then store the uint32 at the roll node `+0x24` into userdata `+0x420`, and the uint32 at node `+0x20` into userdata `+0x424`. `Tooltip_SetItem` at `0x0052b650` (not entered) is called with ecx equal to the userdata, the item id at node `+0x1c`, two pointers to local zero qword slots, and stack dwords 0, 0, and 1. Return count 0. No packet. Failure return is 0, including a missing roll and a successful store.

Not entered: 0x0042c010, 0x00457ff0, 0x00464870, 0x00493aa0, 0x00496720, 0x004baee0, 0x004e7f70, 0x0052ad90, 0x0052b650, 0x0055ba30, 0x0055f080, 0x005ab630, 0x005d88b0, 0x0061b760, 0x0064a4c0, 0x0064a5a0, 0x0064a760, 0x0064a7f0, 0x006c6230, 0x006c6260, 0x006c62d0, 0x006f3080, 0x006f3400, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3bc0, 0x006f4940, 0x00703bf0, 0x00703e50, 0x00703f50, 0x007ff9e8, 0x00803610, 0x00803614
