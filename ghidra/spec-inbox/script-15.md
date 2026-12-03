# script-15

Script bodies below. On entry `ecx` is the Lua state. A usage string is the `luaL_error` text, not the read set. None of these bodies append an opcode. `lua_pushnumber` of `0` then `0x3ff00000` is the double 1.0. `FrameScript_GetText` at `0x00703bf0` is called with `edx` `0xffffffff` and a zero stack dword; its `eax` is the C string later pushed. The C string `UNKNOWN` is at `0x00838044`. The address `0x00882748` has a first byte of 0.

A framescript method resolves index 1 the same way as the other method batch. If its type-id uint32 is 0, it increments the uint32 at `0x00ceef6c` and stores that value back into the type id. Index 1 must be type tag 5, or `luaL_error` uses `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)` at `0x00847ef8`. It calls `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` with key 0, `lua_touserdata` at `0x006f3740` with `edx` `0xffffffff`, and `Lua_lua_settop` at `0x006f3080` with `edx` `0xfffffffe`. A null userdata uses `Attempt to find 'this' in non-framescript object` at `0x00847ec0`. Otherwise it calls the dword at `[[object]+0x10]` with the type id and tests `al`. Zero uses `Wrong object type for member function` at `0x00847e98`. The bytes after those `luaL_error` calls clear the object and continue only if `luaL_error` returns. The `%s` name is `eax` from the dword at `[[object]+4]`, or `<unnamed>` at `0x0084c7f0` when that `eax` is 0.

Available-quest records are stride `0x4c` from `0x00bdfe60`. The count is the uint32 at `0x00be0834`. Active-quest records are stride `0x4c` from `0x00bde690`. The count is the uint32 at `0x00be0838`. An index is truncated, then decremented, and is in range when that value is unsigned `<` the count.

## GetAvailableTitle

`0x00501ac0`, catalog name `GetAvailableTitle`, size 105. One argument, stack index 1. Return count 1, or 0 on failure. No opcode.

Index 1 must be a number (`lua_isnumber` at `0x006f34d0`). If not, `luaL_error` with `Usage: GetAvailableTitle(index)` at `0x0084ecdc` and return 0. In range, `Lua_PushCStringOrNil` at `0x006f3890` gets the C string at `0x00bdfe68 + (index-1)*0x4c`, which is `at_0x8` of the available record. Out of range, it pushes a null pointer. Return 1. No store.

## GetActiveTitle

`0x00501b30`, catalog name `GetActiveTitle`, size 105. One argument, stack index 1. Return count 1, or 0 on failure. No opcode.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetActiveTitle(index)` at `0x0084ecfc` and return 0. In range, push the C string at `0x00bde698 + (index-1)*0x4c`, `at_0x8` of the active record. Out of range, push null. Return 1. No store.

## GetGetAvailableLevel

`0x00501ba0`, catalog name `GetGetAvailableLevel`, size 117. One argument, stack index 1. Return count 1, or 0 on failure. No opcode.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetGetAvailableLevel(index)` at `0x0084ed1c` and return 0. In range, read the uint32 at `0x00bdfe64 + (index-1)*0x4c`, `at_0x4` of the available record. Out of range, the value is 0. Push that int as a double. Return 1. The only store is the local int. No global store.

## GetGetActiveLevel

