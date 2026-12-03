# script-10

Lua getters. None of these bodies send an opcode. A query or lookup callee was not entered, so a packet inside that callee is not claimed. `lua_pushnumber` of the two dwords `0` and `0x3ff00000` is the double 1.0. The empty C string used as a fallback is the byte 0 at `0x00882748`. The uint32 at `0x00c0e080` is used only as a slot index: string pointer at `record + that_uint32 * 4 + offset`. No name for that slot is in these functions.

`GetAddOnInfo` and `GetAddOnDependencies` have no catalog row under those names. The usage strings are referenced by the four functions below. Sizes are the catalog sizes of those functions.

## GetAddOnInfo

`GetAddOnInfo_Index` at `0x0046d460`, catalog name `GetAddOnInfo_Index`, size 380. Manifest `catalog_name` is null. Usage string at this address is `GetAddOnInfo(index)`. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `lua_isnumber` at `0x006f34d0` (not entered). If it returns 0, `luaL_error` at `0x006f4940` (not entered) and return 0.

Otherwise `lua_tonumber` at `0x006f3620` (not entered), then `TheTruncateItCalls` at `0x0040a2b0` (not entered), then subtract 1. That value is ecx to `AddOn_GetByIndex` at `0x0051df00` (not entered). If that returns 0, `AddOn_GetCount` at `0x0051def0` (not entered) is the `%d` of `AddOn index must be in the range of 1 to %d`, then `luaL_error`, return 0. The range compare itself is inside `AddOn_GetByIndex`.

On a non-zero record pointer, eight returns:

1. The record pointer, passed to `Lua_PushCStringOrNil` at `0x006f3890` (not entered). The record is treated as a C string at offset 0.
2. `UIADDON_LookupTitle` at `0x0051df20` (not entered), ecx = record. Zero: `Lua_lua_pushnil` at `0x006f37f0` (not entered). Non-zero: that pointer through `Lua_PushCStringOrNil`.
3. Same with `UIADDON_LookupNotes` at `0x0051e050` (not entered).
4. Same with `UIADDON_LookupStr30_SkipState2` at `0x0051e180` (not entered).
5. Two local uint32s set to 0. `UIADDON_CheckLoadStoreReason` at `0x0051e780` (not entered): ecx = record, dl = 0, stack arguments are the address of the first local, the address of the second local, and the immediate 0. If al is 0, `Lua_lua_pushnil`. If al is not 0, push 1.0.
6. If both locals are still 0, `Lua_lua_pushnil`. If either is non-zero, `UIADDON_FormatDEP_or_LOADABLE` at `0x0051e930` (not entered) with ecx = first local, edx = second local, and a 0x80-byte local buffer. The pointer it returns is pushed through `Lua_PushCStringOrNil`.
7. `HashLookup_be1b7c_DwordAt0x24_Miss1` at `0x0051e990` (not entered), ecx = record. Its eax is ecx to `AddOn_SecurityString` at `0x0051e980` (not entered). That eax is pushed through `Lua_PushCStringOrNil`.
8. `HashLookup_be1b7c_ByteAt0xC0` at `0x0051e3e0` (not entered), ecx = record. If al is not 0, push 1.0. If al is 0, `Lua_lua_pushnil`.

Return 8.

## GetAddOnDependencies

`GetAddOnDependencies_Index` at `0x0046d650`, catalog name `GetAddOnDependencies_Index`, size 156. Manifest `catalog_name` is null. Usage string at this address is `GetAddOnDependencies(index)`. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `lua_isnumber`. Failure is `luaL_error` and return 0. The number is truncated, then 1 is subtracted, then `AddOn_GetByIndex`. A 0 record is the same range `luaL_error` as above, with `AddOn_GetCount` as `%d`, and return 0.

The record is ecx to `UIADDON_LookupPtr48_ByHash` at `0x0051e350` (not entered). If that returns 0, return 0 and push nothing.

Otherwise the result has a uint32 count at `+0x4` and a pointer at `+0x8`. `luaD_checkstack` at `0x006f2f30` (not entered) is called with edx = the count. For each index from 0 up to but not including the count, the uint32 at `[pointer + index * 4]` is passed to `Lua_PushCStringOrNil`. Return value is that count. A count of 0 returns 0.

## GetAddOnEnableState

`GetAddOnEnableState` at `0x0046d6f0`, catalog name `GetAddOnEnableState`, size 188. Two arguments. Sends no opcode. Stores nothing except a local used to push the result. Reads no update field.

