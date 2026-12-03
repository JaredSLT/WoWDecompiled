# script-22

Lua handlers take the state in ecx. A Lua result count is the value in eax at the return. A usage failure returns 0 after `luaL_error` at `0x006f4940` or, for PlaySound, PlayMusic, and PlaySoundFile, after `lua_pushfstring` at `0x006f38f0` and `lua_error` at `0x006f4440`. `Lua_TypeTagIs3Or4` at `0x006f3510` accepts type tag 3 or 4. `lua_isnumber` at `0x006f34d0` accepts a value whose first dword is 3, or a value its conversion accepts. `lua_tostring_Index2adr` at `0x006f3690` returns a C string. `TheTruncateItCalls` at `0x0040a2b0` was not entered. The number 1.0 is the two dwords 0 and `0x3ff00000` passed to `lua_pushnumber` at `0x006f3810`.

`TheActivePlayerGetter` at `0x00468550` ignores the stack. If the dword at `0x00b41414` is 0 it returns two zero uint32s. Otherwise it returns the uint32s at that pointer plus `0xc0` and plus `0xc4`. `TheTypedLookup` at `0x00468460` takes the mask in ecx, two guid uint32s on the stack, and a third stack dword it does not read (`ret 0xc`). It calls `RawGuidLookup` at `0x00464870` (not entered). A hit whose uint32 at `(record+8)+8` does not overlap the mask is cleared to 0. edx at these call sites is a source-path C string and is not read by that body.

## worldport

`worldport` at `0x00404dc0`, catalog name `worldport`, size 570. This is not a Lua handler. edx is the command tail. Return count is not a Lua count: eax is 0 or 1. No opcode compare. The opcode it sends is the uint32 8.

Reads, in order. Pushes `0x90`, then the getter, then the lookup with ecx mask `0x10`, edx `0x0082ee8c`, and the unread third dword `0x90`. A zero lookup stores nothing and returns 1. A hit calls the function pointer at the record's first dword plus `0x14`, with the record in ecx and a pointer to ebp-`0x1c` on the stack, then the pointer at plus `0x18`, and stores that x87 result as a float at ebp-8. Those two targets were not entered. Copies the uint32 at `0x0082ecc8` and the uint16 at `0x0082eccc` (bytes `09 0d 0a 22 20 00`) and passes that delimiter, capacity `0x40`, and a 64-byte buffer to `SStr_CopyTokenUntilDelim` at `0x0064ae50` (not entered), five times.

Compares. An empty first token (byte 0 of the buffer is 0) calls `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with ecx `0x0082efb0` and edx 4, and returns 0. Otherwise `SStr_AtoiUnsigned` at `0x0064ade0` (not entered) parses the first token. Each later token that is nonempty is parsed by `SStr_ParseFloat10` at `0x0064aaa0` (not entered) into the float at ebp-`0x1c`, ebp-`0x18`, or ebp-`0x14`. A nonempty fifth token is multiplied by the float at `0x007ffaac` (bits `0x3c8efa35`) and stored at ebp-8. The signed continent id fails when it is below 0, above the uint32 at `0x00c0daac` (`jg`, so equal passes), or the uint32 at `0x00c0daa8` plus the id times 4 is 0. Those two globals are past the file image of `.data`. The failure calls `ConsoleClient_VWriteLineStack0c` at `0x0063cd00` (not entered) with the string at `0x0082ef98` (`Bad world number: %i`), the immediate 3, and the id, and returns 0.

Stores. On the send path, zeros four local dwords, stores `0xffffffff` at ebp-`0x20`, and stores `0x007ff9e4` at ebp-`0x34`. `CDataStore_AppendU32` at `0x00418190` writes the immediate 8 as a uint32 and adds 4 to the cursor. Then, not entered: `0x004182b0` gets the uint32 from `0x0042c010`, `0x004181f0` gets the continent id, and `0x004183d0` gets the three position floats and the facing float, one dword each. The five bytes at `0x0042c010` are `e9 7b f7 ff ff`, a jump to `ServerLink_TruncTickOrTsc` at `0x0042b790` (not entered). If the dword at `0x008827c8` is 0, `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) is called with size `0x28`, the pointer `0x0082e200`, `0xffffffff`, and 0. A nonzero allocation stores 0 at its plus `0x20`. The pointer is stored at `0x008827c8`. The dword at ebp-`0x20` is then set to 0. `NetClient_SendBufIfState6` at `0x005379a0` (not entered) is called with ecx equal to the uint32 at `0x008827c8` plus `0x24` and the local on the stack. `0x007ff9e4` is stored at ebp-`0x34` again. If the dword at ebp-`0x28` is not `0xffffffff`, it calls the pointer at `0x007ff9e8`. Returns 1.

