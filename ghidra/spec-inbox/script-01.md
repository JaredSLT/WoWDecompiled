# script-01

Script handlers. A lua index is the `edx` immediate measured at the call. A failed `Lua_TypeTagIs3Or4` (`0x006f3510`, not entered) or `lua_isnumber` (`0x006f34d0`, not entered) calls `luaL_error` (`0x006f4940`, not entered) with that function's Usage string and returns 0. Usage text is not the behavior below. Double 1.0 is the two stack dwords 0 and `0x3ff00000`. `TheTypedLookup` (`0x00468460`, not entered) is given the two uint32 halves, a pushed constant, `ecx` as a byte count, and `edx` as an exe path pointer. That constant is not a field compare. No handler in this batch reads a packet in its own body. The only opcode immediate is `0x116`, inside `CmsgInitiateTrade_SendGuid`.

The pointer at object `+0x8` is called the inner pointer. Its first two uint32 are the low half at inner `+0` and the high half at inner `+4`. The unnamed uint32 at inner `+0x8` is `at_0x8`. The pointer at object `+0x110` is the view.

## TargetUnit

`TargetUnit` at `0x004899d0`, catalog name `TargetUnit`, size 109. Manifest argument: unit. Measured: lua index 1 must be a string (`Lua_TypeTagIs3Or4`). Return count 0. Failure return 0. Success also returns 0.

Reads the C string at index 1 through `lua_tostring_Index2adr` (`0x006f3690`, not entered), then `ScriptEvents_ResolveUnitToken` (`0x00515970`, not entered). The two returned halves are stored only in a stack pair at `0x00489a10` and `0x00489a13`. `GameUI_SelectTargetGuid` (`0x00489a40`, entered) receives that pair in `ecx`. It reads the two uint32 at `+0` and `+4`, calls `TheTypedLookup` with pushed `0x15d`, `ecx` 8, and `edx` `0x008425d4`. A zero lookup calls `Player_C_SelfPartyOrRaid` (`0x00491900`, not entered) with the same pair. If either result is nonzero it calls `igCharacterSelect` (`0x00493540`, not entered) with the two halves. No object or global store. No opcode in either body.

## AssistUnit

`AssistUnit` at `0x00489b80`, catalog name `AssistUnit`, size 183. Manifest argument: unit. Measured: index 1 must be a string. Return count 0. Failure return 0. Every path returns 0.

Reads the index-1 C string, then `ScriptEvents_LookupUnit` (`0x00515940`, not entered). A zero lookup calls `Player_C_FormatIndexedMessage` (`0x00496720`, not entered) with `0xb8` and returns 0. Otherwise reads the uint32 at view `+0x28` and the uint32 at view `+0x2c` (`0x00489bb8`, `0x00489bbe`). If both are 0, returns 0. Otherwise calls `GameUI_SelectTargetGuid` (`0x00489a40`, entered, same body as TargetUnit) with that pair. Then reads the uint32 at `DAT_00b4d8f8+0x28`. Zero returns 0. Nonzero pushes `0x90`, calls `TheActivePlayerGetter` (`0x00468550`, not entered), pushes that return's two halves, and calls `TheTypedLookup` with `ecx` `0x10` and `edx` `0x008364b4` (`0x00489bdd`). A zero lookup returns 0. Nonzero calls `Player_C_AttackSwing` (`0x005ecb70`, not entered) with `ecx` that lookup and the stack pointer to the two view uint32. No store in this body. No opcode.

## FollowUnit

`FollowUnit` at `0x00489e00`, catalog name `FollowUnit`, size 192. Manifest argument: unit. Measured: index 1 must be a string. Return count 0. Failure return 0. Success also returns 0.

Reads uint32 `DAT_00c4da98` and uint32 `DAT_00c4da9c` and calls `TheTypedLookup` with those halves, pushed `0x5af`, `ecx` 8, and `edx` `0x008425d4` (`0x00489e2b`). Then reads the index-1 C string and calls `ScriptEvents_LookupUnit`. If either lookup is 0, calls `Player_C_FormatIndexedMessage` with `0xb8` and returns 0. If both are nonzero, reads the low and high uint32 at the unit's inner pointer (`0x00489e6c`, `0x00489e71`), pushes the constant 3 and that pair, and calls `Unit_C_BeginInteraction` (`0x0060fed0`, not entered) with `ecx` equal to the `DAT_00c4da98` lookup. The constant 3 is not an opcode. No store. No opcode.

