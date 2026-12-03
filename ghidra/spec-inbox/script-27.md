# script-27

Script bodies below. `ecx` on entry is the Lua state. Lua index checks pass that state in `ecx` and the stack index in `edx`. A usage string is the `luaL_error` argument, not the read set. No function here reads an inbound packet. An outbound opcode is recorded only when this body appends it. Callees were not opened.

The looked-up object, where a section has one, is `TheActivePlayerGetter` at `0x00468550` with stack argument `0x90`, then `TheTypedLookup` at `0x00468460` with `ecx` `0x10`, `edx` `0x008364b4`, and the getter's `eax` then `edx` pushed. The bytes at `0x008364b4` are the string `..\Object/ObjectClient/Player_C.h`. A zero lookup returns 0 and pushes nothing. Offsets below are on that object unless a section says otherwise.

## IsConsumableAction

`0x004e7470`, catalog name `IsConsumableAction`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Reads a number test of index 1. If it is not a number, `luaL_error` with `Usage: IsConsumableAction(slot)` at `0x0084c10c` and returns 0. Otherwise `lua_tonumber` on index 1, `TheTruncateItCalls` at `0x0040a2b0`, then `dec`. `ActionBar_QueryConsumableSlot` at `0x004e5250` is called with `ecx` equal to that decremented value. Nonzero: `lua_pushnumber` of the double whose low dword is 0 and high dword is `0x3ff00000`, return 1. Zero: `Lua_lua_pushnil` at `0x006f37f0`, return 1. No store. No opcode.

## IsEquippedAction

`0x004e74e0`, catalog name `IsEquippedAction`, size 97. One argument, stack index 1. Return count 1, or 0 on failure.

Same control as `IsConsumableAction`. The error string at `0x0084c12c` is `Usage: IsEquippedAction(slot)`. The query is `Player_C_ActionItemEquipped` at `0x004e5310` with `ecx` equal to the truncated index minus 1. Nonzero pushes the same 1.0 double and returns 1. Zero pushes nil and returns 1. No store. No opcode.

## LFGQuery

`0x004e9760`, catalog name `LFGQuery`, size 272. Return count 0. Failure return 0. Sends opcode `0x1ff` only when the range checks pass.

Index 1 must be a number. If not, `luaL_error` with `Usage: LFGQuery(param1 [, class])` at `0x0084c488` and return 0. Index 2 is passed to `lua_tonumber` with no `lua_isnumber` test in this body. Both results are truncated. Unsigned compare: if the first truncated value is `>= 6`, return 0. If the second is `>=` the uint32 at `0x00bc6f18 + first * 4`, return 0. No packet on those paths. Index 3 is optional: if it is a number, truncate it; otherwise the third dword is 0.

The local is 0x18 bytes. Stores before the appends: `at_0x0` `0x007ff9e4`, `at_0x4` through `at_0x10` zero, `at_0x14` `0xffffffff`. `CDataStore_AppendU32` at `0x00418190` gets `0x1ff`. `CDataStore_AppendU32_SendChat` at `0x004181f0` gets `(first_truncated << 24) & second_truncated`. That AND is the instruction at `0x004e9826`, after `shl` at `0x004e9823`. It is not an OR. The next append is the third truncated value, or 0. Then `at_0x14` is stored as 0 and `TheSendFanIn` at `0x005ab630` is called with `ecx` the local. `at_0x0` is set to `0x007ff9e4` again. If `at_0xc` is not `-1`, call the dword at `0x007ff9e8` with `ecx` the local and, top of stack first, `&at_0x4`, `&at_0x8`, `&at_0xc`. Return 0.

## CreateMacro

`0x004f15b0`, catalog name `CreateMacro`, size 346. Return count 1 on the insert path, otherwise 0.

Index 1 must be type tag 3 or 4 (`Lua_TypeTagIs3Or4` at `0x006f3510`). Index 2 must be a number. If either fails, `luaL_error` with `Usage: CreateMacro(name, iconIndex, body, local, perCharacter)` at `0x0084cb74` and return 0. `Player_C_CheckActionMode` at `0x00494a50` is called with `ecx` `7`. If it returns 0, this function returns 0 and does not read the strings.