Argument 1: `Lua_TypeTagIs3Or4` at `0x006f3510` (not entered). If that returns 0, `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered) must also return 0. If the second call returns non-zero, `luaL_error` and return 0. Argument 2 must pass `lua_isnumber`. If it returns 0, the same error and return 0. The usage string is passed to that error. This is not the whole body.

`lua_tostring_Index2adr` at `0x006f3690` (not entered) on argument 1. Its eax is kept. Argument 2 is truncated, then 1 is subtracted, then `AddOn_GetByIndex`. A 0 record is the range `luaL_error` and return 0.

`UIADDON_DependencyLoadCode` at `0x0051e470` (not entered): ecx = the addon record, edx = the argument-1 string pointer, and the immediate 1 is pushed. The returned int is pushed with `fild` as a lua number. Return 1.

## GetRealmInfo

`GetRealmInfo` at `0x0046ee40`, catalog name `GetRealmInfo`, size 668. Sends no opcode. Stores nothing in the realm record.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. Argument 2 is also tested with `lua_isnumber`. A non-number argument 2 is not an error. It selects the flat-index path. The usage text is not that test.

Flat path, argument 2 not a number. `n = truncate(argument 1) - 1`. If the uint32 at `0x00b41f78` is 0, take the failure returns below. Otherwise for `i` from 0 while `i <` that count: category = `*(uint32 at 0x00b41f7c + i * 4)`. A null category is skipped. Count is the uint32 at category `+0x18`. If that count is greater than `n`, pointer = `*(uint32 at category + 0x10 + n * 4)`, and `ClientServices_RealmAt` at `0x005ab930` (not entered) is called with ecx = that pointer. The realm pointer it returns replaces the saved pointer. `n` is not reduced, and the loop does not stop. If the count is not greater than `n`, `n = n - count`, then the loop continues. A later category can replace the saved pointer.

Two-number path. `truncate(argument 1) - 1` is ecx to `RealmList_IndexOfNthLiveRow` at `0x0046edf0` (not entered). If its eax is below the uint32 at `0x00b41f78`, category = `*(uint32 at 0x00b41f7c + eax * 4)`. Otherwise category = 0. `idx = truncate(argument 2) - 1`. If category is 0, or the uint32 at category `+0x18` is less than or equal to `idx`, failure returns. Otherwise pointer = `*(uint32 at category + 0x10 + idx * 4)`, then `ClientServices_RealmAt` as above.

If the realm pointer is 0, push nil, the double 0, nil, nil, nil, nil, nil, the double 0, and return 8.

If the realm pointer is non-zero, eight returns:

1. C string at realm `+0x9` (`lea`, not a pointer field).
2. The byte at realm `+0x130`, zero-extended, pushed as a number.
3. Bit 0 of the byte at realm `+0x8`. Set: push 1.0. Clear: `Lua_lua_pushnil`.
4. Bit 1 of that same byte. Set: push 1.0. Clear: `Lua_lua_pushnil`.
5. `realmName` at `0x005ab7d0` (not entered), then `SStr_CmpNI` at `0x0064a4c0` (not entered) of the C string at realm `+0x9`, that return, and length `0x7fffffff`. Compare result 0: push 1.0. Any other result: `Lua_lua_pushnil`.
6. and 7. Walk rows at `0x00c0dfa0`, count the uint32 at `0x00c0dfa4`, stride `0x14`. Compare the uint32 at row `+0x4` with the uint32 at realm `+0x4`. On a match, a non-zero uint32 at row `+0x8` pushes 1.0 for return 6; a zero pushes nil. A non-zero uint32 at row `+0xc` pushes 1.0 for return 7; a zero pushes nil. The `+0xc` test is recorded before the `+0x8` push. No match leaves both as nil.
8. `GetRealmInfo_SelectLoadFloat` at `0x0046ec60` (not entered), ecx = realm. The float it returns is pushed as a double.

Return 8.

## GetCharacterInfo

`GetCharacterInfo` at `0x004732a0`, catalog name `GetCharacterInfo`, size 456. One argument. Sends no opcode. Does not write the character record. The nine character-create bytes are not named here.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index < 0` or `index >=` the uint32 at `0x00b42140`, push nil, nil, nil, the double 0, nil, nil, the double 0, nil, and return 8.

Otherwise the record is `uint32 at 0x00b42144 + index * 0x120`. Eight returns:

1. C string at record `+0x8` (`lea`).
2. Byte at record `+0x100`, zero-extended. If that byte is greater than the uint32 at `0x00c0dee4`, or `*(uint32 at 0x00c0dee0 + byte * 4)` is 0, push the empty string at `0x00882748`. Otherwise push the C string pointer at `looked_up + uint32_at_0x00c0e080 * 4 + 0x44`. The looked-up pointer is kept for return 6. A signed less-than test is present after the zero-extend and does not fire.
3. Byte at record `+0x101`, zero-extended, against the uint32 at `0x00c0def8` and the table at `0x00c0def4`. Miss: empty string. Hit: C string pointer at `looked_up + uint32_at_0x00c0e080 * 4 + 0x14`.
4. Byte at record `+0x108`, zero-extended, pushed as a number.
5. Signed int at record `+0x3c`. If it is less than 0, or greater than the uint32 at `0x00c0e04c`, or `*(uint32 at 0x00c0e048 + id * 4)` is 0, `Lua_lua_pushnil`. Otherwise the C string pointer at `looked_up + uint32_at_0x00c0e080 * 4 + 0x2c`.
6. If the pointer kept from return 2 is non-zero, the C string pointer at that record `+0x3c`. If it is zero, the empty string.
7. Byte at record `+0x102`, zero-extended, pushed as a number.
8. Uint32 at record `+0xfc`. Bit `0x2000` set (`test ah, 0x20`): push 1.0. Clear: `Lua_lua_pushnil`.

