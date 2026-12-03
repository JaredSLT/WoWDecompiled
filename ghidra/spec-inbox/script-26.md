# script-26

Script bodies below. `ecx` on entry is the Lua state. Lua index checks pass that state in `ecx` and the stack index in `edx`. A usage string is the `luaL_error` argument, not the read set. No function here reads an inbound packet. No function here appends an opcode. A callee named below was not opened. `FrameScript_CoerceEnabled` at `0x006f1c10` was not read for its mapping; its five returns are `ret 4` at `0x006f1c3a`, `0x006f1c4e`, `0x006f1c7e`, `0x006f1cd9`, and `0x006f1ce2`.

The number 1.0 pushed below is the double whose low dword is 0 and high dword is `0x3ff00000`, passed to `lua_pushnumber` at `0x006f3810`. Nil is `Lua_lua_pushnil` at `0x006f37f0`. Truncation is `TheTruncateItCalls` at `0x0040a2b0` on the `lua_tonumber` result from `0x006f3620`. The number test is `lua_isnumber` at `0x006f34d0`. A failed test calls `luaL_error` at `0x006f4940` and returns 0.

## ExpandFactionHeader

`0x004d6aa0`, catalog name `ExpandFactionHeader`, size 66. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: ExpandFactionHeader(index)` at `0x0084a344` and return 0. Truncate, then decrement. `Faction_SetGroupBitAndSignal` at `0x004d6400` is called with `ecx` that value and `edx` 0. No store in this body. No opcode.

## IsFactionInactive

`0x004d6af0`, catalog name `IsFactionInactive`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsFactionInactive(index)` at `0x0084a368` and return 0. Truncate, decrement, and call `Faction_Bit5AfterEntryPlus4` at `0x004d6210` with `ecx` that value. Nonzero `al`: push 1.0 and return 1. Zero `al`: push nil and return 1. No store. No opcode.

## SelectTrainerService

`0x004d8e60`, catalog name `SelectTrainerService`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectTrainerService(index)` at `0x0084a8a8` and return 0. Truncate, decrement, and call `SelectTrainerService_StoreRowId` at `0x004d74f0` with `ecx` that value. This body does not set `edx` for that call. No opcode.

## IsTrainerServiceSkillStep

`0x004d9dd0`, catalog name `IsTrainerServiceSkillStep`, size 148. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsTrainerServiceSkillStep(index)` at `0x0084aa10` and return 0. Truncate, decrement, and call `GetTrainerService_RowPtr` at `0x004d89b0` with `ecx` that value. A zero pointer pushes nil and returns 1.

Otherwise read the uint32 at the row's `at_0x0`. If it is signed `< 0`, or signed `>` the uint32 at `0x00c0d78c`, push nil and return 1. Otherwise read the uint32 at `0x00c0d788` and the uint32 at that base plus the index times 4. A zero pointer pushes nil and returns 1.

On a nonzero record, compare three uint32s at `at_0xf4`, `at_0xf8`, and `at_0xfc` with `0x2c`. The first equal slot pushes 1.0 and returns 1. If none match, push nil and return 1. No store. No opcode.

## IsTrainerServiceLearnSpell

`0x004d9e70`, catalog name `IsTrainerServiceLearnSpell`, size 251. One argument, stack index 1. Return count 2, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsTrainerServiceLearnSpell(index)` at `0x0084aa38` and return 0. The row lookup is the same as `IsTrainerServiceSkillStep`: `GetTrainerService_RowPtr` at `0x004d89b0` on the truncated index minus 1, then the uint32 at the row's `at_0x0`, signed against 0 and against the uint32 at `0x00c0d78c`, then the uint32 at `0x00c0d788` plus that index times 4. A failed lookup pushes nil, pushes nil, and returns 2.

On a record, walk three slots. Slot `i` is the uint32 at `at_0xf4 + i * 4` and the uint32 at `at_0x1b4 + i * 4`, `i` from 0 through 2.

If the `at_0xf4` uint32 equals `0x24`, take the `at_0x1b4` uint32 as an index. The 1.0-and-nil return is taken when that index is signed `< 0`, or signed `>` the uint32 at `0x00c0d78c`, or the uint32 at `0x00c0d788 + index * 4` is 0, or the byte at that record's `at_0x18` masked with `0x20` is clear. That path pushes 1.0, pushes nil, and returns 2. If the mask bit is set, the slot is not a hit.

If the `at_0xf4` uint32 equals `0x39`, push 1.0, push 1.0, and return 2. If no slot hits, push nil, push nil, and return 2. No store. No opcode.

## IsTrainerServiceTradeSkill

`0x004d9f70`, catalog name `IsTrainerServiceTradeSkill`, size 192. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsTrainerServiceTradeSkill(index)` at `0x0084aa64` and return 0. The row lookup matches `IsTrainerServiceSkillStep`, including the uint32 at `0x00c0d78c` and the pointer table at `0x00c0d788`. A failed lookup pushes nil and returns 1.