Index 1 is read with `lua_tostring_Index2adr` at `0x006f3690`. A null pointer or a first byte of 0 calls `luaL_error` with `CreateMacro() failed, no name specified` at `0x0084cbb4` and returns 0. Index 2 is truncated and then decremented. If the uint32 at `0x00bdcc1c` is 0, `UIMacros_LoadIcons` at `0x004f0090` is called. If the decremented index is unsigned `<` the uint32 at `0x00bdcc1c`, the icon dword is the uint32 at `0x00bdcc20 + index * 4`. Otherwise the icon dword is 0. Index 3 is read with `lua_tostring_Index2adr` only when its type tag is 3 or 4; otherwise the body pointer is 0.

`FrameScript_CoerceEnabled` at `0x006f1c10` is called twice, each with a stack dword 0: first `edx` 5, then `edx` 4. `Macro_InsertNodeAndRebind` at `0x004f1010` gets `ecx` the name pointer, `edx` the icon dword, and, top of stack first, the body pointer, the index-4 coerce result, the index-5 coerce result. The caller does not pop those three dwords. A zero return calls `luaL_error` with `CreateMacro() failed, already have %d macros` at `0x0084cbdc` and the uint32 `0x12`, then returns 0. A nonzero return is passed in `ecx` to `Macro_FindIconSlot` at `0x004f0ec0`. This function pushes that return plus 1 as a double and returns 1. No opcode.

## DeleteMacro

`0x004f1850`, catalog name `DeleteMacro`, size 89. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: DeleteMacro(index)` at `0x0084cc28` and return 0. `Player_C_CheckActionMode` with `ecx` `7` must be nonzero. The index is truncated and decremented and passed in `ecx` to `Macro_RecordAtIndex` at `0x004f0eb0`. If that returns nonzero, `Macro_UnlinkFoundRecordZeroBar` at `0x004f1340` is called with `ecx` that pointer. A zero mode check or a zero record skips the unlink. No pushed Lua value. No opcode.

## EditMacro

`0x004f18b0`, catalog name `EditMacro`, size 313. Return count 1 if the action-mode check passes, otherwise 0.

If index 1 is not a number, `luaL_error` with `Usage: EditMacro(index, name, icon, body, local)` at `0x0084cc44` and return 0. `Player_C_CheckActionMode` with `ecx` `7` returning 0 returns 0 without reading the other arguments. Index 1 is truncated, decremented, and passed to `Macro_RecordAtIndex`. If the record is nonzero, the other arguments are read; a zero record skips them and still executes the push below.

When the record is nonzero: index 2 is a string only if its type tag is 3 or 4, else the name pointer is 0. Index 3 is used only if it is a number: truncate, decrement, call `UIMacros_LoadIcons` if `0x00bdcc1c` is 0, and if the decremented index is unsigned `<` that count load the uint32 at `0x00bdcc20 + index * 4`. Otherwise the icon dword stays 0. Index 4 is a string only if its type tag is 3 or 4, else the body pointer is 0. `FrameScript_CoerceEnabled` is called with `edx` 5 and a stack dword 0. `Macro_UpdateFoundRecordRebind` at `0x004f1280` gets `ecx` the record, `edx` the name pointer, and, top of stack first, the icon dword, the body pointer, and the coerce result.

Whether or not the record was zero, `Macro_FindIconSlot` is called with `ecx` the record (0 if none). This function pushes that return plus 1 and returns 1. No opcode.

## PickupMacro

`0x004f1ae0`, catalog name `PickupMacro`, size 75. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: PickupMacro(index)` at `0x0084cc98` and return 0. The index is truncated, decremented, and passed to `Macro_RecordAtIndex`. A nonzero record is passed in `ecx` to `IconPath_CursorGrab` at `0x00494f80`. A zero record does nothing else. No opcode.

## LearnTalent

`0x004f36a0`, catalog name `LearnTalent`, size 385. Two arguments. Return count 0. Failure return 0. Sends opcode `0x251` only on the rank path below.

Index 1 and index 2 must both be numbers. If either is not, `luaL_error` with `Usage: LearnTalent(tabIndex, talentIndex)` at `0x0084ce70` and return 0. The player lookup above is required. Both indexes are truncated and then decremented. If the tab index is unsigned `<` the uint32 at `0x00bdcd24`, the tab pointer is the uint32 at `0x00bdcd28 + index * 4`. Otherwise the tab pointer is 0. Return 0 if the player, the tab pointer, or the talent range fails. The talent index must be unsigned `<` the uint32 at the tab's `at_0x8`. The record is `tab at_0xc + talent_index * 0x54`.