## DropItemOnUnit

`DropItemOnUnit` at `0x0048d960`, catalog name `DropItemOnUnit`, size 322. Manifest argument: unit. Measured: index 1 must be a string. Return count 0. Failure return 0. Every path returns 0.

Pushes `0xc3d` and calls `CursorItem_ReturnGuidIfArmed` (`0x00494c60`, not entered), then `TheTypedLookup` on the two returned halves with `edx` `0x008425d4` (`0x0048d98a`). A zero lookup returns 0 without reading the unit. Otherwise reads the index-1 C string and calls `ScriptEvents_LookupUnit`. A zero unit returns 0. A nonzero unit reads `at_0x8` on the inner pointer (`0x0048d9d0`). Bit 3 clear (`shr` 3, `test` bit 0 at `0x0048d9d5`) returns 0. Bit 3 set and bit 4 clear skips the trade block and still does the compare below. Bit 4 set reads the inner low and high halves and calls `TheActivePlayerGetter` with no stack argument (`0x0048d9f0`). Equal halves skip the trade block. Unequal halves push `0x90`, call `TheActivePlayerGetter` again, and call `TheTypedLookup` with `ecx` `0x10` and `edx` `0x008364b4`. A nonzero lookup calls `Unit_C_PlayersShareFaction` (`0x00606ba0`, not entered) with `ecx` that lookup and the unit on the stack. A nonzero byte then compares the inner low half with `DAT_00b71728` and the high half with `DAT_00b7172c`. Both equal: `Item_C_BindBitOrSpell5c` (`0x005da2c0`, not entered) with `ecx` the cursor lookup, then `TradeFrame_CommitHeldIfSlotFree` (`0x004bfc50`, not entered) with `ecx` the zero-extended return byte. Both globals 0: `ecx` is set to 1 and `CmsgInitiateTrade_SendGuid` (`0x005d3fb0`, entered) is called with the low half then the high half (`0x0048da5b`). Any other pair skips the send.

That send appends uint32 `0x116` through `CDataStore_AppendU32` (`0x00418190`, not entered) at `0x005d3fbc`, then the two halves through `CDataStore_Append8_SendIgnoredGuid` (`0x00418370`, not entered), then `TheSendFanIn` (`0x005ab630`, not entered). It stores the low half at `DAT_00c4bed0`, the high half at `DAT_00c4bed4`, 1 at `DAT_00c4bec8`, and the entry `ecx` (1 at this call) at `DAT_00c4becc`. It passes `0x005d4080` to `NameCache_GetOrQuery` (`0x0055f080`, not entered) and, on a nonzero result, calls `Player_C_FormatIndexedMessage` with `0xb9`. If the stack dword at `ebp-0xc` is not `0xffffffff`, it calls through the dword at `0x007ff9e8` (not entered).

After the bit-4 block, still only when bit 3 was set, the inner low half is compared with `DAT_00b714a0` and the high half with `DAT_00b714a4` (`0x0048da6c`). Both equal calls `Player_C_ConfirmAutoRepeat` (`0x006ea1e0`, not entered) with `ecx` the cursor lookup and `edx` the unit. A nonzero byte calls `INTERFACESOUND_CURSORDROPOBJECT` (`0x00495190`, not entered) with `ecx` 1 and `edx` 1. No store in `DropItemOnUnit` itself.

## StartDuelUnit

`StartDuelUnit` at `0x004d4c90`, catalog name `StartDuelUnit`, size 71. Manifest argument: unit. Measured: index 1 must be a string. Return count 0. Failure return 0. Success also returns 0.

Reads the index-1 C string and calls `ScriptEvents_ResolveUnitToken`. The two halves are OR-ed at `0x004d4cb6`. Zero returns 0. Nonzero pushes the high half then the low half and calls `thunk_Player_C_TryCast` (`0x004d4810`, not entered). No store. No opcode in this body.

## IsUnitOnQuest

