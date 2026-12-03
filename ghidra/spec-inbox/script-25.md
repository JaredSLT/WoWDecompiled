# script-25

Each function is fastcall. ecx on entry is the Lua state. A non-number or a bad type calls `luaL_error` at 0x006f4940 (not entered) with that function's usage C string; that call does not return. Where the epilogue still executes, eax is 0. `TheTruncateItCalls` at 0x0040a2b0 is the MSVC `__ftol` helper: it converts the x87 value just produced by `lua_tonumber` and returns that integer in eax. Lua stack indexes below are the edx immediates at the call sites.

`TheTypedLookup` at 0x00468460 was entered. ecx is a type mask. The two stack dwords are a guid (low, then high). It calls 0x00464870 (not entered). A null result returns 0. A hit returns the object only when the dword at `[object+8]+8` has that mask bit set; otherwise it returns 0. The third stack dword is popped and not read. `TheActivePlayerGetter` at 0x00468550 is not entered; callers pass its edx:eax pair as that guid.

Packet builders write a stack buffer whose first dword is 0x007ff9e4, append through the helpers below, call `TheSendFanIn` at 0x005ab630 (not entered), then call the pointer at 0x007ff9e8 when the buffer id dword is not -1. Append helpers are not entered: uint32 at 0x00418190, uint32 at 0x004181f0, one byte at 0x00418070, two uint32s (8 bytes) at 0x00418370.

## FlagTutorial

`FlagTutorial` at `0x004b59b0`, catalog name `FlagTutorial`, size 71.

One argument, Lua index 1, a number. Return count 0.

Reads the number and truncates it. Compares `(truncated - 1)` as signed: if it is negative or `>= 0x32`, returns 0 and does not call the sender. Otherwise calls `TutorialTimer_FinishOrSend` at 0x004b54c0 with ecx = that decremented value.

That callee was entered. The bit is `1 << (id & 0x1f)` in the uint32 at `DAT_00b711f0 + (id >> 5) * 4`. If that bit is already set, it returns and sends nothing. Otherwise it walks the pointer at `DAT_00b71180`. A node whose uint32 at +8 equals the id is passed to `TutorialTimer_LinkOrSelf` at 0x004b5af0, `TutorialTimer_FinishOrSend_UnlinkNode` at 0x004b5ab0, and `SMem3_FreeLockedAlways1` at 0x00646430 (not entered). The send path ORs the same bit into `DAT_00b711c4` and into `DAT_00b711f0`, appends opcode `0x00fe` as a uint32, appends the id as a uint32, and calls `TheSendFanIn`.

Failure return is 0. No Lua values are pushed.

## RunBinding

`RunBinding` at `0x004b8180`, catalog name `RunBinding`, size 125.

Argument 1 is required and must be Lua type 3 or 4 (`Lua_TypeTagIs3Or4` at 0x006f3510, not entered). Argument 2 is optional and uses the same test. Return count 0. This body sends no opcode.

Reads argument 1 as a C string (`lua_tostring_Index2adr` at 0x006f3690, index 1, not entered). If argument 2 is type 3 or 4, reads it as a C string and compares it to the exe string `up` at 0x00847074 through `SStr_CmpNI` at 0x0064a4c0 with cap `0x7fffffff` (not entered). A compare of 0 selects flag 0. Any other case, including a missing argument 2, selects flag 1.

Calls `KeyCommand_DispatchDown` at 0x004b7b50 (not entered). ecx is the object at `DAT_00b71290`. The first stack argument is the command C string. The second is that flag uint32. Nothing is stored in this body. Failure return is 0.

## LoadBindings

`LoadBindings` at `0x004b8220`, catalog name `LoadBindings`, size 59.

One number, Lua index 1. Return count 0. Sends no opcode.

Truncates the number. Signed compare against 3: if the integer is `>= 3`, usage error and return 0. Values below 3, including negatives, are not rejected.

Calls `UIBindings_FillHashFromList` at 0x004b6310, which was entered. ecx is the object at `DAT_00b71290`. Source list index is the truncated integer. Destination list index is 3. See that function under SaveBindings for the copy. Failure return is 0.

## SaveBindings

`SaveBindings` at `0x004b8260`, catalog name `SaveBindings`, size 92.

One number, Lua index 1. Return count 0. Sends no opcode.