Nine uint32s on that record, `at_0x30` down through `at_0x10`, are walked with the index starting at 8 and ending at 0. A zero uint32 is skipped. The first nonzero uint32's index is kept as the high occupied index. Each nonzero uint32 is passed on the stack to `Unit_TestSpellIdBitOrScan` at `0x0060c740` with `ecx` the player. A nonzero `al` stops the walk and keeps that index. A zero `al` continues, and the selected index stays `-1`. If the selected index is signed `>=` the high occupied index, return 0 with no packet. That includes no occupied slot (both indexes stay `-1`) and a hit on the highest occupied slot.

Otherwise the local packet is filled as in `LFGQuery` (`at_0x0` `0x007ff9e4`, `at_0x14` `0xffffffff`). Appended uint32s, in order: `0x251`, the uint32 at the record's `at_0x0`, and the selected index plus 1. A walk with occupied slots but no nonzero `al` appends 0 as that third uint32. `at_0x14` is set to 0, `TheSendFanIn` is called, `at_0x0` is set to `0x007ff9e4` again, and a `at_0xc` other than `-1` calls the dword at `0x007ff9e8` with the same three inner pointers. Return 0.

## SelectCraft

`0x004f70f0`, catalog name `SelectCraft`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: SelectCraft(index)` at `0x0084d3b4` and return 0. Otherwise truncate, decrement, and call `Craft_StoreSelectedId` at `0x004f6050` with `ecx` that value. No opcode.

## CollapseCraftSkillLine

`0x004f7c10`, catalog name `CollapseCraftSkillLine`, size 124. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: CollapseCraftSkillLine(index)` at `0x0084d550` and return 0. Truncate, then decrement. If that value is signed negative, call `CraftInfo_StoreExpandMaskResort` at `0x004f6be0` with `ecx` 0 and return 0. The mask global is not read. Otherwise `Craft_FindHeaderLine` at `0x004f6b30` is called with `ecx` the decremented index. If its return is signed `< 0`, `luaL_error` with `Bad skill line in CollapseCraftSkillLine` at `0x0084d524` and return 0. Otherwise read the uint32 at `0x0084d0f0`, clear the bit `1 << cl` where `cl` is that return, and pass the result in `ecx` to `CraftInfo_StoreExpandMaskResort`. This body does not store the global. No opcode.

## ExpandCraftSkillLine

`0x004f7c90`, catalog name `ExpandCraftSkillLine`, size 123. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: ExpandCraftSkillLine(index)` at `0x0084d5a0` and return 0. Truncate, then decrement. If that value is signed negative, call `CraftInfo_StoreExpandMaskResort` with `ecx` `0xffffffff` and return 0. Otherwise the same `Craft_FindHeaderLine` check. A negative return calls `luaL_error` with `Bad skill line in ExpandCraftSkillLine` at `0x0084d578` and returns 0. A nonnegative return is `cl` in `1 << cl`, ORed into the uint32 at `0x0084d0f0`, and that dword is passed in `ecx` to `CraftInfo_StoreExpandMaskResort`. This body does not store the global. No opcode.

## DoCraft

`0x004f7d10`, catalog name `DoCraft`, size 93. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: DoCraft(index)` at `0x0084d5c4` and return 0. Truncate, then decrement. If that value is unsigned `>=` the uint32 at `0x00bdcfc0`, return 0. Otherwise load the pointer at `0x00bdcf78 + index * 4`. A zero pointer returns 0. A nonzero pointer loads the uint32 at its `at_0x0` into `ecx`, sets `edx` to 0, pushes two zero dwords, and calls `Player_C_TryCast` at `0x006e5a90`. This body appends no opcode. Return 0.

## BankButtonIDToInvSlotID

`0x004f8530`, catalog name `BankButtonIDToInvSlotID`, size 118. Return count 1, or 0 on failure.

If index 1 is not a number, `luaL_error` with `Usage: BankButtonIDToInvSlotID(buttonID)` at `0x0084d65c` and return 0. Index 1 is truncated. Index 2 is only tested with `lua_isnumber`. Its value is not converted. If index 2 is a number, the pushed number is the truncated index plus `0x3b`. If it is not, the pushed number is the truncated index plus `0x27`. Return 1. No store. No opcode. The body does not reject a range.