`IsUnitOnQuest` at `0x004dfe10`, catalog name `IsUnitOnQuest`, size 267. Manifest arguments: index, unit. Measured: index 1 must pass `lua_isnumber`; index 2 must pass `Lua_TypeTagIs3Or4`. Return count 1 on that success, or 0 on the usage failure.

Reads index 1 through `lua_tonumber` (`0x006f3620`, not entered), then `TheTruncateItCalls` (`0x0040a2b0`, not entered). The truncated value is decremented at `0x004dfe52` and passed in `ecx` to `QuestLog_IdIfSlotClear` (`0x004df150`, not entered). A zero return pushes nil through `Lua_lua_pushnil` (`0x006f37f0`, not entered) and returns 1. A nonzero return is the id compared below. Then reads the index-2 C string, resolves it, and calls `Party_IsPlayerOrMemberGuid` (`0x004e7f70`, not entered) with the pair. Zero pushes nil and returns 1. Nonzero calls `TheTypedLookup` with pushed `0x3d4`, `ecx` `0x10`, and `edx` `0x0084b588`. Zero pushes nil and returns 1. Nonzero calls `Object_TestE4Mask1` (`0x00614ea0`, not entered) with `ecx` that object. Nonzero skips the scan, pushes nil, and returns 1.

A zero mask walks a uint32 array. The base is the pointer at the lookup `+0xe68`. The index is `eax`, which is 0 because that call returned 0, and it steps by `0xc` while the index is below `0xf0` (`0x004dfecf`). Each slot is the uint32 at base `+ index + 0x28` (`0x004dfec3`). A null computed address is skipped. An equal uint32 pushes double 1.0 and returns 1. No match pushes nil and returns 1. No store. No opcode. The body does not read a quest-log packet; the id comes from `QuestLog_IdIfSlotClear`.

## SetUnit

Manifest catalog name is null. No function is named `SetUnit`. Two summaries name the exe string `Usage: SetUnit("unit")` at `0x0084f284`. Both were read. Each is a method: lua index 1 is the table, index 2 is the unit string.

`PlayerModel_SetUnit` at `0x00505d70`, catalog name `PlayerModel_SetUnit`, size 206. Return count 0. Failure return 0. Success also returns 0. If `DAT_00be0a24` is 0, `DAT_00ceef6c` is incremented and stored back to `DAT_00ceef6c` and to `DAT_00be0a24` (`0x00505d7d`). Index 1 is read with `Lua_TypeFromIndex2adr` (`0x006f3400`, not entered) and compared with 5. Not 5: `luaL_error` with the exe string at `0x00847ef8`, then `edi` is cleared. Equal to 5: `luaH_getnum_CopyFourAdvanceTop` (`0x006f3bc0`, not entered) with a pushed 0 and `edx` 1, `lua_touserdata` (`0x006f3740`, not entered), then `Lua_lua_settop` (`0x006f3080`, not entered) with `edx` `0xfffffffe`. A null userdata errors with `0x00847ec0` and clears `edi`. A non-null userdata calls the function pointer at `[*userdata + 0x10]` with the type id; no fixed address. A zero byte errors with `0x00847e98` and clears `edi` at `0x00505df3`. Index 2 must be a string or the usage error returns 0. The index-2 C string is resolved. If `edi` is nonzero, `CharacterModelBase_SetUnit` (`0x00505b50`, not entered) is called with `ecx` that userdata and the two halves pushed (`0x00505e30`). A cleared `edi` does not call it. No other store. No opcode.

`GameTooltip_SetUnit` at `0x005349b0`, catalog name `GameTooltip_SetUnit`, size 265. Return count 1 after a present unit argument, or 0 on the usage failure. The same type-id pattern uses `DAT_00c0d414` and `DAT_00ceef6c` (`0x005349b6`). The same index-1 checks and the same three error strings run, and a failed this check clears `edi` at `0x00534a39` and does not return. Index 2 must be a string. The resolved halves are OR-ed at `0x00534a78`. Zero pushes nil and returns 1. Nonzero calls `Tooltip_SetUnit` (`0x00529fe0`, not entered) with `ecx` `edi` and a pointer to the two halves. Nonzero pushes double 1.0 and returns 1. Zero pushes nil and returns 1. No packet. No opcode.