Truncates the number. It must be exactly 1 or exactly 2. Any other integer, including 0, calls the usage error and returns 0.

Stores that integer as a uint32 at `[DAT_00b71290 + 0xd0]`. Then `UIBindings_FillHashFromList`: source index 3, destination index the stored integer. If the integer is 1, calls it again with source index 1 and destination index 2.

`UIBindings_FillHashFromList` at 0x004b6310 was entered. ecx is the bindings object. Stack args are source index, then destination index. If `Player_C_CheckActionMode` at 0x00494a50 (not entered) returns 0, it returns without writing. Otherwise it clears chains through `KEYBINDING_ClearLiveChains` at 0x004b8f70 (not entered), walks the source list at `this + source * 0x28` (link head at +0x3c, next link through the pointer at `this + source * 0x28 + 0x34`), and copies each node into the destination list header at `this + 0x30 + dest * 0x28`. Node fields copied are the C string at node +0x14, the uint32 at node +0x18, and the C string at node +0x1c. It calls the function pointer at `[destination header + 0] + 4`. It ORs `1 << dest` into the uint32 at `this + 0xd4`. When dest is 3, it calls `FrameScript_SignalEvent` at 0x00703e50 (not entered) with ecx = `0x182`.

Failure return is 0.

## SwapRaidSubgroup

`SwapRaidSubgroup` at `0x004bbb00`, catalog name `SwapRaidSubgroup`, size 394.

Two numbers, Lua indexes 1 and 2. Return count 0.

Truncates both. For each, the unsigned compare `(truncated - 1) < DAT_00b713e0` selects a pointer from `DAT_00b712a8[(truncated - 1)]`. A failing compare uses a null pointer. If either pointer is null, returns 0. If the uint32 at each pointer +8 is equal, returns 0.

Each record's guid is the two uint32s at +0 and +4. Both are passed to `NameCache_GetOrQuery` at 0x0055f080 (not entered) with ecx = `0x00c0e228`. If either return pointer is null, returns 0.

Sends opcode `0x0280` as a uint32, then each returned pointer through `Store_Store_AppendBytesOrInvalidParam` at 0x00418430. That wrapper was entered: a null pointer calls 0x0064e850 with `0x57` and appends nothing; otherwise `SStr_Len` at 0x0064a6f0 (not entered) supplies the count and 0x00418570 (not entered) copies that many bytes. No length prefix is written by 0x00418430. Then `TheSendFanIn`.

Failure return is 0. A missing number is the usage error. A null record, equal +8 dwords, or a null name-cache pointer returns 0 with no send.

## PromoteToAssistant

`PromoteToAssistant` at `0x004bbd20`, catalog name `PromoteToAssistant`, size 201.

One argument, Lua index 1, type 3 or 4. Return count 0.

Reads it as a C string. Calls `Player_C_FindGroupMemberByName` at 0x00493aa0 (not entered) with ecx = that string and edx = `0x10`. The return is a guid in edx:eax. If both halves are 0, returns 0 and sends nothing.

Otherwise appends opcode `0x028f` as a uint32, the guid as 8 bytes, and the byte `1`, then `TheSendFanIn`.

Failure return is 0.

## DemoteAssistant

`DemoteAssistant` at `0x004bbdf0`, catalog name `DemoteAssistant`, size 200.

Same argument, same name lookup, same failure return 0, same opcode `0x028f` and 8-byte guid as PromoteToAssistant. The trailing byte is `0`, not `1`.

## ClickTradeButton

`ClickTradeButton` at `0x004bfdf0`, catalog name `ClickTradeButton`, size 644.

One number, Lua index 1. Return count 0.

If `DAT_00b4e2f0` is nonzero, the index is not read. ecx becomes that uint32 and `Player_C_AddTradeGold` at 0x005d4500 runs (entered). A zero argument returns 1 without a send. Otherwise it adds the argument to `DAT_00c4be70`. `TheTypedLookup` uses mask `0x10`. If the object is missing, or the guid at `[object+8]` does not match `TheActivePlayerGetter`, the compare value is 0 and the function returns 0. On a match it reads the uint32 at `[object+0xe68] + 0xf70`. If the sum is above that uint32, return 0. Otherwise it stores the sum at `DAT_00c4be70`, increments `DAT_00c4bea8`, appends opcode `0x011f` and the sum as a uint32, and calls `TheSendFanIn`. A 1 return then calls `INTERFACESOUND_CURSORDROPOBJECT` at 0x00495190 (not entered) with ecx = 1. This script still returns 0.