`0x00501c20`, catalog name `GetGetActiveLevel`, size 117. One argument, stack index 1. Return count 1, or 0 on failure. No opcode.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetGetActiveLevel(index)` at `0x0084ed40` and return 0. In range, read the uint32 at `0x00bde694 + (index-1)*0x4c`, `at_0x4` of the active record. Out of range, the value is 0. Push that int as a double. Return 1. No global store.

## GetQuestItemLink

`0x00502090`, catalog name `GetQuestItemLink`, size 264. Arguments: type at stack index 1, index at stack index 2. Return count 1, or 0 on failure. No opcode.

Index 1 must be type tag 3 or 4 and index 2 must be a number. If either fails, `luaL_error` with `Usage: GetQuestItemLink("type", index)` at `0x0084ee10` and return 0. Index 2 is truncated and decremented. Index 1 is a C string. `QuestItem_IdForType` at `0x00501920` gets `ecx` that string and `edx` the decremented index. A zero id pushes nil and returns 1.

Otherwise eight zero bytes are stored in a local and `ItemStats_GetOrQuery` at `0x0055ba30` is called with `ecx` `0x00c0e2a0`, the id, that local, and three zero dwords. A zero return pushes nil and returns 1. A nonzero return's uint32 `at_0x1c` is `edx` for `FormatItemLink` at `0x0052adb0`. Before that, `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` gets `ecx` a 0x100-byte local, `edx` `0x100`, the id, and a zero dword. `FormatItemLink` gets `ecx` the id, that `at_0x1c` uint32, three zero dwords, and the local. Its `eax` is pushed. Return 1.

## GetUpperEmblemTexture

`0x00503160`, catalog name `TabardModel_GetUpperEmblemTexture` (manifest catalog name is none; the Usage string is on this symbol), size 904. Method. The texture is stack index 2. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00be0890`. Index 2 must be type tag 5. If not, `luaL_error` with `Usage: %s:GetUpperEmblemTexture(texture)` at `0x0084efc8` and return 0. A null texture userdata uses `%s:GetUpperEmblemTexture(): Couldn't find 'this' in texture object` at `0x0084f050` and returns 0. The texture is checked with type id `0x00cf4cdc`. A failed `[[object]+0x10]` test uses `%s:GetUpperEmblemTexture(): Wrong object type, expected texture` at `0x0084f010` and returns 0.

If bit 0 of the byte at `0x00be08d4` is clear, that bit is set, the three uint32s at `0x00be0878`, `0x00be087c`, and `0x00be0880` are stored as 0, and `Crt_AtexitMapOnexitResult` at `0x00409aef` is called with `0x00503520`. If the uint32 at `0x00be087c` is 0, `CImVector_ResizeStorage` at `0x00503d10` is called with `ecx` `0x00be0878` and `0x2000` pushed. While the count is unsigned `<` `0x2000`, each dword at `[0x00be0880] + count*4` is stored as 0 when that address is nonzero, and `0x2000` is then stored at `0x00be087c`.

`GuildEmblem_FormatEmblemTexture` at `0x0047a520` gets `ecx` 3, `edx` the model's uint32 `at_0x3f8`, the model's uint32 `at_0x3fc`, and a local capped at `0x104`. `SStr_AppendCapped` at `0x0064a760` appends `.BLP` at `0x0083574c` with the same cap. A local header is zeroed for `0x125` dwords and then stores uint32 `0x32504c42`, uint32 1, and byte 2. `Blp_OpenRead_InstallHeader` at `0x005a7b40` gets that header and the path. A nonzero open calls `Blp_DecodeMip` at `0x005a7f00` with 2 and two out pointers. If that returns nonzero and the count at `0x00be087c` is nonzero, each index reads the byte at `mip + index*4 + 3`, shifts it left `0x18`, ORs `0xffffff`, and stores the uint32 at `[0x00be0880] + index*4`. `Blp_FreeScratch` at `0x005a8100` and `Blp_Free` at `0x005a7aa0` then run.

`CGxDevice_PackFlagsClampAc` at `0x0058a980` gets eight stack dwords `0, 1, 0, 0, 0, 0, 0, 1`. `HTEXTURE_CreateUnique` at `0x00449bf0` gets `ecx` `0x80`, `edx` `0x40`, and, first stack argument to last, 1, 2, the packed dword, `0x00be0878`, `0x005034f0`, the C string `TabardModelFrameUpper` at `0x0084eff4`, and 0. `CSimpleFrame_SetTextureRefCC` at `0x00770300` gets `ecx` the texture argument and that texture pushed. `Fastcall_ReleaseAndDeleteAtZero` at `0x0041aed0` gets the texture. `Blp_Free` runs again. Return 0.

## GetLowerEmblemTexture

`0x00503540`, catalog name `TabardModel_GetLowerEmblemTexture` (manifest catalog name is none; the Usage string is on this symbol), size 938. Method. The texture is stack index 2. Return count 0. Failure return 0. No opcode.

Same framescript check, type id `0x00be0890`. Index 2 must be type tag 5. If not, `luaL_error` with `Usage: %s:GetLowerEmblemTexture(texture)` at `0x0084f0d0` and return 0. A null texture userdata uses `%s:GetLowerEmblemTexture(): Couldn't find 'this' in texture object` at `0x0084f140` and returns 0. Type id `0x00cf4cdc`. A failed type test uses `%s:GetLowerEmblemTexture(): Wrong object type, expected texture` at `0x0084f100` and returns 0.