Return 8.

## GetCVar

`GetCVar` at `0x00488ba0`, catalog name `GetCVar`, size 104. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `Lua_TypeTagIs3Or4`. If it returns 0, `luaL_error` and return 0. `lua_tostring_Index2adr` on argument 1, then `ConsoleVar_FindRecordIfFlag31` at `0x0063dec0` (not entered). If that returns 0, `lua_tostring_Index2adr` again and `luaL_error` with `Couldn't find CVar named '%s'`, return 0.

On a record, push the C string pointer at record `+0x20` through `Lua_PushCStringOrNil`. Return 1.

## GetCoinIcon

`GetCoinIcon` at `0x0048d4e0`, catalog name `GetCoinIcon`, size 88. One argument. Sends no opcode. This body does not write the path. It passes the buffer to the formatter.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. The immediate `0x104` is pushed, then argument 1 is truncated. `GetCoinIcon_FormatPath` at `0x006c62d0` (not entered) is called with ecx = that integer, edx = `0x00b4d920`, and `0x104` still the stack argument. The C string at `0x00b4d920` is then pushed through `Lua_PushCStringOrNil`. Return 1.

## GetItemQualityColor

`GetItemQualityColor` at `0x0048dfb0`, catalog name `GetItemQualityColor`, size 186. One argument. Sends no opcode. Does not range-check the index. Stores nothing.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. The truncated integer is not decremented. It is ecx to `GetItemQualityColor_TableSlot` at `0x0052ad70` (not entered). From the pointer that returns:

1. Byte at `+2`, zero-extended, multiplied by the double at `0x00804578`, which is 1/255 (`0x3f70101010101010`), pushed as a double.
2. Byte at `+1`, same scale.
3. Byte at `+0`, same scale.
4. The same truncated index is ecx to `ItemQuality_ColorCode` at `0x0052ad90` (not entered). Its eax is pushed through `Lua_PushCStringOrNil`.

Return 4.

## GetItemInfo

`GetItemInfo` at `0x0048e070`, catalog name `GetItemInfo`, size 726. One argument. Sends no opcode. Does not read an update packet. `ItemStats_GetOrQuery` was not entered.

Four locals, called here id, second, third, and fourth, start at 0. If argument 1 passes `lua_isnumber`, id = truncate(argument 1) and the other three stay 0. If it does not, argument 1 must pass `Lua_TypeTagIs3Or4`. If that also returns 0, `luaL_error` and return 0.

On a string, `SStr_CmpNI` compares it with the C string `item:` at `0x00842d60`, length 5. A non-zero result leaves all four locals at 0 and still queries. A zero result parses at string `+5` with `SStr_AtoiSigned` at `0x0064ac60` (not entered). This function then reads bytes until 0 or `:`. A `:` whose next byte is not 0 is skipped and the next integer is parsed. Order: id, second, third, fourth. A missing colon stops that parse. The other locals stay 0.

`ItemStats_GetOrQuery` at `0x0055ba30` (not entered): ecx = `0x00c0e2a0`, stack arguments are the id, the address of two local uint32s that were set to 0, then 0, 0, 0. If it returns 0, this function returns 0 and pushes nothing.

Nine returns from the record it returned:

1. `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) writes a local buffer of `0x400` bytes. ecx = that buffer, edx = `0x400`, stack arguments are the id and the third integer. This function then pushes that buffer through `Lua_PushCStringOrNil`.
2. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats `item:%d:%d:%d:%d` at `0x00842d4c` into another local buffer of `0x400` bytes, arguments id, second, third, fourth. That buffer is pushed.
3. Signed int at record `+0x1c`, `fild`, pushed as a double.
4. Signed int at record `+0x3c`, same.
5. Signed int at record `+0`. If it is less than 0, or greater than the uint32 at `0x00c0dc28`, or `*(uint32 at 0x00c0dc24 + id * 4)` is 0, push the empty string. Otherwise the C string pointer at `looked_up + uint32_at_0x00c0e080 * 4 + 0xc`.
6. Walk rows at `0x00c0db90`, count the signed int at `0x00c0db94`, stride `0x74`. A row matches when the uint32 at row `+0` equals the uint32 at record `+0` and the uint32 at row `+4` equals the uint32 at record `+4`. On a match, the C string pointer at `row + uint32_at_0x00c0e080 * 4 + 0x4c` is used if its first byte is not 0. If that byte is 0, the C string pointer at `row + uint32_at_0x00c0e080 * 4 + 0x28` is used. No match: the empty string.
7. Signed int at record `+0x60`, `fild`, pushed as a double.
8. Signed int at record `+0x2c` indexes the pointer table at `0x0083ddb0` with no compare in this function. The dword at `0x0083ddb0 + that_int * 4` is pushed as a C string pointer. Image slots 0 and 29 are the empty string. Slots 1 through 28 are the strings `INVTYPE_HEAD`, `INVTYPE_NECK`, `INVTYPE_SHOULDER`, `INVTYPE_BODY`, `INVTYPE_CHEST`, `INVTYPE_WAIST`, `INVTYPE_LEGS`, `INVTYPE_FEET`, `INVTYPE_WRIST`, `INVTYPE_HAND`, `INVTYPE_FINGER`, `INVTYPE_TRINKET`, `INVTYPE_WEAPON`, `INVTYPE_SHIELD`, `INVTYPE_RANGED`, `INVTYPE_CLOAK`, `INVTYPE_2HWEAPON`, `INVTYPE_BAG`, `INVTYPE_TABARD`, `INVTYPE_ROBE`, `INVTYPE_WEAPONMAINHAND`, `INVTYPE_WEAPONOFFHAND`, `INVTYPE_HOLDABLE`, `INVTYPE_AMMO`, `INVTYPE_THROWN`, `INVTYPE_RANGEDRIGHT`, `INVTYPE_QUIVER`, `INVTYPE_RELIC`. The table does not end at slot 28, and this function does not clamp.
9. `ItemRecord_StringAtPlus4` at `0x0053f810` (not entered) with ecx = 3. If the first byte of that C string is 0, the middle string is the empty string. Otherwise it is the one-byte string `\` at `0x00833184`. `InventoryIcon_OrQuestionMark` at `0x005d88b0` (not entered) is called with ecx = the signed int at record `+0x18`. `SStr_PrintfVaStack` formats `%s%s%s` at `0x008362d8` into a local buffer of `0x104` bytes. The three `%s` arguments are the plus-4 string, the middle string, and the icon return. That buffer is pushed.

Return 9.

## GetAddOnInfo

`GetAddOnInfo_IndexName` at `0x0048e390`, catalog name `GetAddOnInfo_IndexName`, size 412. Manifest `catalog_name` is null. Usage string at this address is `GetAddOnInfo(index or "name")`. One argument. Sends no opcode. This is not the index-only function at `0x0046d460`. It returns 7, not 8, and it does not call `HashLookup_be1b7c_ByteAt0xC0`.

If argument 1 passes `lua_isnumber`, truncate, subtract 1, `AddOn_GetByIndex`. A 0 record is the range `luaL_error` and return 0. The record pointer is the addon pointer below. If argument 1 is not a number, it must pass `Lua_TypeTagIs3Or4`. If that returns 0, `luaL_error` and return 0. `lua_tostring_Index2adr` on argument 1 supplies the addon pointer below. This function does not resolve that string to a record itself.

Seven returns, using that pointer as edi:

1. edi passed to `Lua_PushCStringOrNil`.
2. `UIADDON_LookupTitle`, ecx = edi. Zero: `Lua_lua_pushnil`. Non-zero: that pointer through `Lua_PushCStringOrNil`.
3. Same with `UIADDON_LookupNotes`.
4. The immediate 1 is pushed, then `ClientServices_GetWtfLeafName` at `0x005abdc0` (not entered). Its eax is edx to `UIADDON_DependencyLoadCode`, ecx = edi. There is no `add esp` between those two calls. If the load-code eax is 0, `Lua_lua_pushnil`. Otherwise push 1.0.
5. and 6. `UIADDON_LookupByteAt18` at `0x0051e6f0` (not entered), ecx = edi. If al is not 0, push 1.0 and then `Lua_lua_pushnil`. If al is 0, two local uint32s are set to 0, `ClientServices_GetWtfLeafName` is called with no push in this function, and `UIADDON_CheckLoadStoreReason` is called with ecx = edi, dl = 1, and stack arguments the first local's address, the second local's address, and the leaf-name eax. Al 0: `Lua_lua_pushnil`. Al not 0: push 1.0. If both locals are 0, `Lua_lua_pushnil`. Otherwise `UIADDON_FormatDEP_or_LOADABLE` with those two locals and a 0x80-byte buffer, and that return is pushed.
7. `HashLookup_be1b7c_DwordAt0x24_Miss1` then `AddOn_SecurityString`, same as the index-only function, and that C string is pushed.

Return 7.

## GetAddOnMetadata

`GetAddOnMetadata` at `0x0048e530`, catalog name `GetAddOnMetadata`, size 174. Two arguments. Sends no opcode. Stores nothing.

If argument 1 passes `lua_isnumber`, truncate, subtract 1, `AddOn_GetByIndex`. A 0 record is the range `luaL_error` and return 0. That record is the addon pointer. If argument 1 is not a number, it must pass `Lua_TypeTagIs3Or4`, and `lua_tostring_Index2adr` must return non-zero. Either failure is `luaL_error` and return 0. That string pointer is the addon pointer. Argument 2 must pass `Lua_TypeTagIs3Or4`. If it returns 0, `luaL_error` and return 0.

`lua_tostring_Index2adr` on argument 2. `UIADDON_LookupNestedU32_18` at `0x0051e220` (not entered): ecx = addon pointer, edx = that string. Its eax is passed to `Lua_PushCStringOrNil`. Return 1.

## GetAddOnDependencies

`GetAddOnDependencies_IndexName` at `0x0048e5e0`, catalog name `GetAddOnDependencies_IndexName`, size 175. Manifest `catalog_name` is null. Usage string at this address is `GetAddOnDependencies(index or "name")`. One argument. Sends no opcode. Stores nothing.

If argument 1 is a number: truncate, subtract 1, `AddOn_GetByIndex`. A 0 record is the range `luaL_error` and return 0. The record is ecx to `UIADDON_LookupPtr48_ByHash`. If argument 1 is not a number, it must pass `Lua_TypeTagIs3Or4` or this function does `luaL_error` and returns 0. `lua_tostring_Index2adr` on argument 1, and that pointer is ecx to the same lookup. A 0 lookup returns 0 and pushes nothing.

The count and the string list are the same widths as `GetAddOnDependencies_Index`: uint32 at `+0x4`, pointer at `+0x8`, each entry a uint32 pointer pushed through `Lua_PushCStringOrNil`. `luaD_checkstack` gets edx = the count. Return value is the count.

## GetLanguageByIndex

`GetLanguageByIndex` at `0x0049fbe0`, catalog name `GetLanguageByIndex`, size 236. One argument. Sends no opcode. Stores nothing that is returned except the push. The 4-byte local passed to the skill callee is not read again here.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. The immediate `0x90` is pushed, then `TheActivePlayerGetter` at `0x00468550` (not entered). Its edx:eax is pushed, and `TheTypedLookup` at `0x00468460` (not entered) is called with ecx = `0x10` and edx = the C string `..\Object/ObjectClient/Player_C.h` at `0x008364b4`. If that returns 0, return 0.

The requested index is truncate(argument 1), not decremented. Rows are at `0x00c0db40`, count the signed int at `0x00c0db44`, stride `0x28`. For each in-range non-null row, the uint32 at row `+0` and the address of a 4-byte local are pushed, ecx is the lookup pointer, and `Player_C_AcceptLanguageSkill` at `0x005ec720` (not entered) is called. A non-zero return increments a counter that starts at 0. The first accepted row makes the counter 1. When the counter equals the requested index, push the C string pointer at `row + uint32_at_0x00c0e080 * 4 + 0x4` and return 1. If the walk ends, return 0. A requested index of 0 does not match.

## GetChannelName

`GetChannelName` at `0x004a05e0`, catalog name `GetChannelName`, size 201. One argument. Sends no opcode. Stores nothing. Does not decrement the index.

If argument 1 passes `lua_isnumber`, the truncated integer is ecx to `GetChannelName_RecordForIndex` at `0x0049bf30` (not entered). Otherwise argument 1 must pass `Lua_TypeTagIs3Or4`. If that returns 0, `luaL_error` and return 0. `lua_tostring_Index2adr` on argument 1, and that pointer is ecx to `SStr_CmpNI_2` at `0x0049be90` (not entered). This function uses that eax as the record pointer.

A null record pushes the signed int 0, passes edx = 0 to `Lua_PushCStringOrNil`, and pushes the signed int 0. A record pushes the signed int at `+0` (`fild` dword), the C string at `+4` (`lea`), and the signed int at `+0x98`. Return 3 either way.

## GetChatTypeIndex

`GetChatTypeIndex` at `0x004a0a80`, catalog name `GetChatTypeIndex`, size 276. One argument. Sends no opcode. Stores nothing. The name tables are not in the initialized image. `0x00b4e518` is past the `.data` raw bytes, so the 0x43-byte records are not strings in the file.

Argument 1 must pass `Lua_TypeTagIs3Or4`. If it returns 0, `luaL_error` and return 0. `lua_tostring_Index2adr` yields the C string. `SStr_CmpNI` compares it, length `0x7fffffff`, with each record at `0x00b4e518` stride `0x43`, while the byte offset is below `0x189a`. `0x189a / 0x43` is 94, so the offsets are `0, 0x43, ... , 93 * 0x43`. The index pushed on a match is incremented before the test, so the first record returns 1 and the last returns 94. The number is an unsigned 32-bit value zero-extended to 64 bits, then `fild` of that qword.

If none match, the same compare walks `uint32 at 0x00b4e500` records at `uint32 at 0x00b4e504`, stride `0x43`. A match pushes `0x5f +` the 0-based index, same unsigned conversion. The first extra record returns 95. No match pushes the double 0. Return 1 in every non-error case.

## GetChatWindowInfo

`GetChatWindowInfo` at `0x004a0ba0`, catalog name `GetChatWindowInfo`, size 381. One argument. Sends no opcode. Stores nothing. Window stride is `0x98`. Base of window 0 is `0x00b4fe50`.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >= 10` (`cmp` with `0xa`, unsigned), return 0 and push nothing. Windows 1 through 10 are accepted.