If `DAT_00b4e2f0` is 0, the number is truncated and then decremented. That slot index is esi.

`CursorItem_CopyThreeHeldFields` at 0x00494c80 was entered. It copies `DAT_00b4e248` and `DAT_00b4e24c` into the first guid pair, `DAT_00b4b3c8` and `DAT_00b4b3cc` into the second, and `DAT_00b4b400` into the third dword. The first pair is looked up with mask `2`.

If `slot < 6` and that lookup is nonzero, `Item_C_BindBitOrSpell5c` at 0x005da2c0 (not entered) is called. A nonzero byte result reads an item record through `ItemStats_GetOrQuery` at 0x0055ba30 (not entered) using the uint32 at `[[object+8]+0xc]`. If that record's uint32 at +0x194 is 4 or 5, `Player_C_FormatIndexedMessage` at 0x00496720 (not entered) is called with `0x29` and this function returns 0. Any other record, or a null record, uses message `0x28` and returns 0. If the bind call returns 0, and bit 2 of the uint32 at `[[object+8]+8]` is set, it calls the pointer at `[[object]+0x10]`. A nonzero count of nonzero 8-byte pairs from that call uses message `0x2b` and returns 0. It then looks up the active player with mask `0x10`, calls the pointer at `[[that object]+0x10]`, and calls `Bag_C_FindSlot` at 0x006225d0 (not entered). If the returned slot is `> 0x12` and `< 0x17`, message `0x0e` and return 0.

The trade slot is used only when `0 <= slot < 7`. The slot guid is the two uint32s at `DAT_00b716d0 + slot * 8`. The extra pair is the two uint32s at `DAT_00b715e8 + slot * 8`. The flag byte is at `DAT_00b71590 + slot`. An out-of-range slot uses a zero guid, a zero extra pair, and a zero flag. If the cursor guid equals the slot guid, it plays `INTERFACESOUND_CURSORDROPOBJECT` with ecx = 1 and returns 0.

Otherwise `TradeFrame_CommitSlotAndSignal` at 0x004bfa70 was entered. ecx is the slot. edx is the low byte of `DAT_00b4b400`. The stack is the cursor guid, then the second cursor pair. The slot must satisfy `0 <= slot < 7` or it returns 0. A zero cursor guid calls `Trade_SendOpcode11eByte` at 0x005d4480 (entered): opcode `0x011e`, one byte equal to the slot (ecx is still the slot), increment `DAT_00c4bea8`, `TheSendFanIn`. A nonzero cursor guid calls `Trade_C_SendSetTradeItem` at 0x005d4380 (entered). That requires a mask-`0x10` player and a mask-`2` lookup of the cursor guid; either miss returns 0. On success it appends opcode `0x011d`, then three bytes: the trade slot, the low byte from `Player_C_BagSlotIndex` at 0x005e13b0 (not entered; ecx is the player, stack is the second cursor pair), and the low byte of `DAT_00b4b400`. It increments `DAT_00c4bea8` and calls `TheSendFanIn`.

On a nonzero commit result the slot record is stored: cursor guid at `DAT_00b716d0 + slot * 8`, second pair at `DAT_00b715e8 + slot * 8`, flag byte at `DAT_00b71590 + slot`. It then calls `FrameScript_SignalEventArgs` at 0x00703f50 (not entered) with ecx = `0x144`, the exe string `%d` at 0x00835154, and `slot + 1`. A zero commit result does not store those fields.

Either way this script then calls `Player_C_SetCursorObject` at 0x00494b60 (not entered) with the previous slot guid, the previous extra pair, and a uint32 that is 1 when commit returned 0 and 0 when commit returned nonzero. This script returns 0.

## ClickTargetTradeButton

`ClickTargetTradeButton` at `0x004c0080`, catalog name `ClickTargetTradeButton`, size 102.

One number, Lua index 1. Return count 0.