The flag byte is `0x00be0894`. The three uint32s cleared on the first call are `0x00be0868`, `0x00be086c`, and `0x00be0870`. The atexit argument is `0x005038f0`. The resize count is `0x1000`, and the filled pointer is `0x00be0870`. `GuildEmblem_FormatEmblemTexture` gets `ecx` 4 and the same model uint32s `at_0x3f8` and `at_0x3fc`. The header stores are the same uint32 `0x32504c42`, uint32 1, and byte 2. The pixel loop writes `[0x00be0870]`. The pack-flags dwords are `0, 1, 0, 0, 0, 0, 0, 1`. `HTEXTURE_CreateUnique` gets `ecx` `0x80`, `edx` `0x20`, and 1, 2, the packed dword, `0x00be0868`, `0x005034f0`, the C string `TabardModelFrameLower` at `0x0084f0b8`, and 0. The texture argument is set and released as in the upper function. Return 0.

## GetPVPRankInfo

`0x0051a930`, catalog name `GetPVPRankInfo`, size 352. Arguments: rank at stack index 1, optional unit at stack index 2. Return count 2, or 0 when index 1 is not a number. No opcode. No store.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetPVPRankInfo(rank [, unit])` at `0x0085144c` and return 0. It is truncated. The side starts at 0.

If index 2 is a number, the side is that truncated value and no unit is read. Else if index 2 is type tag 3 or 4, the C string goes to `ScriptEvents_LookupUnit` at `0x00515940`. A zero lookup leaves the side at 0. A nonzero lookup reads the uint32 at `[[unit+8]+8]`, shifts it right `4`, and tests bit 0. If that bit is clear, the side stays 0. If it is set, `Player_C_RaceFactionSide` at `0x005efe00` gets `ecx` the unit and its `eax` is the side. If index 2 is neither a number nor type tag 3 or 4, `TheActivePlayerGetter` at `0x00468550` is called with `0x90` and `TheTypedLookup` at `0x00468460` with `ecx` `0x10` and `edx` `0x008364b4` (`..\Object/ObjectClient/Player_C.h`). A nonzero lookup's `eax` from `Player_C_RaceFactionSide` is the side. A zero lookup leaves the side at 0.

The rank must be signed `>=` 1 and signed `<=` `0x12`. Otherwise push nil and the double 0 and return 2. In range, `SStr_PrintfVaStack` at `0x0064a7f0` formats `PVP_RANK_%d_%d` at `0x008445b4` into a 0x20-byte local, with the rank then the side. `FrameScript_GetText` gets that local. A null result or a first byte of 0 pushes nil and the double 0 and returns 2. Otherwise the C string is pushed. If the rank is signed `>=` 5, the second return is the rank minus 4. If the rank is signed `<` 5, it is the rank minus 5. Return 2.

## GetFriendInfo

`0x005ad060`, catalog name `GetFriendInfo`, size 427. One argument, stack index 1. Return count 6, or 0 on failure. No opcode. No store.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetFriendInfo(index)` at `0x0085da28` and return 0. `FrameScript_GetText` of `UNKNOWN` is saved before the record lookup. Index 1 is truncated, decremented, and pushed to `GetFriendInfo_RecordPtr` at `0x005ae4b0` with `ecx` the uint32 at `0x00c28168`.

A zero record pushes, in order: the UNKNOWN text, the double 1.0, the UNKNOWN text, the UNKNOWN text, nil, and the empty C string at `0x00882748`. Return 6.

A nonzero record pushes:

1. The C string pointer at the record's `at_0x4`.
2. The int at `at_0x10`, as a double.
3. A C string from the int at `at_0x14`. If that int is signed `<` 0, or signed `>` the uint32 at `0x00c0def8`, or the uint32 at `[0x00c0def4] + index*4` is 0, the UNKNOWN text is used. Otherwise the C string is the uint32 at that row plus `[0x00c0e080]*4 + 0x14`.
4. A C string from the int at `at_0x18`. If that int is signed `<` 0, or signed `>` the uint32 at `0x00c0e04c`, or the uint32 at `[0x00c0e048] + index*4` is 0, the UNKNOWN text is used. Otherwise the int at that row's `at_0x8` is followed when it is signed `>=` 0, signed `<=` the uint32 at `0x00c0e04c`, and the uint32 at `[0x00c0e048] + that*4` is nonzero. The C string is then the uint32 at the chosen row plus `[0x00c0e080]*4 + 0x2c`.
5. If the byte at `at_0x0` is nonzero, the double 1.0. If it is 0, nil.
6. If the byte at `at_0x0` is 0, the empty C string at `0x00882748` and the byte at `at_0x1` is not read. If the byte is nonzero and bit 2 of the byte at `at_0x1` is set (`test` `4`), `FrameScript_GetText` of `CHAT_FLAG_DND` at `0x00849adc`. Else if bit 1 is set (`test` `2`), `CHAT_FLAG_AFK` at `0x00849acc`. Otherwise the empty C string. Bit 2 wins when both are set.