## PlaySound

`PlaySound` at `0x004586d0`, catalog name `PlaySound`, size 65. Arguments: one value at Lua index 1. Return count 0. Sends no opcode.

Reads the type tag at index 1. A tag other than 3 or 4 is the usage failure at `0x00835f60`, then returns 0. Otherwise reads the C string at index 1 and calls `MasterSoundEffects_PlayNamed` at `0x00458030` (not entered) with that pointer in ecx. Stores nothing in this body. Failure return 0.

## PlayMusic

`PlayMusic` at `0x00458720`, catalog name `PlayMusic`, size 65. Arguments: one value at Lua index 1. Return count 0. Sends no opcode.

Same gate as PlaySound, usage string at `0x00835f7c`. The C string is passed in ecx to `FmodSound_FadeBothThenOpenB06ccc` at `0x00460450` (not entered). Stores nothing in this body. Failure return 0.

## PlaySoundFile

`PlaySoundFile` at `0x00458780`, catalog name `PlaySoundFile`, size 107. Arguments: one value at Lua index 1. Return count 1 on the path that passes the type gate, 0 on the usage failure. Sends no opcode.

Usage failure string is at `0x00835f98`. Otherwise reads the C string at index 1 and calls `FmodSound_OpenStream82000IfGateClear` at `0x007a5450` (not entered) with ecx 3, edx the string, and two stack zeros. A nonzero result pushes 1.0 and returns 1. Zero calls `Lua_lua_pushnil` at `0x006f37f0` (not entered) and returns 1. Stores nothing in this body. Failure return 0.

## PlayGlueMusic

`PlayGlueMusic` at `0x0046ceb0`, catalog name `PlayGlueMusic`, size 58. Arguments: one value at Lua index 1. Return count 0. Sends no opcode.

Usage failure string is at `0x00837c78`. Otherwise the C string at index 1 is passed in ecx to `EnableMusic_ApplyPath` at `0x0045aeb0` (not entered). Stores nothing in this body. Failure return 0.

## LaunchURL

`LaunchURL` at `0x0046cf60`, catalog name `LaunchURL`, size 58. Arguments: one value at Lua index 1. Return count 0. Sends no opcode.

Usage failure string is at `0x00837ca4`. Otherwise the C string at index 1 is passed in ecx to `HttpUrl_OpenIfBlizzardHost` at `0x005abd00` (not entered). Stores nothing in this body. Failure return 0.

## DefaultServerLogin

`DefaultServerLogin` at `0x0046d160`, catalog name `DefaultServerLogin`, size 92. Arguments: values at Lua indexes 1 and 2. Return count 0. Sends no opcode in this body.

Both indexes must be type tag 3 or 4. Otherwise `luaL_error` uses the string at `0x00837cbc` and this returns 0. It reads the C string at index 2, then the C string at index 1, and calls `GlueLogin_SubmitAccount` at `0x0046afb0` (not entered) with ecx the index-1 string and edx the index-2 string. Stores nothing in this body. Failure return 0.

## PINEntered

`PINEntered` at `0x0046d1c0`, catalog name `PINEntered`, size 169. The manifest names this function twice; both rows are this body. Arguments: Lua indexes 1 through at most 10. Return count 0 on every path, including the path that accepts the arguments. Sends no opcode in this body.

edx starts at 1 and stops before 11. `Lua_TypeFromIndex2adr` at `0x006f3400` returns the value's first dword, or `0xffffffff` when its index helper returns null. A type less than or equal to 0 ends the loop. A value that fails `lua_isnumber` calls `luaL_error` with the string at `0x00837d34` and the count plus 1, and returns 0. Each accepted value is truncated and the low byte is stored at ebp-`0x15` plus the index, so the first byte is at ebp-`0x14`. The count must be greater than or equal to 4 and less than or equal to 10 (`cmp` with `0xa`, `jg` fails). A count outside that range calls `luaL_error` with the string at `0x00837cf4` and the count, and returns 0. An accepted count calls `Glue_PINEntered_ShowCancel` at `0x0046b0c0` (not entered) with ecx the count and edx the byte buffer, and returns 0. Failure return 0.