On a record, walk three slots, `i` from 0 through 2. The uint32 at `at_0xf4 + i * 4` must equal `0x24`. The uint32 at `at_0x1b4 + i * 4` must be signed `>= 0` and signed `<=` the uint32 at `0x00c0d78c`. The uint32 at `0x00c0d788 + that index * 4` must be nonzero, and the byte at that record's `at_0x18` masked with `0x20` must be set. The first such slot pushes 1.0 and returns 1. Otherwise push nil and return 1. No store. No opcode.

## BuyTrainerService

`0x004da210`, catalog name `BuyTrainerService`, size 75. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: BuyTrainerService(index)` at `0x0084aad0` and return 0. Truncate, then decrement. If that value is signed `< 0`, call `Trainer_SendBuy1b2WhileCount` at `0x004d8a70`. This body does not write `ecx` or `edx` on that path. If the value is signed `>= 0`, call `Trainer_SendBuySpell1b2` at `0x004d89d0` with `ecx` that value. Both paths return 0. This body appends no opcode.

## CollapseTrainerSkillLine

`0x004da6c0`, catalog name `CollapseTrainerSkillLine`, size 124. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: CollapseTrainerSkillLine(index)` at `0x0084ad24` and return 0. Truncate, then decrement. If that value is signed `< 0`, call `Trainer_StoreExpandMaskResort` at `0x004d8cd0` with `ecx` 0 and return 0. The mask global is not read on that path.

Otherwise `TrainerSkillLine_IndexForHeader` at `0x004d8be0` is called with `ecx` the decremented index. If its return is signed `< 0`, `luaL_error` with `Bad skill line in CollapseTrainerSkillLine` at `0x0084acf8` and return 0. A nonnegative return is `cl` in `shl edx, cl` at `0x004da72b`, with `edx` starting at 1. That bit is cleared in the uint32 read from `0x00b73a24` (`not`, then `and`), and the result is passed in `ecx` to `Trainer_StoreExpandMaskResort`. This body does not store `0x00b73a24`. No opcode.

## ExpandTrainerSkillLine

`0x004da740`, catalog name `ExpandTrainerSkillLine`, size 123. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: ExpandTrainerSkillLine(index)` at `0x0084ad78` and return 0. Truncate, then decrement. If that value is signed `< 0`, call `Trainer_StoreExpandMaskResort` at `0x004d8cd0` with `ecx` `0xffffffff` and return 0.

Otherwise the same `TrainerSkillLine_IndexForHeader` check. A signed `< 0` return calls `luaL_error` with `Bad skill line in ExpandTrainerSkillLine` at `0x0084ad4c` and returns 0. A nonnegative return is `cl` in `shl edx, cl` at `0x004da7ac`. That bit is ORed into the uint32 at `0x00b73a24`, and the result is passed in `ecx` to `Trainer_StoreExpandMaskResort`. This body does not store `0x00b73a24`. No opcode.

## SelectQuestLogEntry

`0x004dfae0`, catalog name `SelectQuestLogEntry`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectQuestLogEntry(index)` at `0x0084b540` and return 0. Truncate, decrement, and call `QuestLog_SelectClearRow_bb7480` at `0x004def30` with `ecx` that value. No opcode.

## CollapseQuestHeader