Nine returns from `base = 0x00b4fe50 + index * 0x98`:

1. C string at `base + 0` (`lea`).
2. Uint32 at `base + 0x84`, zero-extended to 64 bits, `fild` qword.
3. Byte at `base + 0x8a`, zero-extended, multiplied by the float at `0x008026c8`. That float is `0x3b808081`, 1/255.
4. Byte at `base + 0x89`, same scale.
5. Byte at `base + 0x88`, same scale.
6. Byte at `base + 0x8b`, same scale.
7. Uint32 at `base + 0x94`. Zero: `Lua_lua_pushnil`. Non-zero: push 1.0.
8. Uint32 at `base + 0x8c`. Zero: `Lua_lua_pushnil`. Non-zero: push 1.0.
9. Uint32 at `base + 0x90`. Zero: `Lua_lua_pushnil`. Non-zero: that value, zero-extended to 64 bits, `fild` qword.

Return 9.

## GetChatWindowMessages

`GetChatWindowMessages` at `0x004a0d20`, catalog name `GetChatWindowMessages`, size 151. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >= 10`, return 0. Otherwise 68 bytes at `0x00b4fe70 + index * 0x98`, which is window `base + 0x20`. For slot 0 through 67, if that byte is not 0, `luaD_checkstack` with edx = 1, then push the C string pointer at `0x00805fb0 + slot * 0xc`. The other 8 bytes of each 0xc-byte image record are not read here. Return count is the number of non-zero bytes.

The 68 strings, slot 0 through 67, are: `SYSTEM`, `SAY`, `YELL`, `WHISPER`, `PARTY`, `GUILD`, `CREATURE`, `CHANNEL`, `SKILL`, `LOOT`, `COMBAT_MISC_INFO`, `COMBAT_SELF_HITS`, `COMBAT_SELF_MISSES`, `COMBAT_PET_HITS`, `COMBAT_PET_MISSES`, `COMBAT_PARTY_HITS`, `COMBAT_PARTY_MISSES`, `COMBAT_FRIENDLYPLAYER_HITS`, `COMBAT_FRIENDLYPLAYER_MISSES`, `COMBAT_HOSTILEPLAYER_HITS`, `COMBAT_HOSTILEPLAYER_MISSES`, `COMBAT_CREATURE_VS_SELF_HITS`, `COMBAT_CREATURE_VS_SELF_MISSES`, `COMBAT_CREATURE_VS_PARTY_HITS`, `COMBAT_CREATURE_VS_PARTY_MISSES`, `COMBAT_CREATURE_VS_CREATURE_HITS`, `COMBAT_CREATURE_VS_CREATURE_MISSES`, `COMBAT_FRIENDLY_DEATH`, `COMBAT_HOSTILE_DEATH`, `COMBAT_XP_GAIN`, `SPELL_SELF_DAMAGE`, `SPELL_SELF_BUFF`, `SPELL_PET_DAMAGE`, `SPELL_PET_BUFF`, `SPELL_PARTY_DAMAGE`, `SPELL_PARTY_BUFF`, `SPELL_FRIENDLYPLAYER_DAMAGE`, `SPELL_FRIENDLYPLAYER_BUFF`, `SPELL_HOSTILEPLAYER_DAMAGE`, `SPELL_HOSTILEPLAYER_BUFF`, `SPELL_CREATURE_VS_SELF_DAMAGE`, `SPELL_CREATURE_VS_SELF_BUFF`, `SPELL_CREATURE_VS_PARTY_DAMAGE`, `SPELL_CREATURE_VS_PARTY_BUFF`, `SPELL_CREATURE_VS_CREATURE_DAMAGE`, `SPELL_CREATURE_VS_CREATURE_BUFF`, `SPELL_TRADESKILLS`, `SPELL_DAMAGESHIELDS_ON_SELF`, `SPELL_DAMAGESHIELDS_ON_OTHERS`, `SPELL_AURA_GONE_SELF`, `SPELL_AURA_GONE_PARTY`, `SPELL_AURA_GONE_OTHER`, `SPELL_ITEM_ENCHANTMENTS`, `SPELL_BREAK_AURA`, `SPELL_PERIODIC_SELF_DAMAGE`, `SPELL_PERIODIC_SELF_BUFFS`, `SPELL_PERIODIC_PARTY_DAMAGE`, `SPELL_PERIODIC_PARTY_BUFFS`, `SPELL_PERIODIC_FRIENDLYPLAYER_DAMAGE`, `SPELL_PERIODIC_FRIENDLYPLAYER_BUFFS`, `SPELL_PERIODIC_HOSTILEPLAYER_DAMAGE`, `SPELL_PERIODIC_HOSTILEPLAYER_BUFFS`, `SPELL_PERIODIC_CREATURE_DAMAGE`, `SPELL_PERIODIC_CREATURE_BUFFS`, `SPELL_FAILED_LOCALPLAYER`, `COMBAT_HONOR_GAIN`, `COMBAT_FACTION_CHANGE`, `MONEY`.

## GetChatWindowChannels

`GetChatWindowChannels` at `0x004a0dc0`, catalog name `GetChatWindowChannels`, size 185. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >= 10`, return 0. Window base is `0x00b4fe50 + index * 0x98`. Count is the uint32 at `base + 0x68`. The string-pointer array is the pointer at `base + 0x6c`. The int32 array is the pointer at `base + 0x7c`.