## LaunchAddOnURL

`LaunchAddOnURL` at `0x0046d5e0`, catalog name `LaunchAddOnURL`, size 110. Arguments: a number at Lua index 1. Return count 0. Sends no opcode.

A failed `lua_isnumber` uses the string at `0x00837db8` and returns 0. The truncated number minus 1 is passed in ecx to `AddOn_GetByIndex` at `0x0051df00` (not entered). A zero record calls `AddOn_GetCount` at `0x0051def0` (not entered) and `luaL_error` with the string at `0x00837d70` and that count, and returns 0. A nonzero record is passed in ecx to `UIADDON_LookupStr30_SkipState2` at `0x0051e180` (not entered). A nonzero result is passed in ecx to `ShellOpenUrlOrTempHtml` at `0x00429ff0` (not entered). A zero result skips that call. Stores nothing in this body. Failure return 0. A missing record is the only other failure; a lookup miss still returns 0.

## EnableAddOn

`EnableAddOn` at `0x0046d7b0`, size 153. The manifest catalog name is null. The Usage string at `0x00837e2c` is referenced by the symbol `EnableAddOn_CharacterIndex`. Arguments: Lua index 1 and a number at index 2. Return count 0. Sends no opcode.

Index 1 must be type tag 3 or 4, or its type dword must be 0. Any other index-1 type, or a failed `lua_isnumber` at index 2, calls `luaL_error` with `0x00837e2c` and returns 0. It reads the C string at index 1, truncates the number at index 2, subtracts 1, and passes that in ecx to `AddOn_GetByIndex` at `0x0051df00` (not entered). A zero record uses `AddOn_GetCount` and the string at `0x00837d70`, and returns 0. A nonzero record calls `FilteredFlag_insert` at `0x0051ea20` (not entered) with ecx the record, edx the C string, and the stack immediate 2. Stores nothing in this body. Failure return 0.

## DisableAddOn

`DisableAddOn` at `0x0046d8a0`, size 153. The manifest catalog name is null. The Usage string at `0x00837e54` is referenced by the symbol `DisableAddOn_CharacterIndex`. Arguments, gates, and return count match EnableAddOn. Sends no opcode.

The range error uses `0x00837d70`. The success call is `FilteredFlag_insert` at `0x0051ea20` (not entered) with the same ecx and edx and the stack immediate 0. Stores nothing in this body. Failure return 0.

## ChangeRealm

`ChangeRealm` at `0x0046f0e0`, catalog name `ChangeRealm`, size 264. Arguments: a number at Lua index 1, and a number at index 2 on one path. Return count 0. Sends no opcode in this body.

A failed `lua_isnumber` at index 1 uses the string at `0x00838020` and returns 0. If index 2 fails `lua_isnumber`, the truncated index-1 value minus 1 is walked against the uint32 count at `0x00b41f78`. A count of 0 returns 0. Each slot is the uint32 at `0x00b41f7c` plus the walk index times 4. A null slot is skipped. The uint32 at the record plus `0x18` is compared with the remaining index: if the field is above the remaining index, the uint32 at the record plus `0x10` plus the remaining index times 4 is passed in ecx to `ClientServices_RealmAt` at `0x005ab930` (not entered); otherwise the field is subtracted from the remaining index. The walk continues through the count.

If index 2 is a number, the truncated index-1 value minus 1 is passed in ecx to `RealmList_IndexOfNthLiveRow` at `0x0046edf0` (not entered), and that result is stored at `0x00837e98`. A result below the count at `0x00b41f78` selects the pointer at `0x00b41f7c` plus the result times 4; otherwise the pointer is 0. A null pointer returns 0. The truncated index-2 value minus 1 fails, returning 0, when the uint32 at the selected record plus `0x18` is below or equal to it. Otherwise the uint32 at the record plus `0x10` plus that index times 4 is passed to `ClientServices_RealmAt`.

A zero realm pointer returns 0. If the uint32 at `0x00837e9c` is `0xffffffff`, this stores 0 there. It then calls `Glue_ChangeRealm_GameServerLogin` at `0x0046b210` (not entered) with ecx the realm pointer. Failure return 0.

## HasCharCustomization

`HasCharCustomization` at `0x00471820`, catalog name `HasCharCustomization`, size 98. Arguments: a number at Lua index 1. Return count 1 when the number gate passes, 0 on the usage failure. Sends no opcode.