## UnitIsUnit

`UnitIsUnit` at `0x00516070`, catalog name `UnitIsUnit`, size 222. Manifest arguments: unit, otherUnit. Measured: index 1 and index 2 must both be strings. Return count 1. Failure return 0.

Reads both C strings through `lua_tostring_Index2adr` (`edx` 1 then `edx` 2). `SStr_CmpNI` (`0x0064a4c0`, not entered) compares them with length `0x7fffffff`. A zero result pushes double 1.0 and returns 1. Otherwise each string is resolved. If the first pair's halves OR to 0, pushes nil and returns 1 (`0x005160fe`). If both the low halves and the high halves match, pushes double 1.0 and returns 1. Any other pair pushes nil and returns 1. No store. No opcode. No object field.

## UnitIsPVP

`UnitIsPVP` at `0x00516460`, catalog name `UnitIsPVP`, size 214. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Reads the index-1 C string and resolves it. `TheTypedLookup` gets pushed `0x21f` (`0x0051649f`). A nonzero object reads `at_0x8`. Bit 3 set (`0x005164c7`) calls `Unit_C_IsPvP` (`0x00605ff0`, not entered) with `ecx` that object and tests the returned byte with no extra mask (`jmp` to `0x00516509`). Bit 3 clear and bit 7 set reads the uint32 at view `+0x74`, shifts it right by 2, then masks with 1 (`0x005164e9`, `0x00516507`). Bit 3 and bit 7 both clear, or a zero lookup: if the resolved halves OR to 0, pushes nil and returns 1. Otherwise `Group_MemberRecordForGuid` (`0x00496400`, not entered) is called with the pair. Zero pushes nil and returns 1. Nonzero reads the byte at record `+0x8`, shifts right by 1, and masks with 1 (`0x00516502`). A nonzero masked bit pushes double 1.0 and returns 1. Zero pushes nil and returns 1. No store. No opcode.

## UnitIsPVPFreeForAll

`UnitIsPVPFreeForAll` at `0x00516540`, catalog name `UnitIsPVPFreeForAll`, size 227. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Reads the index-1 C string and resolves it. `TheTypedLookup` gets pushed `0x237` (`0x0051657f`). A zero lookup, or a hit whose `at_0x8` bit 3 is clear, uses the group path below. A hit with bit 3 set reads the uint32 at view `+0xa0`. Bit 3 of that uint32 clear (`0x005165b9`) pushes nil and returns 1. Bit 3 set calls `Unit_C_ControllingPlayer` (`0x00606170`, not entered) with `ecx` the object. Zero pushes nil and returns 1. Nonzero reads the uint32 at `[return + 0xe68] + 0x8`, shifts right by 7, masks with 1 (`0x005165d5`, `0x005165f4`). The group path: resolved halves OR to 0 pushes nil and returns 1; `Group_MemberRecordForGuid` zero pushes nil and returns 1; otherwise the byte at record `+0x8` is shifted right by 4 and masked with 1 (`0x005165ee`). A nonzero bit pushes double 1.0 and returns 1. Zero pushes nil and returns 1. No store. No opcode.

## UnitFactionGroup

`UnitFactionGroup` at `0x00516630`, catalog name `UnitFactionGroup`, size 429. Manifest argument: unit. Measured: index 1 must be a string. Return count 2. Failure return 0.

Reads the index-1 C string and resolves it. `TheTypedLookup` gets pushed `0x251` (`0x0051668c`). A zero lookup, or a hit whose `at_0x8` has bit 3 and bit 7 clear, goes to the name-cache path if the resolved halves are not both 0. Both 0 pushes two nils and returns 2. The name-cache path zeros two stack uint32 and calls `NameCache_GetOrQuery` with `ecx` `0x00c0e228`, the two halves, a pointer to those zeros, and three zero stack arguments (`0x005166de`). A zero return pushes two nils and returns 2. A nonzero return reads the int32 at result `+0x138`. If that int32 is below 0 or greater than `DAT_00c0dee4`, it is replaced with 0 and the next instruction still reads the uint32 at address `0x8` (`0x0051671e`). In range, it reads the pointer at `DAT_00c0dee0 + index*4`, then the uint32 at that pointer `+0x8`.