If `DAT_00b4e2f0` is nonzero, the index is not read. `Player_C_AddTradeGold` runs with ecx = that amount, same send as ClickTradeButton (opcode `0x011f`). A nonzero result plays `INTERFACESOUND_CURSORDROPOBJECT` with ecx = 1. Return is 0.

If `DAT_00b4e2f0` is 0, the number is truncated and decremented. Compare that result with 6. Only equality calls `SpellEffect35_FormatOrAbortCast` at 0x00496170 (not entered), which is the truncated argument equal to 7. No opcode is appended in this body. Return is 0.

## PickupTradeMoney

`PickupTradeMoney` at `0x004c0790`, catalog name `PickupTradeMoney`, size 85.

One number, Lua index 1. Return count 0.

Truncates it. If the integer is `<= 0`, returns 0. `Player_ReadCoinageAdjust` at 0x005d4760 was entered and returns `DAT_00c4be70`. If the amount is greater than that uint32, returns 0.

Otherwise `NetClient_SendSetTradeGold` at 0x005d45f0 was entered, ecx = the amount. It sends only when the amount is nonzero and `<= DAT_00c4be70`. The stored value is `DAT_00c4be70 - amount`. It writes that to `DAT_00c4be70`, increments `DAT_00c4bea8`, appends opcode `0x011f` and the new value as a uint32, and calls `TheSendFanIn`. Then `CursorMoney_PickupWithCoinSound` at 0x00494cc0 was entered, ecx = the same amount. It does nothing unless `DAT_00b4b3e4` is nonzero and (the amount is nonzero or `DAT_00b4d900` is already 2). It calls `INTERFACESOUND_CURSORDROPOBJECT`. If the amount is nonzero it stores 2 at `DAT_00b4d900`, stores the amount at `DAT_00b4e2f0`, and calls `MasterSoundEffects_PlayNamed` at 0x00458030, `GetCoinIcon_OpenForcedBlp_Mode2` at 0x005239d0, and `FrameScript_SignalEvent` at 0x00703e50 (not entered).

Failure return is 0.

## MakeMinigameMove

`MakeMinigameMove` at `0x004c4d80`, catalog name `MakeMinigameMove`, size 109.

Two numbers, Lua indexes 1 and 2. Both must pass `lua_isnumber`. Return count 0.

Index 1 is loaded, then `1.0` (the qword at 0x008015b8) is subtracted, then truncated. The low byte of that integer is kept. Index 2 is truncated and then decremented. `Minigame_SendMoveIfObject` at 0x004c4d20 was entered. If `DAT_00b71e5c` is 0 it returns without a send. Otherwise ecx is that object and it calls `Minigame_SendCmsgMove02F8` at 0x00728650 (entered) with the move byte and the decremented second integer.

That callee calls the function pointer at `[[object] + 4]` with those two values. A returned byte of 0 sends nothing. A nonzero byte appends opcode `0x02f8` as a uint32, the two uint32s at object +0x10 and +0x14, the move byte, and the decremented second integer as a uint32, then `TheSendFanIn`.

Failure return is 0. A bad argument is only the usage error.

## KeyRingButtonIDToInvSlotID

`KeyRingButtonIDToInvSlotID` at `0x004c8150`, catalog name `KeyRingButtonIDToInvSlotID`, size 91.

One number, Lua index 1. Return count 1. Sends no opcode. Reads no packet and no update field.

Truncates the number, adds `0x51`, and pushes that sum as a Lua number. A non-number is the usage error and returns 0 without a push.

## CalculateAuctionDeposit

`CalculateAuctionDeposit` at `0x004ce1c0`, catalog name `CalculateAuctionDeposit`, size 289.

One number, Lua index 1. Return count 1 on every path that pushes. The usage error returns 0. Sends no opcode.

Pushes 0 unless all of the following hold. `DAT_00b72600` is `>= 0` and `<= DAT_00c0dffc`. The pointer at `DAT_00c0dff8 + DAT_00b72600 * 4` is nonzero. The guid `DAT_00b72608` / `DAT_00b7260c` is not both zero. `TheTypedLookup` with mask `2` returns nonzero. `ItemStats_GetOrQuery` at 0x0055ba30 (not entered), ecx = `0x00c0e2a0`, id = the uint32 at `[[looked-up object+8]+0xc]`, callback `0x004ce2f0` (not entered), returns nonzero.