`0x004e1730`, catalog name `CollapseQuestHeader`, size 69. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: CollapseQuestHeader(index)` at `0x0084b720` and return 0. Truncate, decrement, and call `QuestLog_SetHeaderCollapseMask` at `0x004ded30` with `ecx` that value and `edx` 1. No store in this body. No opcode.

## ExpandQuestHeader

`0x004e1780`, catalog name `ExpandQuestHeader`, size 66. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: ExpandQuestHeader(index)` at `0x0084b744` and return 0. Truncate, decrement, and call `QuestLog_SetHeaderCollapseMask` at `0x004ded30` with `ecx` that value and `edx` 0. No store in this body. No opcode.

## IsQuestWatched

`0x004e1890`, catalog name `IsQuestWatched`, size 150. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsQuestWatched(index)` at `0x0084b764` and return 0. Truncate, decrement, and call `QuestLog_IdIfSlotClear` at `0x004df150` with `ecx` that value. A zero return pushes nil and returns 1. This body does not read a quest record itself.

A nonzero id is compared with watched slots. The loop count is the uint32 at `0x00bb7488`. A zero count pushes nil and returns 1. For each index from 0 while unsigned `<` that count: if the index is unsigned `< 5`, read the uint32 at `0x00bb70a0 + index * 4`; otherwise the compared value is 0 and nothing is read. An equal id is remembered. The loop does not stop at the first match. A remembered match pushes 1.0 and returns 1. No match pushes nil and returns 1. No store. No opcode.

## SelectGossipOption

`0x004e2a30`, catalog name `SelectGossipOption`, size 104. Return count 0. Failure return 0. The usage string names one argument. The body also reads stack index 2.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectGossipOption(index)` at `0x0084b984` and return 0. Index 1 is truncated and decremented. Index 2 is passed to `Lua_TypeTagIs3Or4` at `0x006f3510` with `edx` 2. If that returns nonzero, `lua_tostring_Index2adr` at `0x006f3690` reads index 2 and that pointer is kept. If it returns zero, the pointer is 0. There is no error for a missing or non-string index 2.

`Gossip_SelectOptionOrEnterCode` at `0x004e2320` is called with `ecx` the decremented index and `edx` that pointer or 0. Return 0. This body appends no opcode.

## SelectGossipAvailableQuest

`0x004e2aa0`, catalog name `SelectGossipAvailableQuest`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectGossipAvailableQuest(index)` at `0x0084b9a8` and return 0. Truncate, decrement, and call `Player_C_SendGossipAvailableQuest` at `0x004e24b0` with `ecx` that value. This body appends no opcode.

## SelectGossipActiveQuest

`0x004e2ae0`, catalog name `SelectGossipActiveQuest`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectGossipActiveQuest(index)` at `0x0084b9d4` and return 0. Truncate, decrement, and call `Player_C_SendGossipActiveQuest` at `0x004e2600` with `ecx` that value. This body appends no opcode.

## CancelPlayerBuff

`0x004e49a0`, catalog name `CancelPlayerBuff`, size 127. One argument, stack index 1. Return count 0. Failure return 0. The index is not decremented.

Index 1 must be a number. If not, `luaL_error` with `Usage: CancelPlayerBuff(buffIndex)` at `0x0084bce8` and return 0. Truncate and call `GetPlayerBuff_SlotPtr` at `0x004e4430` with `ecx` that value, with no `dec`. A zero pointer returns 0 and pushes nothing.

On a slot pointer, read the uint32 at `at_0x4`. If it is signed `< 0` or signed `>` the uint32 at `0x00c0d78c`, the looked-up record is 0. Otherwise the record is the uint32 at `0x00c0d788 + that index * 4`. Then read the uint32 at the slot's `at_0x0` and the byte at the slot's `at_0xa`.

`Spell_C_SendCancelAura` at `0x006e7040` runs when either test passes: the `at_0x0` uint32 is signed `>= 0` and signed `< 0x20` and bit 0 of the byte at `at_0xa` is set, or the looked-up record is nonzero and bit 2 of the byte at its `at_0x1c` is set (`test` mask `4`). The call's `ecx` is still the slot's `at_0x4` uint32 and its `edx` is still the slot's `at_0x0` uint32. This body pushes no stack argument and appends no opcode. If neither test passes, return 0. No store.

## HasAction