## ContainerIDToInventoryID

`0x004f94e0`, catalog name `ContainerIDToInventoryID`, size 124. One argument, stack index 1. Return count 1, or 0 on failure.

If index 1 is not a number, `luaL_error` with `Usage: ContainerIDToInventoryID(containerID)` at `0x0084d80c` and return 0. Truncate, then decrement, and compare signed with 4. If the decremented value is `< 4`, push truncated plus `0x13`. Otherwise push truncated plus `0x3b`. A negative decremented value takes the `+ 0x13` path. Return 1. No store. No opcode.

## PickupContainerItem

`0x004f9b30`, catalog name `PickupContainerItem`, size 1085. Return count 0. Failure return 0. The only opcode this body appends is `0x2a8`, on the repair path.

Index 1 and index 2 must both be numbers. If either is not, `luaL_error` with `Usage: PickupContainerItem(index, slot)` at `0x0084d8e8` and return 0. The player lookup is required. If the uint32 at `0x00b4b3e4` is 0, bit 20 of the uint32 at `[[player+0x110]+0xa0]` must be set (`shr` `0x14`, test the low bit). If it is clear, return 0.

`ContainerFrame_ResolveBagSlot` at `0x004f9820` gets the Lua state in `ecx`, the first out pointer in `edx`, and two more out pointers on the stack. A zero return returns 0. The first out is an object pointer. Its byte `at_0x10`, if nonzero, and a second-out value in `0x27` through `0x3e` inclusive or `0x3f` through `0x44` inclusive, require `0x00bdd038 | 0x00bdd03c` to be nonzero. If that pair is zero, return 0. Outside those ranges the byte does not reject.

`CursorItem_CopyThreeHeldFields` at `0x00494c80` and `InvCursor_CopyTwoGlobals` at `0x00495180` fill the outs this body later tests. Not entered. `Bag_C_ItemAtSlot` at `0x006228a0` gets `ecx` the first out and the second out on the stack. A nonzero item's pointer `at_0x8` supplies two uint32s. A zero item uses two zeros.

If those held 8 bytes are both 0:

- If the second cursor out is nonzero, the global at `0x00b4d900` is compared with 6 and then with 5. Equal to 6: `Player_C_SendThreeBytes_109` at `0x005e1b40` with `ecx` the player and, top of stack first, the bag object's `at_0x8`, its `at_0xc`, the second Resolve out, and the remaining cursor out. Then `INTERFACESOUND_CURSORDROPOBJECT` at `0x00495190` with `ecx` 1 and `edx` 1, return 0. Equal to 5: if `0x00bddfa0 | 0x00bddfa4` is 0, return 0 with no sound. If the remaining cursor out is signed `< 0` or signed `>=` the uint32 at `0x00bddfa8`, `ecx` for the next call is the uint32 at address 4. Otherwise `ecx` is the uint32 at `0x00bdd118 + that_out * 0x1c + 4`. `dl` is 1. The stack, top first, is `0x00bddfa0`, `0x00bddfa4`, bag `at_0x8`, bag `at_0xc`, and the second Resolve out. The call is `Player_C_SendBuyItemInSlot` at `0x005e1f30`. Any value other than 6, and the fall-through after 5, plays the same drop sound with `ecx` 1 and `edx` 1 and returns 0.
- If the second cursor out is 0 and the item is 0, return 0. If `IsTargeting` at `0x006e48a0` returns a nonzero byte and `Player_ClickInvTargetMask0x4010` at `0x006e6330` returns a nonzero byte, `GameUI_SpellTargetGuid` at `0x00495d60` is called with `ecx` 0 and the item's two uint32s on the stack, low then high, and this function returns 0.
- If `InterfaceCursor_GetMode` at `0x00523d10` returns `0x11` and `MerchantFrame_CanRepair` at `0x004fadb0` returns nonzero, compare the two uint32s at player `at_0x8` with `TheActivePlayerGetter`'s `eax` and `edx` (this call has no `0x90` push). On a match, the money uint32 is `[[player+0xe68]+0xf70]`. On a mismatch it is 0. `MerchantFrame_ItemRepairCost` at `0x004faf30` gets `ecx` the item. If that return is unsigned `>` the money uint32, `Player_C_FormatIndexedMessage` at `0x00496720` is called with `0x25` and this function returns 0. Otherwise `MasterSoundEffects_PlayNamed` at `0x00458030` is called with `ecx` `0x0084885c`. Those bytes are the string `ITEM_REPAIR`. The local packet's `at_0x0` is `0x00803610`, `at_0x4` through `at_0x10` are 0, and `at_0x14` is `0xffffffff`. `PacketBuilder_FlushIfFieldSet` at `0x0048efa0` is called with `ecx` that local. Appended: uint32 `0x2a8`, the 8 bytes `0x00bddfa0` then `0x00bddfa4` through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370`, then the item's two uint32s through the same append. `at_0x14` is set to 0, `TheSendFanIn` runs, `at_0x0` is set back to `0x00803610`, and if `at_0xc` is not `-1` the dword at `0x00803614` is called with `&at_0x4`, `&at_0x8`, `&at_0xc`. Then `at_0x0` is stored as `0x007ff9e4` and `ArmedCallback_InvokeVfunc` at `0x004c9a80` is called with `ecx` the local. Return 0.
- Otherwise if `CursorDrop_ObjectIsHeld` at `0x005edf10` returns a nonzero byte, the player lookup is repeated. A zero lookup returns 0. A nonzero lookup calls `Player_C_SendWrapItem` at `0x005edfc0` with `ecx` that object and the item pointer on the stack, then returns 0.
- Otherwise bit 0 of the item byte `at_0x314` returns 0. If it is clear, `Player_C_SetCursorObject` at `0x00494b60` is called with `ecx` the second Resolve out, `edx` 0, and, top of stack first, the item's low uint32, its high uint32, bag `at_0x8`, bag `at_0xc`, and 0. `GameUI_SetItemLockBit` at `0x004953e0` gets the item's low uint32 then its high uint32. Return 0.

If the held 8 bytes are not both 0:

- If they equal the item's two uint32s, play the drop sound with `ecx` 1 and `edx` 1 and return 0.
- If the uint32 at `0x00b4b40c` is nonzero, `Player_C_SendSplitItem` at `0x005e1210` is called with `ecx` the player and, top of stack first, the held low uint32, the held high uint32, the next cursor dword, the dword after that, the third cursor dword, bag `at_0x8`, bag `at_0xc`, the second Resolve out, and `0x00b4b40c`. Then the drop sound with `ecx` 0 and `edx` 1. Return 0. The lock bit is not tested on this path.
- Otherwise, if the item's two uint32s are not both 0 and the two dwords after the held pair are both 0, return 0. If the item is nonzero and bit 0 of `at_0x314` is set, return 0. Otherwise `GameUI_SetItemLockBit` gets the item's two uint32s, then `Player_C_SendItemSwap` at `0x005e0c40` gets `ecx` the player and, top of stack first, held low, held high, the next two cursor dwords, the third cursor dword, bag `at_0x8`, bag `at_0xc`, the second Resolve out, and 0. Drop sound with `ecx` 0 and `edx` 1. Return 0.

Other sends on this function do not append an opcode in this body.

## SplitContainerItem

`0x004f9f70`, catalog name `SplitContainerItem`, size 358. Return count 0. Failure return 0. No opcode in this body.

Index 1, 2, and 3 must all be numbers. If any is not, `luaL_error` with `Usage: SplitContainerItem(index, slot, amount)` at `0x0084d910` and return 0. The player lookup is required, and the same `0x00b4b3e4` or bit-20 test as `PickupContainerItem` applies. `ContainerFrame_ResolveBagSlot` must return nonzero. `Bag_C_ItemAtSlot` must return nonzero, and bit 0 of the item byte `at_0x314` must be clear. Index 3 is truncated. If it is signed `< 1`, or signed `>` the int at `[[item+0x114]+0x20]`, return 0.

On success, the drop sound is played with `ecx` 1 and `edx` 1, then `AbortCast_IfTargeting` at `0x006e4900`. If the truncated amount equals that int at `at_0x20`, the amount passed on is 0. Otherwise the truncated amount is passed on. `Player_C_SetCursorObject` gets `ecx` the second Resolve out, `edx` 1, and, top of stack first, the item's low uint32, its high uint32, the first out's `at_0x8`, its `at_0xc`, and the amount. `GameUI_SetItemLockBit` gets the same two item uint32s. Return 0.

## UseContainerItem

`0x004fa0e0`, catalog name `UseContainerItem`, size 889. Return count 0. Failure return 0. The only opcode this body appends is `0x2a8`, on the repair path.

Index 1 and index 2 must both be numbers. If either is not, `luaL_error` with `Usage: UseContainerItem(index, slot[, onSelf])` at `0x0084d940` and return 0. The player lookup is required. `ContainerFrame_ResolveBagSlot` must return nonzero. An 8-byte pair is set from the uint32s at `0x00b4e2d8` and `0x00b4e2dc`. `FrameScript_CoerceEnabled` is then called with `edx` 3 and a stack dword 0. If that return is nonzero, the pair is replaced by `TheActivePlayerGetter`'s `eax` and `edx` with no `0x90` push. The drop sound (`ecx` 1, `edx` 1) is played before the item is loaded.

`Bag_C_ItemAtSlot` uses the first Resolve out as `ecx` and the second on the stack. A zero item, or bit 0 of item `at_0x314`, returns 0 after that sound. The item's two uint32s come from its pointer `at_0x8`.

If the cursor mode is `0x11` and `MerchantFrame_CanRepair` is nonzero, the repair path matches `PickupContainerItem`: money from `[[player+0xe68]+0xf70]` only when player `at_0x8` matches the getter, otherwise money 0; cost from `MerchantFrame_ItemRepairCost` with `ecx` the item; if cost is unsigned `>` money, `Player_C_FormatIndexedMessage` `0x25` and return 0. Otherwise the `ITEM_REPAIR` string at `0x0084885c` is played, the local's `at_0x0` is `0x00803610`, `PacketBuilder_FlushIfFieldSet` runs, and the appends are uint32 `0x2a8`, the 8 bytes at `0x00bddfa0`/`0x00bddfa4`, and the item's two uint32s. `at_0x14` is cleared from `0xffffffff` to 0, `TheSendFanIn` runs, and a `at_0xc` other than `-1` calls the dword at `0x00803614`. `at_0x0` is then stored as `0x007ff9e4` and `ArmedCallback_InvokeVfunc` runs. Return 0.

If the third Resolve out is nonzero, `Player_C_SendAutostoreBankItem` at `0x005e18f0` gets `ecx` the player and, top of stack first, bag `at_0x8`, bag `at_0xc`, and the second Resolve out. The item's two uint32s go to `GameUI_SetItemLockBit`. Return 0.

If that third out is 0 and `0x00bdd038 | 0x00bdd03c` is nonzero, the same three stack dwords and `ecx` go to `Player_C_SendAutobankItem` at `0x005e19e0`, then the same lock bit. Return 0.

If `0x00bddfa0 | 0x00bddfa4` is nonzero, `CmsgSellItem_SendVendorItemCount` at `0x005e1d50` is called with `ecx` 0 and, top of stack first, `0x00bddfa0`, `0x00bddfa4`, the item low uint32, and the item high uint32. Then the lock bit. Return 0. The opcode is not in this body.

Otherwise the uint32 at `[[item+0x8]+0xc]` is passed to `ItemStats_GetOrQuery` at `0x0055ba30` with `ecx` the immediate `0x00c0e2a0` and, top of stack first, that uint32, a pointer to two zero dwords, and three zero dwords. `ItemStats_GetInventoryType` at `0x005d9ff0` gets `ecx` the item. If that return is 0, or the stats pointer is nonzero and its `at_0x1a8` is nonzero, `Item_C_Use` at `0x005d8d00` gets `ecx` the item and, top of stack first, a pointer to the 8-byte pair from above and a 0. Return 0.

If the inventory type is nonzero and the stats pointer is 0 or `at_0x1a8` is 0, the same `0x00b4b3e4` or bit-20 test applies. Failure returns 0. Success calls `Player_C_CursorAutoEquipSlot` at `0x005e1840` with `ecx` the player and, top of stack first, bag `at_0x8`, bag `at_0xc`, the second Resolve out, and 0. `ItemStats_GetClass` at `0x005d9f30` gets `ecx` the item. If it returns 6, return 0 with no lock bit. Any other return locks the item's two uint32s and returns 0.

## ShowContainerSellCursor

`0x004fa460`, catalog name `ShowContainerSellCursor`, size 142. Return count 0. Failure return 0. No opcode.

If `IsTargeting` returns a nonzero byte, return 0. If `InterfaceCursor_GetMode` is not 1, return 0. Index 1 and index 2 must both be numbers. If either is not, `luaL_error` with `Usage: ShowContainerSellCursor(index, slot)` at `0x0084d970` and return 0. `ContainerFrame_ResolveBagSlot` must be nonzero. `Bag_C_ItemAtSlot` must be nonzero, and bit 0 of item `at_0x314` must be clear. `GxPalette_StoreBe2c2cThenBlit` at `0x00523c20` is called with `ecx` 3. Return 0. A failed resolve, a missing item, or the lock bit returns 0 with no error.

## BuyMerchantItem

`0x004fb850`, catalog name `BuyMerchantItem`, size 247. Return count 0. Failure return 0. No opcode in this body.

If index 1 is not a number, `luaL_error` with `Usage: BuyMerchantItem(index)` at `0x0084dcd8` and return 0. The player lookup must be nonzero. The drop sound is played with `ecx` 1 and `edx` 1 before the count is read. Index 1 is truncated and decremented. The count starts at 1. If index 2 is a number, it is truncated. A signed value `< 1` leaves the count at 1. A signed value `>= 1` truncates index 2 again and uses that second result. If that result is signed `>= 0xff`, the count is `0xff`.

The decremented index must be signed `>= 0` and signed `<` the uint32 at `0x00bddfa8`. `0x00bddfa0 | 0x00bddfa4` must be nonzero. The row is `0x00bdd118 + index * 0x1c`. The row address is tested against 0, and the uint32 at the row's `at_0x0` must be nonzero. `Player_C_SendBuyItem` at `0x005e1e90` gets `ecx` the uint32 at the row's `at_0x4`, `dl` the clamped count, and, top of stack first, `0x00bddfa0`, `0x00bddfa4`, and 1. Return 0. A failed check after the sound still returns 0.

## BuybackItem

`0x004fb950`, catalog name `BuybackItem`, size 295. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x290` when the slot checks pass.