A failed `lua_isnumber` uses the string at `0x008384ec` and returns 0. The truncated number minus 1 is passed in ecx to `B4231cSlot_DispatchIndex0to4` at `0x00471270` (not entered). A return above 1 pushes 1.0 and returns 1. A return of 0 or 1 pushes nil through `0x006f37f0` (not entered) and returns 1. Stores nothing in this body. Failure return 0.

## CycleCharCustomization

`CycleCharCustomization` at `0x00471890`, catalog name `CycleCharCustomization`, size 103. Arguments: numbers at Lua indexes 1 and 2. Return count 0. Sends no opcode.

Either failed `lua_isnumber` uses the string at `0x00838510` and returns 0. ecx of the next call is the truncated index-1 value minus 1. edx is the truncated index-2 value, not decremented. The call is `CharCreate_CycleFeatureBySwitch` at `0x00470f80` (not entered). Stores nothing in this body. Failure return 0.

## SelectCharacter

`SelectCharacter` at `0x00473470`, catalog name `SelectCharacter`, size 80. Arguments: a number at Lua index 1. Return count 0. Sends no opcode.

A failed `lua_isnumber` uses the string at `0x00838798` and returns 0. The truncated number minus 1 is compared with `0xffffffff` and with the uint32 at `0x00b42140`. A value below 0, or greater than or equal to that count, is replaced with `0xffffffff`. That value is passed in ecx to `CharSelect_ClampBuildSignal8` at `0x00472740` (not entered). Stores nothing in this body. Failure return 0.

## DeleteCharacter

`DeleteCharacter` at `0x004734c0`, catalog name `DeleteCharacter`, size 95. Arguments: a number at Lua index 1. Return count 0. Sends no opcode in this body.

A failed `lua_isnumber` uses the string at `0x008387b8` and returns 0. The truncated number minus 1 must be greater than or equal to 0 and below the uint32 at `0x00b42140`. Out of range skips the call and returns 0. In range, the record is the pointer at `0x00b42144` plus the index times `0x120` (`lea` index*9, then shift left 5). The two uint32s at the record and at plus 4 are pushed, nearest first the first uint32, and `DeleteCharacter_ShowCancel` at `0x0046b2e0` (not entered) is called. Stores nothing in this body. Failure return 0.

## RenameCharacter

`RenameCharacter` at `0x00473520`, catalog name `RenameCharacter`, size 278. Arguments: a number at Lua index 1 and a value at index 2. Return count 1 only after `CHAR_RENAME_IN_PROGRESS`; every other path returns 0. Sends no opcode in this body.

A failed `lua_isnumber` at index 1 calls `luaL_error` with the string at `0x008387f0` and returns 0. Index 2 must be type tag 3 or 4, the C string must be non-null, and its first byte must be nonzero. The truncated index minus 1 must be greater than or equal to 0 and below the uint32 at `0x00b42140`. The record is `0x00b42144` plus the index times `0x120`. A null record fails. The uint32 at the record plus `0xfc` must have bit `0x4000` set (`test ch, 0x40`). Any of those failures returns 0 with no further error call.