A hit with `at_0x8` bit 3 set instead uses the uint32 at view `+0x74` (`0x005166be`). Bit 3 clear and bit 7 set calls `Unit_ChrRaceRecordPlus8` (`0x005d7120`, not entered) and uses that return. The value then has to be nonzero, not negative, and not greater than `DAT_00c0dd40`. The pointer at `DAT_00c0dd3c + index*4` must be nonzero. The uint32 at that pointer `+0xc` is the mask. `DAT_00c0dd60` must be nonzero or the function pushes two nils and returns 2.

The scan starts at index 0 (`xor eax, eax` at `0x00516744`) and at `DAT_00c0dd5c`, stride `0x30`, while the index is below `DAT_00c0dd60`. The in-range record is the running pointer; the out-of-range arm stores a null record pointer and is not taken by this loop. The shift count is the uint32 at record `+0x4`. `shl` of 1 by that count uses the low 5 bits (`0x0051676c`). The bit is tested against the mask. Set, and the first byte of the C string pointer at `record + 0xc + DAT_00c0e080*4` nonzero (`0x0051677f`): `Lua_PushCStringOrNil` (`0x006f3890`, not entered) is called with the pointer at record `+0x8`, then with the pointer at `record + 0xc + DAT_00c0e080*4`, and the function returns 2. No match pushes two nils and returns 2. No store to an object or global. No opcode.

## UnitReaction

`UnitReaction` at `0x005167e0`, catalog name `UnitReaction`, size 164. Manifest arguments: unit, otherUnit. Measured: index 1 and index 2 must both be strings. Return count 1. Failure return 0. The usage string pushed at `0x0051686f` is `0x00850dc8`.

Reads each C string and calls `ScriptEvents_LookupUnit` for each. If either lookup is 0, pushes nil and returns 1. Otherwise calls `Unit_C_ReactionTowardUnit` (`0x006061e0`, not entered) with `ecx` the first lookup and the second lookup on the stack (`0x00516836`). The return is incremented at `0x0051683e` and pushed with `fild dword` (signed). No store. No opcode. No field read in this body.

## UnitIsEnemy

`UnitIsEnemy` at `0x00516890`, catalog name `UnitIsEnemy`, size 150. Manifest arguments: unit, otherUnit. Measured: both indexes must be strings. Return count 1. Failure return 0.

Same two `ScriptEvents_LookupUnit` reads. Either zero pushes nil and returns 1. Otherwise `Unit_C_ReactionTowardUnit` with `ecx` the first lookup and the second on the stack (`0x005168e2`). `cmp eax, 1; jg` at `0x005168ea`: a return greater than 1 pushes nil; a return of 1 or less pushes double 1.0. Returns 1. No store. No opcode. No field read in this body.

## UnitIsFriend

`UnitIsFriend` at `0x00516930`, catalog name `UnitIsFriend`, size 307. Manifest arguments: unit, otherUnit. Measured: both indexes must be strings. Return count 1. Failure return 0.

Reads both C strings before resolving. Resolves index 1 and calls `TheTypedLookup` with pushed `0x29b` (`0x00516985`). Resolves index 2 and calls `TheTypedLookup` with pushed `0x29d` (`0x005169ab`). If both lookups are nonzero, `Unit_C_ReactionTowardUnit` is called with `ecx` the first and the second on the stack. `cmp eax, 4; jge` at `0x005169d7`: a return of 4 or more pushes double 1.0 and returns 1. Otherwise `SStr_CmpNI` compares the index-1 C string with the exe string `player` at `0x00847894`, length `0x7fffffff`. Equal (return 0): `Player_C_SelfPartyOrRaid` with a pointer to the index-2 resolved pair (`lea ecx, [ebp-0xc]` at `0x005169f0`). Nonzero pushes double 1.0 and returns 1. Otherwise the same compare on the index-2 C string. Equal: `Player_C_SelfPartyOrRaid` with a pointer to the index-1 resolved pair (`ebp-0x14` at `0x00516a13`). Nonzero pushes double 1.0. Zero pushes nil. Returns 1. No store. No opcode.

## UnitCanCooperate