If index 1 is not a number, `luaL_error` with `Usage: BuybackItem(slot)` at `0x0084dcf8` and return 0. If `0x00bddfa0 | 0x00bddfa4` is 0, return 0. The index is truncated and decremented. If it is unsigned `>=` the uint32 at `0x00bddfac`, the id is 0. Otherwise the id is the uint32 at `0x00bddf24 + index * 4`. The player lookup must be nonzero. The id must be nonzero and unsigned `<` the uint32 at player `at_0x1d38`. The 8 bytes at `player at_0x1d3c + id * 8` must not both be 0.

The local packet matches `LFGQuery` (`at_0x0` `0x007ff9e4`). Appended: uint32 `0x290`, the 8 bytes `0x00bddfa0` then `0x00bddfa4`, and the id uint32 (not the Lua index). `at_0x14` is set to 0, `TheSendFanIn` runs, and a `at_0xc` other than `-1` calls the dword at `0x007ff9e8`. Return 0.

## ShowMerchantSellCursor

`0x004fbab0`, catalog name `ShowMerchantSellCursor`, size 244. Return count 0. Failure return 0. No opcode.

If `IsTargeting` is nonzero, or the cursor mode is not 1, return 0. If index 1 is not a number, `luaL_error` with `Usage: ShowMerchantSellCursor(index)` at `0x0084dd14` and return 0. Truncate, decrement. Signed `< 0` or signed `>=` `0x00bddfa8` returns 0. `0x00bddfa0 | 0x00bddfa4` must be nonzero. The row is `0x00bdd118 + index * 0x1c`. A zero row address, or a zero uint32 at the row's `at_0x4`, returns 0.