`SStr_CmpNI` at `0x0064a4c0` (not entered) is called with the new name, the C string at the record plus 8, and `0x7fffffff`. A zero compare calls `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with `0x17`, the pointer `0x0082e280` (bytes `25 73 00`), and the string at `0x008387d8`, and returns 0. Otherwise `CHAR_RENAME_IN_PROGRESS` at `0x0046b340` (not entered) is called with ecx the new name and the two uint32s at the record and plus 4 on the stack, nearest first the first uint32. Nonzero pushes 1.0 and returns 1. Zero pushes nil and returns 1. Failure return 0.

## RegisterForSave

`RegisterForSave` at `0x004884e0`, catalog name `RegisterForSave`, size 87. Arguments: one value at Lua index 1, and only when the dword at `0x00ceeac0` is 0. Return count 0. Sends no opcode.

A nonzero dword at `0x00ceeac0` calls `luaL_error` with the string at `0x008421cc` and returns 0. Otherwise index 1 must be type tag 3 or 4; the failure string is at `0x008421a8` and the return is 0. The C string at index 1 is passed in ecx to `AbsentString_insert` at `0x004915d0` (not entered). Stores nothing in this body. Failure return 0.

## RegisterCVar

`RegisterCVar` at `0x00488b00`, catalog name `RegisterCVar`, size 154. Arguments: a value at Lua index 1, and an optional value at index 2. Return count 0. Sends no opcode.

Index 1 must be type tag 3 or 4. The failure string is at `0x008422e8` and the return is 0. The uint32 at `0x00b4e3c8` is compared with `0x1e`. A value above or equal to `0x1e` calls `luaL_error` with the string at `0x008422c0` and returns 0. It reads the C string at index 1. If index 2 is type tag 3 or 4, it reads that C string; otherwise the default pointer is `0x0082e570`, whose first two bytes are `30 00`. `ConsoleVar_FindRecordIfFlag31` at `0x0063dec0` (not entered) is called with ecx the index-1 name. A nonzero result stores nothing and returns 0. A zero result calls `CVar_find_or_insert` at `0x0063db90` (not entered) with ecx the name, edx 0, and stack dwords 0, the default pointer, 0, 9, 0, 0, nearest first. It then increments the uint32 at `0x00b4e3c8`. Failure return 0.

## EquipCursorItem

`EquipCursorItem` at `0x00489660`, catalog name `EquipCursorItem`, size 334. Arguments: a number at Lua index 1. Return count 0. This body does not append an opcode. `Player_C_SendItemSwap` at `0x005e0c40` does, on some paths.

A failed `lua_isnumber` uses the string at `0x008425b4` and returns 0. The getter and lookup use mask ecx `0x10`, edx `0x008364b4`, and the unread third dword `0x90`. A zero lookup returns 0. `CursorItem_CopyThreeHeldFields` at `0x00494c80` writes two uint32s from `0x00b4e248` and `0x00b4e24c` through ecx, two uint32s from `0x00b4b3c8` and `0x00b4b3cc` through edx, and the uint32 from `0x00b4b400` through the stack pointer. If both `0x00b4e248` and `0x00b4e24c` are 0, this returns 0.

The truncated slot minus 1 is compared with `0xff` and with `0xffffffff`. Either match skips the slot tests and calls `Player_C_AutoEquipCursorItem` at `0x005e1480` (not entered) with ecx the player and stack immediate 1. Otherwise the slot is compared with the uint32 at the player plus `0x1d38`. Below that count, two uint32s are read from the pointer at the player plus `0x1d3c`, at the slot times 8 and plus 4. At or above the count those two reads are 0. If that pair equals `0x00b4e248` and `0x00b4e24c`, this calls `INTERFACESOUND_CURSORDROPOBJECT` at `0x00495190` (not entered) with ecx 1 and edx 1, and returns 0.

Otherwise `Player_C_CanEquipItemInSlot` at `0x005ea720` (not entered) is called with ecx the player and stack slot, `0x00b4e248`, `0x00b4e24c`, nearest first the slot. A nonzero result calls `Player_C_SendItemSwap` with ecx the player and stack, nearest first, `0x00b4e248`, `0x00b4e24c`, `0x00b4b3c8`, `0x00b4b3cc`, `0x00b4b400`, the two uint32s at the pointer at the player plus 8, the slot minus 1, and 0. It then calls `GameUI_SetItemLockBit` at `0x004953e0` (not entered) with the two slot uint32s and returns 0.

A zero can-equip result still takes the sound call when `0x00b4b3c8` and `0x00b4b3cc` equal the player guid pair and the uint32 at `0x00b4b400` is below `0x13`. Otherwise it calls `Player_C_AutoEquipCursorItem` with 1. Stores nothing in this body. Failure return 0.

In `Player_C_SendItemSwap`, a zero pair at `0x00b4b3c8` and `0x00b4b3cc` returns without an opcode. One arm that requires the last argument to be 0, which this caller passes, calls `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with `0x120` and does not append an opcode. The send arm that matches that pair to the player guid appends uint32 `0x10d` through `CDataStore_AppendU32`, then passes `0x00b4b400` and the slot to `CDataStore_AppendU8` at `0x00418070` (not entered). The other send arm appends uint32 `0x10c`, unless its bag byte is `0xff` and the destination guid is not the player's, in which case it returns without an opcode. `TheSendFanIn` at `0x005ab630` was not entered.

## EquipPendingItem

`EquipPendingItem` at `0x004898f0`, catalog name `EquipPendingItem`, size 101. Arguments: a number at Lua index 1. Return count 0. Sends no opcode in this body.