For each index below the count, if the uint32 at `[string_array + index * 4]` is 0, skip it. Otherwise `luaD_checkstack` with edx = 2, push that uint32 through `Lua_PushCStringOrNil`, and push the signed int at `[int_array + index * 4]` with `fild` dword. Return value is 2 times the number of non-zero string pointers, not 2 times the count. A count of 0 returns 0.

## GetSavedInstanceInfo

`GetSavedInstanceInfo` at `0x004a1920`, catalog name `GetSavedInstanceInfo`, size 235. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >=` the uint32 at `0x00b6e5e8` (unsigned), failure returns. Otherwise the record is `uint32 at 0x00b4fdf4 + index * 0xc`. The signed int at record `+0` is an id. If it is less than 0, or greater than the uint32 at `0x00c0daac`, or `*(uint32 at 0x00c0daa8 + id * 4)` is 0, failure returns.

On a hit, three returns: the C string pointer at `looked_up + uint32_at_0x00c0e080 * 4 + 0x10`; the uint32 at record `+4`, zero-extended to 64 bits and `fild` qword; the signed int at record `+8`, `fild` dword. Return 3.

Failure still returns 3: `Lua_lua_pushnil`, the double 0, `Lua_lua_pushnil`.

## GetMapZones

`GetMapZones` at `0x004a7d10`, catalog name `GetMapZones`, size 146. One argument. Sends no opcode. Stores nothing.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index <` the uint32 at `0x00b6e664` (unsigned), the zone count is the uint32 at `uint32_at_0x00b6e668 + index * 0x10024 + 0xc`. Otherwise the count is 0. `luaD_checkstack` is called with edx = that count. For each zone index from 0 up to but not including the count, `GetMapZones_ZoneName` at `0x004a65e0` (not entered) is called with ecx = the continent index and edx = the zone index, and its eax is pushed through `Lua_PushCStringOrNil`. Return value is the zone count. An out-of-range continent returns 0.