The player lookup may be zero. If it is zero, `GxPalette_StoreBe2c2cThenBlit` gets `ecx` `0x17`. If it is nonzero, the two uint32s at player `at_0x8` are compared with the getter. A mismatch uses money 0. A match uses `[[player+0xe68]+0xf70]`. If that money is unsigned `>=` the uint32 at the row's `at_0x10`, `ecx` is 3. Otherwise `ecx` is `0x17`. The blit call uses that `ecx`. Return 0.

## ShowBuybackSellCursor

`0x004fbbb0`, catalog name `ShowBuybackSellCursor`, size 272. Return count 0. Failure return 0. No opcode.

If `IsTargeting` is nonzero, or the cursor mode is not 1, return 0. If index 1 is not a number, `luaL_error` with `Usage: ShowBuybackSellCursor(index)` at `0x0084dd3c` and return 0. The index is truncated and decremented and becomes an id through the same `0x00bddfac` and `0x00bddf24` read as `BuybackItem`. The player lookup must be nonzero, the id must be nonzero and unsigned `<` player `at_0x1d38`, and the 8 bytes at `player at_0x1d3c + id * 8` must not both be 0.

Money is 0 unless player `at_0x8` matches the getter, in which case it is `[[player+0xe68]+0xf70]`. Let `slot` be `id - 0x45`. If `slot` is unsigned `>= 0xc`, blit with `ecx` 3. If `slot` is 0 through 11 and money is unsigned `<` the uint32 at `[[player+0xe68] + slot * 4 + 0x1038]`, blit with `ecx` `0x17`. Otherwise blit with `ecx` 3. Return 0. An id below `0x45` takes the `ecx` 3 path because the subtract is unsigned.