Return 6.

## GetIgnoreName

`0x005ad460`, catalog name `GetIgnoreName`, size 179. One argument, stack index 1. Return count 1, or 0 on failure. No opcode.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetIgnoreName(index)` at `0x0085dac8` and return 0. Truncate, `dec`, and call `GetIgnoreName_GuidPair` at `0x005ae570` with `ecx` the uint32 at `0x00c28168` and that index pushed. The return is `edx:eax`. If both are 0, `FrameScript_GetText` of `UNKNOWN` is pushed. Otherwise a local pair of zero uint32s is passed to `NameCache_GetOrQuery` at `0x0055f080` with `ecx` `0x00c0e228`, the two halves, and three zero dwords. A nonzero `eax` is pushed. A zero `eax` pushes the UNKNOWN text. Return 1. The local pair is the only store.

## GetWhoInfo

`0x005ad6e0`, catalog name `GetWhoInfo`, size 393. One argument, stack index 1. Return count 6, or 0 on failure. No opcode. No store.

Index 1 must be a number. If not, `luaL_error` with `Usage: GetWhoInfo(index)` at `0x0085db5c` and return 0. Truncate and `dec`. If that value is unsigned `>` the uint32 at `0x00c2a120`, push nil, nil, the double 0, nil, nil, nil, and return 6. Equal to the count is still in range.

The record is `0x00c281b8 + (index-1)*0xa0`. Pushed, in order:

1. The C string at `at_0x0`.
2. The C string at `at_0x30`.
3. The int at `at_0x90`, as a double.
4. A C string from the int at `at_0x94`. Out of range when signed `<` 0 or signed `>` the uint32 at `0x00c0dee4`, or when the uint32 at `[0x00c0dee0] + index*4` is 0: the UNKNOWN text. Otherwise the uint32 at that row plus `[0x00c0e080]*4 + 0x44`.
5. A C string from the int at `at_0x98`, with count `0x00c0def8` and table `0x00c0def4`, string at `+ 0x14`. Otherwise UNKNOWN.
6. A C string from the int at `at_0x9c`, with count `0x00c0e04c` and table `0x00c0e048`, string at `+ 0x2c`. Otherwise UNKNOWN.

Return 6.

## GetScript

`0x00774780`, catalog name `CSimpleFrameScript_GetScript` (manifest catalog name is none; the Usage string is on this symbol), size 327. Method. The script name is stack index 2. Return count 1, or 0 on failure. No opcode.

The framescript check uses type id `0x00cf0c10`. Index 2 must be type tag 3 or 4. If not, `luaL_error` with `Usage: %s:GetScript("type")` at `0x00879698` and return 0. The C string is pushed and the dword at `[[object]+0xc]` is called. A zero return calls `luaL_error` with `%s doesn't have a "%s" script` at `0x00879678`, the object name, and the script name, and returns 0.

A nonzero return is a pointer. If its uint32 `at_0x4` is nonzero and the uint32 at `0x00ceeac4` is nonzero, that `at_0x4` value is stored at `0x00ceeac0`. The uint32 at the pointer's `at_0x0` is pushed to `luaH_getnum_CopyFourAdvanceTop` with `edx` `0xffffd8f0`. Return 1.

Not entered: 0x00409aef, 0x0040a2b0, 0x0041aed0, 0x00449bf0, 0x00468460, 0x00468550, 0x0047a520, 0x00501920, 0x005034f0, 0x00503520, 0x005038f0, 0x00503d10, 0x00515940, 0x0052adb0, 0x0055ba30, 0x0055f080, 0x0058a980, 0x005a7aa0, 0x005a7b40, 0x005a7f00, 0x005a8100, 0x005ae4b0, 0x005ae570, 0x005d8b00, 0x005efe00, 0x0064a760, 0x0064a7f0, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f3bc0, 0x006f4940, 0x00703bf0, 0x00770300