## GetPlayerMapPosition

`GetPlayerMapPosition` at `0x004a8610`, catalog name `GetPlayerMapPosition`, size 183. One argument. Sends no opcode. Two local floats are stored as 0 before the guid tests. No high-guid enum is read here.

Argument 1 must pass `Lua_TypeTagIs3Or4`. If it returns 0, `luaL_error` and return 0. `lua_tostring_Index2adr` on argument 1, then `ScriptEvents_ResolveUnitToken` at `0x00515970` (not entered) with ecx = that string. It returns an 8-byte value in edx:eax, saved as low dword then high dword.

`TheActivePlayerGetter` at `0x00468550` (not entered) is called with no stack argument here. If both dwords equal the saved value, the map call runs. Otherwise `Party_IsPlayerOrMemberGuid` at `0x004e7f70` (not entered) is called with ecx = the address of the 8-byte value. A non-zero return runs the map call. Otherwise `RaidRoster_ContainsGuid` at `0x004baee0` (not entered), same ecx. A zero return skips the map call and the two floats stay 0.

`WorldMap_MapPosForGuid` at `0x004a7870` (not entered): ecx = address of the first float, edx = address of the second float, stack arguments are the low guid dword then the high guid dword. This function then pushes the first float and the second float as doubles. Return 2, including the 0, 0 path.

## GetMapLandmarkInfo

`GetMapLandmarkInfo` at `0x004a8740`, catalog name `GetMapLandmarkInfo`, size 430. One argument. Sends no opcode. Stores nothing in the landmark row.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >=` the uint32 at `0x00b6e6b0` (unsigned), failure returns. The row is `uint32 at 0x00b6e650 + index * 0x14`. A compare of that address with 0 jumps to the failure returns. It is not a loaded pointer.

If the uint32 at row `+0xc` is non-zero: the signed int at row `+0` is an id. If it is less than 0, or greater than the uint32 at `0x00c0d584`, or `*(uint32 at 0x00c0d580 + id * 4)` is 0, failure returns. Otherwise push the C string pointer at `looked_up + uint32_at_0x00c0e080 * 4 + 0x14`, call `Lua_lua_pushnil`, and push the double 6.0 (high dword `0x40180000`, low dword 0). Then push the float at row `+4` and the float at row `+8`. Return 5.

If the uint32 at row `+0xc` is 0: if the uint32 at row `+0x10` is non-zero, ebx = `GetMapLandmarkInfo_GlobalPtr` at `0x006dad00` (not entered). If that uint32 is 0, the signed int at row `+0` is an id. If it is less than 0 or greater than the uint32 at `0x00c0e060`, ebx = 0. Otherwise ebx = `*(uint32 at 0x00c0e05c + id * 4)`. A null ebx takes the failure returns.

On a non-null ebx, push the C string pointer at `ebx + uint32_at_0x00c0e080 * 4 + 0x28`, then the C string pointer at `ebx + uint32_at_0x00c0e080 * 4 + 0x4c`. The third number is 15 only when all three of these are true: the uint32 at row `+0x10` is 0, the byte at ebx `+0x20` is not negative (`test al, al; js` skips), and either the dword at `0x00845070` is not `-1` or the dword at `0x0084506c` is `-2`. In this image both dwords are `-1`, so that or-condition is false and 15 is not pushed. The value pushed is the signed int at ebx `+8`. Then the float at row `+4` and the float at row `+8`. Return 5.

Failure returns 5: nil, nil, the double 0, the double 0, the double 0.

## GetWorldLocMapPosition

`GetWorldLocMapPosition` at `0x004a88f0`, catalog name `GetWorldLocMapPosition`, size 219. Three arguments. Sends no opcode.

Arguments 1, 2, and 3 must each pass `lua_isnumber`. Any failure is `luaL_error` and return 0. Two out floats are stored as 0. Argument 1 is truncated to an int and is not decremented. Argument 3 is `lua_tonumber` and stored as a float. Argument 2 is `lua_tonumber` and stored as the float immediately before it. The pair is argument 2's float, then argument 3's float. They are not truncated.

`WorldMap_ProjectOverlayPoint` at `0x004a7360` (not entered): ecx = address of that float pair, edx = the truncated argument 1, stack arguments are the address of the first out float and the address of the second out float. This function pushes those two floats as doubles. Return 2.

## GetMapOverlayInfo

`GetMapOverlayInfo` at `0x004a8a00`, catalog name `GetMapOverlayInfo`, size 423. One argument. Sends no opcode. The path is written into a 0x104-byte local by `SStr_PrintfVaStack`.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >=` the uint32 at `0x00b6e6b4` (unsigned), the id used below is 0. It is not an immediate failure. If the index is in range, the id is the signed int at `uint32_at_0x00b6e630 + index * 4`. If that id is less than 0, failure returns.