`UnitCanCooperate` at `0x00516a70`, catalog name `UnitCanCooperate`, size 306. Manifest arguments: unit, otherUnit. Measured: both indexes must be strings. Return count 1. Failure return 0.

Same string, resolve, and lookup shape as `UnitIsFriend`. The lookup constants are `0x2b9` and `0x2bb` (`0x00516ac5`, `0x00516aeb`). Both lookups nonzero: `Unit_C_PlayersShareFaction` with `ecx` the first lookup and the second on the stack (`0x00516b0f`). A nonzero byte pushes double 1.0 and returns 1. Otherwise the same `player` compares: index 1 equal calls `Player_C_SelfPartyOrRaid` on the index-2 pair (`ebp-0xc` at `0x00516b2f`); index 2 equal calls it on the index-1 pair (`ebp-0x14` at `0x00516b52`). A nonzero party result pushes double 1.0. Otherwise nil. Returns 1. No store. No opcode.

## UnitCanAssist

`UnitCanAssist` at `0x00516bb0`, catalog name `UnitCanAssist`, size 149. Manifest arguments: unit, otherUnit. Measured: both indexes must be strings. Return count 1. Failure return 0.

Reads both C strings and calls `ScriptEvents_LookupUnit` for each. Either zero pushes nil and returns 1. Otherwise pushes the second lookup and calls `Unit_C_Return1IfReactionGe4` (`0x006066f0`, not entered) at `0x00516c02`. A nonzero byte pushes double 1.0. Zero pushes nil. Returns 1. No store. No opcode. No field read in this body.

## UnitCanAttack

`UnitCanAttack` at `0x00516c50`, catalog name `UnitCanAttack`, size 149. Manifest arguments: unit, otherUnit. Measured: both indexes must be strings. Return count 1. Failure return 0.

Same two lookups. Either zero pushes nil and returns 1. Otherwise pushes the second lookup and calls `Unit_C_FalseIfBlockedOrFriendly` (`0x00606980`, not entered) at `0x00516ca2`. A nonzero byte pushes double 1.0. Zero pushes nil. Returns 1. No store. No opcode. No field read in this body.

## UnitName

`UnitName` at `0x00517020`, catalog name `UnitName`, size 618. Manifest argument: unit. Measured: index 1 must be a string. Index 2 is optional. Return count 2. Failure return 0.

Reads the index-1 C string. `SStr_CmpNI` against `player` at `0x00847894`, length `0x7fffffff`. Equal: `ClientServices_GetWtfLeafName` (`0x005abdc0`, not entered) and that return is passed to `Lua_PushCStringOrNil`, then nil is pushed, and the function returns 2. It does not read index 2.

Any other token is resolved. Both halves 0: two nils, return 2. Otherwise index 2 is read with `Lua_TypeFromIndex2adr` and compared with 1 (`0x005170de`). Equal: `Lua_TruthyFromIndex2adr` (`0x006f3660`, not entered) stores 0 or 1 in a stack byte. `TheTypedLookup` gets pushed `0x367`, `ecx` 1, and `edx` `0x00850c8c` (`0x005170fb`).

Lookup zero: `Group_PetRecordForGuid` (`0x00496420`, not entered) with the pair. Nonzero uses `record+8` as the first C string. Zero calls `NameCache_GetOrQuery` with `ecx` `0x00c0e228`, the two halves, a pointer to that pair, the function `0x00517290` (`GameUI_RefreshCharmIfSet`, not entered), 0, and 1 (`0x005171eb`). A zero return, and every later miss, calls `FrameScript_GetText` (`0x00703bf0`, not entered) with `ecx` the exe C string `UNKNOWNOBJECT` at `0x00850ed0`, `edx` `0xffffffff`, and a pushed 0 (`0x00517216`). The return of that call is the first pushed string.