The deposit uses three uint32s. A is the dword at the table row +8. B is the dword at the item-stats record +0x28 multiplied by the dword at `[[looked-up object+0x114]+0x20]`. The truncated Lua number must equal one of the three uint32s at 0x0080e4b0: `0x78`, `0x1e0`, `0x5a0` (120, 480, 1440). `TheTruncateItCalls_IfTableHit` at 0x00644bc0 was entered. A miss returns 0. A hit returns the x87 conversion of `(A * B) / 100 * (runtime / 120)`. The divisions are unsigned: multiply by `0x51eb851f` and shift right 37, and multiply by `0x88888889` and shift right 38. Those quotients are 1, 4, and 12 for the three runtimes. The product is converted by `TheTruncateItCalls`.

That integer is pushed as a Lua number. The failure push is the number 0, still with return count 1.

## StartAuction

`StartAuction` at `0x004ce770`, catalog name `StartAuction`, size 513.

Three numbers, Lua indexes 1, 2, and 3. All three must pass `lua_isnumber` or the usage error returns 0. Return count 0.

If the guid `DAT_00b725f8` / `DAT_00b725fc` is both zero, returns 0. If the guid `DAT_00b72608` / `DAT_00b7260c` is both zero, returns 0. `TheTypedLookup` of the second guid uses mask `2`. If that object is nonzero, the pointer at object +0x114 is read. If byte +0x3c of that record does not have bit 3 (`8`) set, and the uint32 at +0xa4 is nonzero, and bit 3 is still clear, and the uint32 at +0xa0 is below the uint32 at +0xa4, it calls `Player_C_FormatIndexedMessage` with `0x177` and returns 0.

The three numbers are truncated in order: min bid, buyout, runtime. If buyout is nonzero and buyout `<` min bid, buyout is replaced with min bid. The runtime must equal one of the three uint32s at 0x00807028: `0x78`, `0x1e0`, `0x5a0`. The loop compares offsets 0, 4, and 8 only. Any other integer returns 0 with no send.

Appends opcode `0x0256` as a uint32, the first guid as 8 bytes, the second guid as 8 bytes, then min bid, buyout, and runtime as three uint32s. Calls `TheSendFanIn`, then `GameUI_ClearItemLockAndSignal` at 0x004cd640 (not entered).

Failure return is 0.

## PlaceAuctionBid

`PlaceAuctionBid` at `0x004cf610`, catalog name `PlaceAuctionBid`, size 854.

Three arguments. Index 1 must be type 3 or 4. Indexes 2 and 3 must be numbers. Return count 0.

Index 1 is a C string, compared with cap `0x7fffffff` to `owner` (0x0084941c), `bidder` (0x00849414), or `list` (0x0084940c). Index 2 is truncated and then decremented; that unsigned index must be below `DAT_00b72624`, `DAT_00b7262c`, or `DAT_00b7261c` for those three strings. The row pointer is then `DAT_00b72340[index]`, `DAT_00b72470[index]`, or `DAT_00b72278[index]`. Any other string, or an index that fails the count compare, leaves the row null and returns 0 with no send.

Index 3 is truncated and is the bid. `TheTypedLookup` of the active player uses mask `0x10`. The guid `DAT_00b725f8` / `DAT_00b725fc` must be nonzero. If the uint32 at row +0x30 is nonzero and below the bid, the bid is replaced with that uint32. If the bid is below the uint32 at row +0x28, message `0x176` and return 0. If the bid is `<=` the uint32 at row +0x40, message `0x175` and return 0. If row +0x40 is nonzero and the bid is below `(row +0x2c) + (row +0x40)`, and (row +0x30 is 0 or the bid is below row +0x30), message `0x174` and return 0. If the bid is `> 0x77359400` and the bid is `>` `(row +0x2c) + (row +0x40)`, return 0 with no send. `0x77359400` is 2000000000.

If the guid at row +0x38 / +0x3c equals the guid at `[player+8]`, the value compared with money is the bid minus the uint32 at row +0x40. The packet still carries the bid from before that subtraction. Money is the uint32 at `[player+0xe68] + 0xf70` when the player guid matches `TheActivePlayerGetter`, otherwise 0. If money is below that compare value, message `0x25` and return 0.