`0x004e70d0`, catalog name `HasAction`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: HasAction(slot)` at `0x0084c010` and return 0. Truncate, decrement, and call `ActionBar_MacroIconOrOccupied` at `0x004e6dd0` with `ecx` that value. Nonzero `eax`: push 1.0 and return 1. Zero: push nil and return 1. No store. No opcode.

## UseAction

`0x004e7140`, catalog name `UseAction`, size 99. Return count 0. Failure return 0. Only index 1 is tested. Indexes 2 and 3 are coerced with no `lua_isnumber` test in this body.

Index 1 must be a number. If not, `luaL_error` with `Usage: UseAction(slot, [, checkCursor] [, onSelf])` at `0x0084c028` and return 0. Index 1 is truncated and then decremented. `FrameScript_CoerceEnabled` at `0x006f1c10` is called first with `edx` 3 and a stack dword 0, then with `edx` 2 and a stack dword 0. Each call pops its stack dword (`ret 4`).

`Player_C_UseAction` at `0x004e5ee0` gets `ecx` equal to the decremented index and `edx` equal to the index-2 coerce result. The index-3 coerce result was pushed at `0x004e7174` and this body does not pop it before the call at `0x004e7187`. Return 0. This body appends no opcode.

## PickupAction

`0x004e71d0`, catalog name `PickupAction`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: PickupAction(slot)` at `0x0084c05c` and return 0. Truncate, decrement, and call `ActionBar_PickupOrPlaceSlot` at `0x004e6130` with `ecx` that value. No opcode.

## PlaceAction

`0x004e7240`, catalog name `PlaceAction`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: PlaceAction(slot)` at `0x0084c078` and return 0. Truncate, decrement, and call `ActionBarFrame_PlaceAction` at `0x004e62e0` with `ecx` that value. No opcode.

## IsAttackAction

`0x004e7280`, catalog name `IsAttackAction`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsAttackAction(slot)` at `0x0084c094` and return 0. Truncate, decrement, and call `ActionBar_SlotRowF4Is4e` at `0x004e59b0` with `ecx` that value. Nonzero `eax`: push 1.0 and return 1. Zero: push nil and return 1. No store. No opcode.

## IsCurrentAction

`0x004e72f0`, catalog name `IsCurrentAction`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsCurrentAction(slot)` at `0x0084c0b0` and return 0. Truncate, decrement, and call `ActionBarFrame_IsCurrentAction` at `0x004e53a0` with `ecx` that value. Nonzero `eax`: push 1.0 and return 1. Zero: push nil and return 1. No store. No opcode.

## IsAutorepeatAction

`0x004e7360`, catalog name `IsAutorepeatAction`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsAutorepeatAction(slot)` at `0x0084c0d0` and return 0. Truncate, decrement, and call `ActionBar_Slot0EqualsAutoRepeat` at `0x004e55b0` with `ecx` that value. Nonzero `eax`: push 1.0 and return 1. Zero: push nil and return 1. No store. No opcode.

## IsUsableAction

`0x004e73d0`, catalog name `IsUsableAction`, size 148. One argument, stack index 1. Return count 2, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: IsUsableAction(slot)` at `0x0084c0f0` and return 0. Truncate, then decrement. This body stores 0 into a stack uint32 at `ebp-4` (`0x004e73fc`), then calls `IsUsableAction_SlotFields` at `0x004e5230` with `ecx` the decremented index and `edx` the address of that uint32.

If `eax` is nonzero, the first pushed value is 1.0. If `eax` is 0, the first pushed value is nil. Then the uint32 at `ebp-4` is read again. Nonzero: push 1.0 at `0x004e742a`. Zero: push nil at `0x004e7440`. Return 2. The second value is that local, not a fixed nil. No other store. No opcode.

Not entered: 0x0040a2b0, 0x004d6210, 0x004d6400, 0x004d74f0, 0x004d89b0, 0x004d89d0, 0x004d8a70, 0x004d8be0, 0x004d8cd0, 0x004ded30, 0x004def30, 0x004df150, 0x004e2320, 0x004e24b0, 0x004e2600, 0x004e4430, 0x004e5230, 0x004e53a0, 0x004e55b0, 0x004e59b0, 0x004e5ee0, 0x004e6130, 0x004e62e0, 0x004e6dd0, 0x006e7040, 0x006f1c10, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f4940