If the id is greater than the uint32 at `0x00c0d598`, failure returns. Record = `*(uint32 at 0x00c0d594 + id * 4)`. A null record is a failure. Nested id = the signed int at record `+4`. If that id is less than 0, or greater than the uint32 at `0x00c0d5c0`, or `*(uint32 at 0x00c0d5bc + nested_id * 4)` is 0, format `Interface\WorldMap\World\%s` at `0x008454f4` with the C string pointer at record `+0x20`. Otherwise format `Interface\WorldMap\%s\%s` at `0x00845510` with the C string pointer at nested record `+0xc` and the C string pointer at record `+0x20`.

Seven returns: that buffer, then the signed ints at record `+0x24`, `+0x28`, `+0x2c`, `+0x30`, `+0x18`, and `+0x1c`, each `fild` dword. Return 7.

Failure returns 7: nil, then six doubles of 0.

## GetStationeryInfo

`GetStationeryInfo` at `0x004ae230`, catalog name `GetStationeryInfo`, size 333. One argument. Sends no opcode. The icon path is written to the global buffer at `0x00b6ebe8`.

Argument 1 must pass `lua_isnumber`. If it returns 0, `luaL_error` and return 0. `index = truncate(argument 1) - 1`. If `index >=` the uint32 at `0x00b6efb0` (unsigned), or the pointer at `uint32_at_0x00b6ee30 + index * 4` is 0, failure returns. Call that pointer the stationery row.

`ItemStats_GetOrQuery` at `0x0055ba30` (not entered): ecx = `0x00c0e2a0`, stack arguments are the uint32 at stationery `+4`, the address of two local uint32s set to 0, then 0, 0, 0. If it returns 0, failure returns.

`ItemRecord_StringAtPlus4` with ecx = 3. Empty first byte selects the empty separator. A non-empty first byte selects `\` at `0x00833184`. `InventoryIcon_OrQuestionMark` with ecx = the signed int at the item record `+0x18`. `SStr_PrintfVaStack` formats `%s%s%s` into `0x104` bytes at `0x00b6ebe8`. The three `%s` arguments are the plus-4 string, the separator, and the icon return.

Three returns: the C string pointer at item record `+0x8`; the buffer at `0x00b6ebe8`; then either nil or a number. If the uint32 at stationery `+0x10` or the uint32 at stationery `+0x14` is non-zero, the third return is `Lua_lua_pushnil`. If both are 0, the third return is the signed int at item record `+0x24`, `fild` dword. Return 3.

Failure returns 3: nil, nil, nil.

Not entered: 0x0040a2b0, 0x00468460, 0x00468550, 0x0046ec60, 0x0046edf0, 0x0049be90, 0x0049bf30, 0x004a65e0, 0x004a7360, 0x004a7870, 0x004baee0, 0x004e7f70, 0x00515970, 0x0051def0, 0x0051df00, 0x0051df20, 0x0051e050, 0x0051e180, 0x0051e220, 0x0051e350, 0x0051e3e0, 0x0051e470, 0x0051e6f0, 0x0051e780, 0x0051e930, 0x0051e980, 0x0051e990, 0x0052ad70, 0x0052ad90, 0x0053f810, 0x0055ba30, 0x005ab7d0, 0x005ab930, 0x005abdc0, 0x005d88b0, 0x005d8b00, 0x005ec720, 0x0063dec0, 0x0064a4c0, 0x0064a7f0, 0x0064ac60, 0x006c62d0, 0x006dad00, 0x006f2f30, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f4940