`ItemStats_GetOrQuery` uses the uint32 at row +8. If the record is nonzero, its int at +0x5c is `> 0`, and `Bag_C_SumStackField20` at 0x00622130 (not entered) with that item id and `0x4f` returns a sum `>=` that int, message `0x12` and return 0.

Otherwise appends opcode `0x025a` as a uint32, the guid `DAT_00b725f8` / `DAT_00b725fc` as 8 bytes, the uint32 at row +4, and the original bid as a uint32. Calls `TheSendFanIn`. Stores that same bid at `DAT_00b72658`.

Failure return is 0.

## SortAuctionItems

`SortAuctionItems` at `0x004cfc00`, catalog name `SortAuctionItems`, size 405.

Two arguments, both type 3 or 4. Return count 0. Sends no opcode.

Both are read as C strings, cap `0x7fffffff`. The second string selects a key id. `quality` is 1, `level` is 0, `duration` is 3, `buyout` is 4, `status` is 5, `bid` (0x00849584) is 2, `name` (0x00838090) is 6, `seller` (0x00846400) is 7. Any other second string returns 0 and does not sort.

The first string selects the table. `owner` calls `AuctionOwned_MoveSortKeyFrontAndQsort` at 0x004cdc70. `bidder` calls `AuctionBidder_MoveSortKeyFrontAndQsort` at 0x004cdd60. `list` calls `AuctionBrowse_MoveSortKeyFrontAndQsort` at 0x004cd850. Those three were entered. ecx is the key id. Each walks eight uint32 pairs. Owner pairs start at `DAT_00b72420`, bidder at `DAT_00b72548`, list at `DAT_00b725b0`. A matching key is moved to pair 0. If it was already pair 0, the direction uint32 at pair 0 +4 is toggled between 0 and 1. A miss still calls the qsort callee. Those qsorts are not entered: owner 0x004cdcd0, bidder 0x004cddc0, list 0x004cd8b0. A first string other than those three returns 0 after the key matches.

Failure return is 0. A bad type is the usage error. A bad string returns 0 without that error.

## IsAuctionSortReversed

`IsAuctionSortReversed` at `0x004d0030`, catalog name `IsAuctionSortReversed`, size 548.

Two arguments, both type 3 or 4. Return count 1 when a value is pushed, and 0 when it is not. Sends no opcode.

Same second-string key ids as SortAuctionItems. An unknown second string returns 0 and pushes nothing. The first string selects eight uint32 pairs, stride 8: `owner` at `DAT_00b72420`, `bidder` at `DAT_00b72548`, `list` at `DAT_00b725b0`. The first dword of a pair is the key id. The second dword is the direction. A matching pair whose direction dword is nonzero pushes the Lua number 1. A match whose direction is 0, a missed key, or a first string other than those three, pushes nil through `Lua_lua_pushnil` at 0x006f37f0 (not entered). Those paths return 1.

Failure return is 0, and only for a bad type or an unknown sort string. A bad type is the usage error.

## AbandonSkill

`AbandonSkill` at `0x004d3ab0`, catalog name `AbandonSkill`, size 191.

One number, Lua index 1. Return count 0.

Truncates it. The unsigned index `(truncated - 1)` must be `< DAT_00b731b8`, and the pointer at `DAT_00b7318c + (truncated - 1) * 4` must be nonzero. Otherwise returns 0 with no send.

Appends opcode `0x0202` as a uint32 and the first uint32 of that row, then `TheSendFanIn`.

Failure return is 0.

## CollapseSkillHeader

`CollapseSkillHeader` at `0x004d3b70`, catalog name `CollapseSkillHeader`, size 85.

One number, Lua index 1. Return count 0. Sends no opcode.

Truncates it and decrements. If that result is negative, stores uint32 0 at `DAT_00b731c8` and calls `Player_C_FinishSkillListSort` at 0x004d2ed0 (not entered). If it is `>= 0`, ecx is that index and `Player_C_ClearSkillHeaderBitAndSort` at 0x004d3210 runs. That callee was entered. If the index is `< DAT_00b731b8`, it walks `u` from 0 while `u < DAT_00b731bc`. It compares the first uint32 of the pointer at `DAT_00b73170 + u * 4` with the uint32 at `[DAT_00b7318c + index * 4] + 4`. A match clears bit `u` in `DAT_00b731c8` and calls `Player_C_FinishSkillListSort`. No match stores nothing.