Lookup nonzero reads `at_0x8` (`0x0051711e`). Bit 3 set: `Object_C_GetNameOrUnknown` (`0x00609210`, not entered) with `ecx` the object and a pointer to the second-string slot. A zero return takes `UNKNOWNOBJECT`. A nonzero return is the first pushed string. Bit 3 clear and bit 5 set: `GameObject_C_TemplateName` (`0x005f8100`, not entered) with `ecx` the object; the same zero test. Bit 5 clear and bit 1 set: two stack uint32 are zeroed and `ItemStats_GetOrQuery` (`0x0055ba30`, not entered) is called with `ecx` `0x00c0e2a0`, the uint32 at inner `+0xc`, and a pointer to those zeros (`0x0051716b`). Zero takes `UNKNOWNOBJECT`. Nonzero uses the uint32 at result `+0x8` as the first string pointer. Bit 1 clear and bit 7 set: reads the two uint32 at view `+0` and view `+4`, then `NameCache_GetOrQuery` with `ecx` `0x00c0e228`, those halves, `0x00517290`, 0, and 1 (`0x00517194`). Zero takes `UNKNOWNOBJECT`. Nonzero: if the byte at result `+0x30` is nonzero, the second string is `result+0x30` (`0x005171c6`). The first string is the name-cache return. All four bits clear takes `UNKNOWNOBJECT`.

The first string is pushed. If the second-string pointer is null, nil is pushed and the function returns 2. If the index-2 flag is 0, the second pointer is pushed unchanged and the function returns 2. If the flag is 1, bytes are copied to a stack buffer at `ebp-0x158` until the source byte is 0 or the destination reaches `ebp-0x28` (`0x130` bytes, `0x00517250`). Bytes `0x20` and `0x09` are skipped. A 0 is written, that buffer is pushed, and the function returns 2. No object or global store. No opcode.

## UnitPVPName

`UnitPVPName` at `0x005172b0`, catalog name `UnitPVPName`, size 157. Manifest argument: unit. Measured: index 1 must be a string. Return count 1 when the argument type is accepted, including the path that pushes nothing. Failure return 0.

Reads the index-1 C string and resolves it. Both halves OR to 0 at `0x005172f4`: returns 1 with no push. Otherwise `TheTypedLookup` with pushed `0x3a9`, `ecx` 8, and `edx` `0x00850c8c` (`0x005172f8`). Zero pushes nil and returns 1. Nonzero calls `Unit_C_FormatPvpName` (`0x00609370`, not entered) with `ecx` the object, a stack buffer at `ebp-0x400`, count `0x400`, then 1 and 0 (`0x00517312`). The return value, not the buffer address, is passed to `Lua_PushCStringOrNil`. Returns 1. No store. No opcode.

## UnitXP

`UnitXP` at `0x00517350`, catalog name `UnitXP`, size 181. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Reads the index-1 C string and calls `ScriptEvents_LookupUnit`. Zero, or `at_0x8` bit 4 clear (`shr` 4 at `0x0051739f`), pushes two zero dwords (double 0) and returns 1. Bit 4 set reads the inner low and high halves and calls `TheActivePlayerGetter` with no stack argument (`0x005173ad`). Equal: the int32 at `[object + 0xe68] + 0x840` (`0x005173c9`). Not equal: 0. That int32 is pushed with `fild dword`. No other store. No opcode.

## UnitXPMax

`UnitXPMax` at `0x00517410`, catalog name `UnitXPMax`, size 181. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Same control as `UnitXP`, including bit 4 of `at_0x8`, the active-player compare, and double 0 when the bit is clear or the lookup misses. The int32 on a match is at `[object + 0xe68] + 0x844` (`0x00517489`). No other store. No opcode.

## UnitHealth

`UnitHealth` at `0x005174d0`, catalog name `UnitHealth`, size 215. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Reads the index-1 C string and resolves it. `TheTypedLookup` gets pushed `0x3dd` and `edx` `0x00850c8c` (`0x00517516`). A hit reads the uint32 at view `+0x224`. Bit 5 set (`shr` 5 at `0x00517542`) stores 0. Bit 5 clear reads the uint32 at view `+0x40`. `setle` at `0x0051755a` then `dec` and `and` replaces a signed value of 0 or below with 0 and leaves a positive value unchanged. A miss calls `Group_MemberRecordForGuid`. Nonzero: uint16 at record `+0xa`, zero-extended (`0x00517571`). Zero: `Group_PetRecordForGuid`. Nonzero: uint16 at record `+0x5c` (`0x00517586`). Both zero: the stack value stays 0. The value is pushed with `fild dword` (signed). No other store. No opcode.

## UnitHealthMax