A failed `lua_isnumber` uses the string at `0x00842600` and returns 0. The getter and lookup match EquipCursorItem, including mask `0x10` and the unread `0x90`. A zero lookup returns 0. `lua_tonumber` at `0x006f3620` is called with edx 1. The truncated value is the first stack argument of `Player_C_ResolvePendingItemSwap` at `0x005e1be0` (not entered), ecx is the player, and the second stack argument is the immediate 1, pushed before the number conversion. Stores nothing in this body. Failure return 0.

## CancelPendingEquip

`CancelPendingEquip` at `0x00489960`, catalog name `CancelPendingEquip`, size 101. Arguments: a number at Lua index 1. Return count 0. Sends no opcode in this body.

Same gates as EquipPendingItem. The usage string is at `0x00842620`. `lua_tonumber` still uses edx 1. The second stack argument of `Player_C_ResolvePendingItemSwap` at `0x005e1be0` (not entered) is the immediate 0. Stores nothing in this body. Failure return 0.

## AssistByName

`AssistByName` at `0x00489c40`, catalog name `AssistByName`, size 276. Arguments: a value at Lua index 1. Return count 0. This body does not append an opcode.

A type tag other than 3 or 4 calls `luaL_error` with the string at `0x0084267c` and returns 0. It reads the C string at index 1. A null string or a zero first byte loads the two uint32s at `0x00b4e2d8` and `0x00b4e2dc`. Otherwise `Player_C_FindGroupMemberByName` at `0x00493aa0` (not entered) is called with ecx the name, edx `0x10`, and stack 0, 0, `0x7f7fffff`, nearest first 0. The lookup then uses ecx mask `0x8`, edx `0x008425d4`, and the unread third dword `0x565`. A zero lookup calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x127` when the name is nonempty, or `0xb8` when it is null or empty, and returns 0.

A hit reads the two uint32s at `(record+0x110)+0x28` and plus `0x2c`. The listing then calls `GameUI_SelectTargetGuid` at `0x00489a40` (not entered) and compares the uint32 at `0x00b4d8f8` plus `0x28` with 0. The active-player getter and `TheTypedLookup` at `0x00468460` run again. A nonzero player calls `Player_C_AttackSwing` at `0x005ecb70` with the player in ecx and a pointer to those two uint32s on the stack. That function returns without a send on several earlier checks. The path that sends appends uint32 `0x141` through `CDataStore_AppendU32` and an 8-byte guid through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered), then `TheSendFanIn` at `0x005ab630` (not entered). Stores nothing in this body. Failure return 0.

## TargetByName

`TargetByName` at `0x00489d60`, catalog name `TargetByName`, size 148. Arguments: a value at Lua index 1. Return count 0. Sends no opcode.

A type tag other than 3 or 4 uses the string at `0x00842698` and returns 0. It reads the C string at index 1. `FrameScript_CoerceEnabled` at `0x006f1c10` (not entered) is called with ecx the Lua state, edx 2, and stack 0 and `0x7f7fffff`. `Player_C_FindGroupMemberByName` at `0x00493aa0` (not entered) is then called with ecx the name, edx 8, and stack 0 and that coerce result, nearest first 0. A nonzero 64-bit result calls `igCharacterSelect` at `0x00493540` (not entered) with those two uint32s on the stack and returns 0. A zero result calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x127` when the name pointer is non-null and its first byte is nonzero, otherwise with `0xb8`. Stores nothing in this body. Failure return 0.

Not entered: 0x0040a2b0, 0x00418070, 0x004181f0, 0x004182b0, 0x00418370, 0x004183d0, 0x00429ff0, 0x0042b790, 0x00458030, 0x0045aeb0, 0x00460450, 0x00464870, 0x0046afb0, 0x0046b0c0, 0x0046b210, 0x0046b2e0, 0x0046b340, 0x0046edf0, 0x00470f80, 0x00471270, 0x00472740, 0x00489a40, 0x004915d0, 0x00493540, 0x00493aa0, 0x00495190, 0x004953e0, 0x00496720, 0x0051def0, 0x0051df00, 0x0051e180, 0x0051ea20, 0x005379a0, 0x005ab630, 0x005ab930, 0x005abd00, 0x005e1480, 0x005e1be0, 0x005ea720, 0x0063cb50, 0x0063cd00, 0x0063db90, 0x0063dec0, 0x006462e0, 0x0064a4c0, 0x0064aaa0, 0x0064ade0, 0x0064ae50, 0x006f1c10, 0x006f37f0, 0x006f3810, 0x006f38f0, 0x006f4440, 0x006f4940, 0x00703f50, 0x007a5450