Failure return is 0.

## ExpandSkillHeader

`ExpandSkillHeader` at `0x004d3bd0`, catalog name `ExpandSkillHeader`, size 85.

Same argument and same return count 0 as CollapseSkillHeader. Sends no opcode.

A negative `(truncated - 1)` stores uint32 `0xffffffff` at `DAT_00b731c8` and calls `Player_C_FinishSkillListSort`. A nonnegative index calls `Player_C_SetSkillHeaderBitAndSort` at 0x004d3270, which was entered. The walk is the same as the clear function, but the matching bit is set in `DAT_00b731c8` before the same sort call.

Failure return is 0.

## AddSkillUp

`AddSkillUp` at `0x004d3c30`, catalog name `AddSkillUp`, size 64.

One number, Lua index 1. Return count 0. Sends no opcode.

The truncated integer, not decremented, is ecx to `Player_C_AddSkillUpRank` at 0x004d32d0, which was entered. If the index is `>= DAT_00b731b8`, it returns. The player lookup uses mask `0x10`. The row is the pointer at `DAT_00b7318c + index * 4`. Its first uint32 is the id. If the id is outside `0 .. DAT_00c0d930`, the record pointer is 0; otherwise it is `DAT_00c0d92c[id]`. `SkillLineAbility_FirstRaceClassMatch` at 0x006ddf90 (not entered) must also be nonzero. `ActivePlayer_FindU16StrideCAt848` at 0x005ea3f0 (not entered) supplies the stride index.

When the guid at `[player+8]` matches `TheActivePlayerGetter`, the current value is the uint16 at `[player+0xe68] + (stride * 3 + 0x213) * 4`, which is offset `0x84c + stride * 0xc`. If that uint16 is nonzero, the uint16 at `0x852 + stride * 0xc` is added. The max is the uint16 at `0x84e + stride * 0xc`, plus the uint16 at `0x852 + stride * 0xc` when the max uint16 is nonzero. A guid mismatch uses 0 for both. The pending int at row +0x10 plus the current value must be `<` the max. `Player_LookupSkillRankCell` at 0x006de110 (not entered) supplies the cost. The dword at `[player+0xe68] + 0xe4c` is read only on a guid match, else 0. `DAT_00b731d0 + cost` must be `<=` that dword. On success, row +0x10 increases by 1, `DAT_00b731d0` increases by the cost, and `FrameScript_SignalEvent` runs.

Failure return is 0. A rejected index leaves the row and `DAT_00b731d0` unchanged.

## RemoveSkillUp

`RemoveSkillUp` at `0x004d3c70`, catalog name `RemoveSkillUp`, size 64.

One number, Lua index 1, passed through truncated and not decremented. Return count 0. Sends no opcode.

`Player_C_RemoveSkillUpRank` at 0x004d3480 was entered. The index must be `< DAT_00b731b8`. The player lookup uses mask `0x10`. The int at row +0x10 must be nonzero. The same id-to-record check and `SkillLineAbility_FirstRaceClassMatch` must both be nonzero. It calls `ActivePlayer_FindU16StrideCAt848` and `Player_LookupSkillRankCell`. It then subtracts 1 from the int at row +0x10 and subtracts the lookup result from `DAT_00b731d0`, and calls `FrameScript_SignalEvent`.

Failure return is 0. A rejected index does not change the row.

## BuySkillTier

`BuySkillTier` at `0x004d3e50`, catalog name `BuySkillTier`, size 458.

One number, Lua index 1. Return count 0.

The player lookup uses mask `0x10` and must succeed. The truncated index minus 1 must be `< DAT_00b731b8` or the row is null. A null player or a null row returns 0. The row's first uint32 is the id. It must fall in `0 .. DAT_00c0d930` or the `DAT_00c0d92c` record is 0. `SkillLineAbility_FirstRaceClassMatch` must be nonzero. `ActivePlayer_FindU16StrideCAt848` supplies the stride. On a guid match, the uint16 at `[player+0xe68] + 0x84a + stride * 0xc` is read; a mismatch uses 0.

The ability record's uint32 at +0x10 must have bit 3 (`8`) set, or the uint16 must be 0 and bit 2 (`4`) must be set. `Player_SkillLineField16` at 0x006de1c0 (not entered) must return nonzero. That return must be `<=` the dword at `[player+0xe68] + 0xe4c` when the guid matches, otherwise the compare value is 0 and the send is skipped.