## SelectTradeSkill

`0x004fd9b0`, catalog name `SelectTradeSkill`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: SelectTradeSkill(index)` at `0x0084e2c4` and return 0. Truncate, decrement, and call `TradeSkill_StoreSelectedId` at `0x004fc9b0` with `ecx` that value. No opcode.

## CollapseTradeSkillSubClass

`0x005000c0`, catalog name `CollapseTradeSkillSubClass`, size 124. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: CollapseTradeSkillSubClass(index)` at `0x0084e8bc` and return 0. Truncate, then decrement. A signed negative value calls `TradeSkill_StoreExpandMaskResort` at `0x004fd750` with `ecx` 0 and returns 0. Otherwise `TradeSkill_FindSubClassIndex` at `0x004fd650` gets the decremented index in `ecx`. A signed negative return calls `luaL_error` with `Bad sub class in CollapseTradeSkillSubClass` at `0x0084e890` and returns 0. A nonnegative return is `cl` in `1 << cl`, and that bit is cleared in the uint32 read from `0x0084dd68`. The result is passed in `ecx` to `TradeSkill_StoreExpandMaskResort`. This body does not store the global. No opcode.

## ExpandTradeSkillSubClass

`0x00500140`, catalog name `ExpandTradeSkillSubClass`, size 123. One argument, stack index 1. Return count 0. Failure return 0.

If index 1 is not a number, `luaL_error` with `Usage: ExpandTradeSkillSubClass(index)` at `0x0084e914` and return 0. Truncate, then decrement. A signed negative value calls `TradeSkill_StoreExpandMaskResort` with `ecx` `0xffffffff` and returns 0. Otherwise the same `TradeSkill_FindSubClassIndex` check. A negative return calls `luaL_error` with `Bad skill line in ExpandTradeSkillSubClass` at `0x0084e8e8` and returns 0. A nonnegative return is `cl` in `1 << cl`, ORed into the uint32 at `0x0084dd68`, and that dword is passed in `ecx` to `TradeSkill_StoreExpandMaskResort`. This body does not store the global. No opcode.

Not entered: 0x0040a2b0, 0x00418190, 0x004181f0, 0x00418370, 0x00458030, 0x00468460, 0x00468550, 0x0048efa0, 0x00494a50, 0x00494b60, 0x00494c80, 0x00494f80, 0x00495180, 0x00495190, 0x004953e0, 0x00495d60, 0x00496720, 0x004c9a80, 0x004e5250, 0x004e5310, 0x004f0090, 0x004f0eb0, 0x004f0ec0, 0x004f1010, 0x004f1280, 0x004f1340, 0x004f6050, 0x004f6b30, 0x004f6be0, 0x004f9820, 0x004fadb0, 0x004faf30, 0x004fc9b0, 0x004fd650, 0x004fd750, 0x00523c20, 0x00523d10, 0x0055ba30, 0x005ab630, 0x005d8d00, 0x005d9f30, 0x005d9ff0, 0x005e0c40, 0x005e1210, 0x005e1840, 0x005e18f0, 0x005e19e0, 0x005e1b40, 0x005e1d50, 0x005e1e90, 0x005e1f30, 0x005edf10, 0x005edfc0, 0x0060c740, 0x006228a0, 0x006e48a0, 0x006e4900, 0x006e5a90, 0x006e6330, 0x006f1c10, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f4940, 0x007ff9e8, 0x00803614