`UnitHealthMax` at `0x005175b0`, catalog name `UnitHealthMax`, size 182. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Same resolve and miss order. `TheTypedLookup` constant is `0x3f7` (`0x005175f6`). A hit reads the uint32 at view `+0x58` with no bit test (`0x0051761c`). A member record uses the uint16 at `+0xc` (`0x00517630`). A pet record uses the uint16 at `+0x5e` (`0x00517645`). Otherwise 0. Pushed with `fild dword`. No other store. No opcode.

## UnitMana

`UnitMana` at `0x00517670`, catalog name `UnitMana`, size 360. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Reads the index-1 C string and resolves it. `TheTypedLookup` gets pushed `0x412`, `ecx` 8, and `edx` `0x00850c8c` (`0x005176b0`). A hit reads the uint32 at view `+0x224`. Bit 5 set (`0x005176dc`) makes the dividend 0. Bit 5 clear zero-extends the byte at view `+0x7b` (`movzx` at `0x005176e8`) and compares it with `0xfffffffe` (`cmp r32, imm8` of `0xfe` at `0x005176ec`). No zero-extended byte equals that sign-extended immediate, so the equal arm, which would read the uint32 at view `+0x40`, is not taken. The taken arm reads the uint32 at `view + 0x44 + byte*4` (`0x005176fc`). `UnitMana_PowerTableDword` (`0x006e7130`, not entered) is then called with `ecx` that same byte (`0x00517700`). The dividend is divided by that return with an unsigned `div` (`0x0051770f`). The quotient is zero-extended to 64 bits and pushed with `fild qword`.

A miss calls `Group_MemberRecordForGuid`. Nonzero: `ecx` is the byte at record `+0x9` (`0x00517744`) for `UnitMana_PowerTableDword`, and the dividend is the uint16 at record `+0xe` (`0x0051774f`). A zero member calls `Group_PetRecordForGuid`. Nonzero: `ecx` is the byte at record `+0x58` (`0x0051778a`) and the dividend is the uint16 at record `+0x60` (`0x00517795`). Both misses push two zero dwords and return 1. The quotient is pushed the same unsigned way. No other store. No opcode. A zero divisor is not tested in this body.

## UnitManaMax

`UnitManaMax` at `0x005177e0`, catalog name `UnitManaMax`, size 344. Manifest argument: unit. Measured: index 1 must be a string. Return count 1. Failure return 0.

Same resolve. `TheTypedLookup` constant is `0x430` (`0x00517820`). There is no bit-5 test. The byte at view `+0x7b` is zero-extended and compared with `-2` (`0x0051784a`), the same unreachable compare as `UnitMana`. The equal arm would read the uint32 at view `+0x58`. The taken arm reads the uint32 at `view + 0x5c + byte*4` (`0x00517860`). `UnitMana_PowerTableDword` receives that byte in `ecx`. Unsigned `div`, then `fild qword` of the zero-extended quotient. A member record uses byte `+0x9` and uint16 `+0x10` (`0x005178a4`, `0x005178af`). A pet record uses byte `+0x58` and uint16 `+0x62` (`0x005178ea`, `0x005178f5`). Both misses push double 0 and return 1. No other store. No opcode. A zero divisor is not tested in this body.

Not entered: 0x0040a2b0, 0x00418190, 0x00418370, 0x00468460, 0x00468550, 0x00491900, 0x00493540, 0x00494c60, 0x00495190, 0x00496400, 0x00496420, 0x00496720, 0x004bfc50, 0x004d4810, 0x004df150, 0x004e7f70, 0x00505b50, 0x00515940, 0x00515970, 0x00517290, 0x00529fe0, 0x0055ba30, 0x0055f080, 0x005ab630, 0x005abdc0, 0x005d4080, 0x005d7120, 0x005da2c0, 0x005ecb70, 0x005f8100, 0x00605ff0, 0x00606170, 0x006061e0, 0x006066f0, 0x00606980, 0x00606ba0, 0x00609210, 0x00609370, 0x0060fed0, 0x00614ea0, 0x0064a4c0, 0x006e7130, 0x006ea1e0, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3660, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f3bc0, 0x006f4940, 0x00703bf0, 0x007ff9e8