On success, appends opcode `0x021f` as a uint32 and the row's first uint32, then `TheSendFanIn`.

Failure return is 0. A non-number is the usage error.

## FactionToggleAtWar

`FactionToggleAtWar` at `0x004d6950`, catalog name `FactionToggleAtWar`, size 92.

One number, Lua index 1. Return count 0.

Truncates it. `FactionIndex_ReadEntryPlus4` at 0x004d5fa0 was entered. If the index is `> DAT_00b73760`, it returns 0 and this script sends nothing. Otherwise it returns the uint32 at `[[DAT_00b73258 + index * 4] + 4]`. A 0 return sends nothing.

`Faction_Bit1OfIndexedByte` at 0x004d61b0 was entered. ecx is that uint32. It calls `Faction_IdAtIndex` at 0x004d5600, which was entered: ecx below 0 or `> DAT_00c0dd54`, or a null row at `DAT_00c0dd50[ecx]`, returns -1; otherwise it returns the uint32 at row +4. The id must be in `0 .. 63`. The byte is at `DAT_00b73294 + id * 16`. The result is bit 1 of that byte (`>> 1`, masked with 1). An out-of-range id returns 0.

The flag passed to `Player_C_SendFactionAtWar` at 0x004d5fd0 is the inverse of that bit: bit 1 becomes byte 0, bit 0 becomes byte 1. ecx to the sender is the entry+4 uint32. That callee was entered. If the flag byte is 0, `Faction_IndexedBarSum` at 0x004d6370 (not entered) must be `>= -3000` (compare immediate `0xfffff448`; less than that skips the send). `Faction_IdAtIndex` is called again with ecx = the entry+4 uint32 and must return an id in `0 .. 63`. The player lookup uses mask `0x10`. If the object is nonzero and bit `0x13` of the uint32 at `[[object+0x110]+0xa0]` is set, message `0x1a1` and no send. Otherwise `SendFactionAtWar_StoreByte` at 0x004d5fc0 (not entered) runs, then opcode `0x0125` as a uint32, the faction id as a uint32, and one byte that is 1 when the flag is nonzero and 0 when it is 0. Then `TheSendFanIn`.

Failure return is 0.

## CollapseFactionHeader

`CollapseFactionHeader` at `0x004d6a50`, catalog name `CollapseFactionHeader`, size 69.

One number, Lua index 1. Return count 0. Sends no opcode.

Truncates it. `Faction_SetGroupBitAndSignal` at 0x004d6400 was entered with ecx = that index and edx = 1. If the index is `>= DAT_00b73760`, or the pointer at `DAT_00b73258 + index * 4` has a 0 at +8, it stores 0 at `DAT_0084a0a4` and calls `Faction_IndexGroupsSortAndSignal` at 0x004d5c40 (not entered). Otherwise it walks `u` while `u < DAT_00b736b0`, comparing the int at the pointer `DAT_00b736c0[u]` with the uint32 at record +0x10. No match returns without a store. A match clears bit `u` in `DAT_0084a0a4` because edx is 1, then calls `Faction_IndexGroupsSortAndSignal`.

Failure return is 0.

Not entered: 0x00418070, 0x00418190, 0x004181f0, 0x00418370, 0x00418570, 0x00458030, 0x00464870, 0x00468550, 0x00493aa0, 0x00494a50, 0x00494b60, 0x00495190, 0x00496170, 0x00496720, 0x004b5ab0, 0x004b5af0, 0x004b7b50, 0x004b8f70, 0x004cd640, 0x004cd8b0, 0x004cdcd0, 0x004cddc0, 0x004ce2f0, 0x004d2ed0, 0x004d5c40, 0x004d5fc0, 0x004d6370, 0x005239d0, 0x0055ba30, 0x0055f080, 0x005ab630, 0x005da2c0, 0x005e13b0, 0x005ea3f0, 0x00622130, 0x006225d0, 0x00646430, 0x0064a4c0, 0x0064a6f0, 0x0064e850, 0x006ddf90, 0x006de110, 0x006de1c0, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f4940, 0x00703e50, 0x00703f50, 0x007ff9e8
