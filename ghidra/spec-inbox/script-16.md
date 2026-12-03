# script-16

None of these handlers write a client packet opcode. Two of them signal a script event id. Catalog argument text is the manifest string. It is not the measured check. A missing or wrong argument calls `luaL_error` at `0x006f4940` (not entered) and returns 0, except `SetWaterDetail`, whose error path falls through to the same `xor eax, eax`. `ecx` on entry is the Lua state. Stack indexes below are the `edx` values measured at the call.

`TheTruncateItCalls` at `0x0040a2b0` was entered. It sets x87 rounding-control bits 11:10 to 11, `fistp`s the current value to a qword, and returns the low dword in `eax` and the high dword in `edx`. That is toward-zero truncation.

`ConsoleVar_Set` at `0x0063df50` was entered. `ecx` is the record. The stack, first argument first, is the text pointer, then four dwords. Every caller in this batch pushes `1, 0, 0, 1` after the text, so the byte of the second argument is nonzero. If `at_0xbc` is nonzero, it calls that code pointer with the text and the uint32 at `at_0xc0` (`AssertCodePtrInText` at `0x0042a320` is not entered). A zero byte from that pointer returns 1 and does not store. Otherwise it adds 1 to the uint32 at `at_0x2c`. If bit 1 of the uint32 at `at_0x1c` is set, it frees the pointer at `at_0x38` when that pointer is nonzero (`SMem3_FreeLockedAlways1` at `0x00646430`, not entered), duplicates the text (`SStr_Dup` at `0x0064a620`, not entered), stores the new pointer at `at_0x38`, stores byte 1 at `0x00c4edd8`, and returns 1. Otherwise it calls `ConsoleVar_Store` at `0x0063e0b0` (not entered) with the same five arguments and returns 1. The script ignores that return.

`ConsoleVar_FindRecordIfFlag31` at `0x0063dec0` and `StormHashC4edb0_FindEqualName` at `0x0063de30` were entered. Both return 0 when the uint32 at `0x00c4edb8` is `0xffffffff`. Otherwise they hash the name (`SStr_JenkinsHashNorm` at `0x0064b3f0`, not entered), take the uint32 at `0x00c4edb0 + 8 + (0x00c4edb8 & hash) * 0xc`, and walk while the node is nonzero and its low bit is clear. The next node is the uint32 at `node + (uint32 at 0x00c4edb0 + (mask & hash) * 0xc) + 4`. A hit is hash equality at `at_0x0` and `SStr_CmpNI` at `0x0064a4c0` (not entered) of the C string at `at_0x14` against the name, length `0x7fffffff`, result 0. The find-if-flag function also returns 0 when the int at `at_0x1c` is not negative. The hash function returns the node with no sign test.

## SetSavedAccountName

`SetSavedAccountName` at `0x0046cdf0`, catalog name `SetSavedAccountName`, size 71. Catalog arguments: `accountName`. Return count 0. Sends no opcode.

Reads Lua stack index 1 through `Lua_TypeTagIs3Or4` at `0x006f3510` (entered). That calls `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered) and accepts only type 4 or type 3. On a hit, `lua_tostring_Index2adr` at `0x006f3690` (not entered) reads index 1.

Compares the type result with 0.

Stores nothing in this body. The text is passed to `ConsoleVar_Set` on the record pointer loaded from `0x008826c8`. That dword is 0 in the raw image. The call site at `0x00402bcd` in `0x00402ba0` passes `ecx` = the C string `accountName` at `0x0082ea18` and `edx` = the C string `Saved account name` at `0x0082ea24`, and one stack dword is `0x00882748`, whose first byte is 0. The return is stored at `0x008826c8` by the instruction at `0x00402bf0`. `CVar_find_or_insert` at `0x0063db90` was not entered. The rest of `0x00402ba0` was not entered.

Failure return 0.

## SetCurrentScreen

`SetCurrentScreen` at `0x0046ce60`, catalog name `SetCurrentScreen`, size 63. Catalog arguments: `screen`. Return count 0. Sends no opcode.

Reads index 1 the same way, type 3 or 4, then the C string at index 1.

Compares the type result with 0.

`SStr_CopyCapped64ToB41478` at `0x0046b860` was entered. It calls `SStr_CopyCapped` at `0x0064a5a0` (not entered) with destination `0x00b41478`, the string, and count `0x40`. Then it calls `AsyncFileReadWaitAll_ProgressDrain` at `0x00443d30` (not entered). No other store in this body.

Failure return 0.

## SetScriptMemory

`SetScriptMemory` at `0x0046da50`, catalog name `SetScriptMemory`, size 114. Catalog arguments: `MB`. Return count 0. Sends no opcode.

Reads index 1 through `lua_isnumber` at `0x006f34d0` (not entered). On a hit, `lua_tonumber` at `0x006f3620` (not entered) and `TheTruncateItCalls`. The truncated dword is shifted left by `0xa`.

Compares the `lua_isnumber` result with 0.

Formats that shifted dword with the C string `%d` at `0x00835154` into a `0x20`-byte stack buffer (`SStr_PrintfVaStack` at `0x0064a7f0`, not entered) and passes the buffer to `ConsoleVar_Set`. The record is the uint32 at `0x00882654`, which is 0 in the raw image. The call site at `0x00402e38` passes `ecx` = the C string `scriptMemory` at `0x0082e81c` and `edx` = the C string `Memory used by the scripting system (in Kb)` at `0x0082e82c`, and one stack dword is the C string `49152` at `0x0082e858`. The return is stored at `0x00882654` by the instruction at `0x00402e63`. `0x0063db90` was not entered.

Failure return 0.

## SetPreferredInfo

`SetPreferredInfo` at `0x0046f2c0`, catalog name `SetPreferredInfo`, size 110. Catalog arguments: `index, pvp, rp`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`, then `lua_tonumber` and `TheTruncateItCalls`. The truncated value minus 1 is `ecx` to `RealmList_IndexOfNthLiveRow` at `0x0046edf0` (entered). Indexes 2 and 3 are passed to `FrameScript_CoerceEnabled` at `0x006f1c10` (entered) with a pushed default of 0.

`RealmList_IndexOfNthLiveRow` reads the uint32 count at `0x00b41f78` and the pointer at `0x00b41f7c`. For raw index `eax` from 0 upward, a row counts only when `eax < count`, the pointer at `base + eax * 4` is nonzero, and the uint32 at that object `at_0x18` is nonzero. The live counter starts at `-1` and increments for each such row. When it equals `ecx`, the function returns that raw index, including 0. A miss returns 0. Both results are 0, so a miss is not distinct from raw index 0.

`FrameScript_CoerceEnabled` reads the type of `edx` (`Lua_TypeFromIndex2adr`, not entered). Type 0 returns 0. Type 1 returns `Lua_TruthyFromIndex2adr` at `0x006f3660` (not entered). Type 3 returns the truncated number. Type 4 reads the C string. First byte `0x30`, `0x46`, `0x4e`, `0x66`, or `0x6e` returns 0. First byte `0x31` through `0x39`, `0x54`, `0x59`, `0x74`, or `0x79` returns 1. Otherwise `SStr_CmpNI` (not entered), length `0x7fffffff`, against the bytes at `0x00871460` (`off`) or the C string `disabled` at `0x00853758` returns 0 on a match. A match against the bytes at `0x0087145c` (`on`) or the C string `enabled` at `0x00853764` returns 1. Any other type or string returns the pushed default.

Compares: `lua_isnumber` against 0. The realm walk compares the live counter with the truncated index minus 1, the row pointer with 0, and `at_0x18` with 0.

`Glue_SelectRealmMatchingFlags` at `0x0046ea20` was entered. `ecx` is the raw index, `edx` is the coerce of index 2, and the stack dword is the coerce of index 3. It returns with `ret 4`. If the index is unsigned-greater than the uint32 at `0x00b41f78`, the index becomes 0. Stores: the index at `0x00837e98`; `edx` at `0x00b41fa8`; the first uint32 of the row object at `0x00837e9c`; the stack dword at `0x00b41fac`. The row is the uint32 at `(uint32 at 0x00b41f7c) + index * 4`. It then calls `ClientServices_RealmAt` at `0x005ab930` (not entered) while walking. A realm byte at `at_0x8` is tested against bit 0. A parallel table is the pointer at `0x00c0dfa0`, count at `0x00c0dfa4`, stride `0x14`. It compares `at_0x4` of that row with `at_0x4` of the realm result, and tests `at_0x8` and `at_0xc` of the row against 0. On a hit it calls `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with event id `0x12`, the C string `%d%d` at `0x0082e284`, and two uint32s, each one greater than an index in that walk (`0x0046eb33` and `0x0046ec34`). If no hit remains, it calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` = `0x9` (`0x0046ec21`). No packet opcode.

This script stores nothing itself. Failure return 0.

## SetCharCustomizeFrame

`SetCharCustomizeFrame` at `0x00471330`, catalog name `SetCharCustomizeFrame`, size 100. Catalog arguments: `frameName`. Return count 0. Sends no opcode.

Reads index 1 as type 3 or 4, then the C string at index 1. If the uint32 at `0x00cf0c5c` is 0, it reads the uint32 at `0x00ceef6c`.

Compares the type result with 0, and `0x00cf0c5c` with 0.

When `0x00cf0c5c` is 0, it stores `0x00ceef6c + 1` to both `0x00ceef6c` and `0x00cf0c5c`. `FrameScript_UserdataFromTableIfV10` at `0x0076c760` was entered. `ecx` is the name and `edx` is the uint32 at `0x00cf0c5c`. It calls `FrameScript_GetLuaState` at `0x007040d0` (not entered), pushes the name (`Lua_PushCStringOrNil` at `0x006f3890`, not entered), and calls `luaV_gettable_ReplaceSlot` at `0x006f3a40` (not entered) with `edx` = `0xffffd8ef`. If the type is not 5, `Lua_lua_settop` at `0x006f3080` (not entered) is called with `edx` = `0xfffffffe` and the function returns 0. If the type is 5, it calls `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) with a pushed 0 and `edx` = `0xffffffff`, then `lua_touserdata` at `0x006f3740` (not entered) with `edx` = `0xffffffff`, then `Lua_lua_settop` with `edx` = `0xfffffffd`. A null userdata returns 0. Otherwise it calls the code pointer at the uint32 loaded from the userdata, plus `0x10`, with the id from `edx`, and returns the userdata only when that call's `al` is nonzero. If this script's `eax` is nonzero, `SetCharCustomizeFrame_StoreArg` at `0x004707a0` (entered) stores it at `0x00b420f0`. A failed lookup stores nothing and still returns 0.

Failure return 0.

## SetCharCustomizeBackground

`SetCharCustomizeBackground` at `0x004713a0`, catalog name `SetCharCustomizeBackground`, size 58. Catalog arguments: `filename`. Return count 0. Sends no opcode.

Reads index 1 as type 3 or 4, then the C string at index 1.

Compares the type result with 0.

`M2Model_LinkPathAt1ccIfDevice` at `0x004707b0` was entered. If the pointer at `0x00b420f0` is nonzero, the string pointer is nonzero, and the first byte is not 0, it calls the code pointer at the uint32 loaded from that object, plus `0x94`, with the string. If the uint32 at object `at_0x318` is nonzero and the uint32 at `(uint32 at 0x00b42078) + 0x38` is nonzero, it calls `M2Model_LinkAt1ccAndIncRef` at `0x00712f70` (not entered). `ecx` at that call is the `at_0x38` pointer. The stack is the uint32 at object `at_0x318`, then 0. This script has no other store.

Failure return 0.

## SetSelectedRace

`SetSelectedRace` at `0x00471740`, catalog name `SetSelectedRace`, size 64. Catalog arguments: `index`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`, then `lua_tonumber` and `TheTruncateItCalls`. `ecx` to the callee is that integer minus 1.

Compares the `lua_isnumber` result with 0.

`CharCreate_SelectRaceIndexAndRebuild` at `0x00470cf0` was entered. It returns immediately when `ecx` is unsigned-above-or-equal to the uint32 at `0x00b4205c`, or when `ecx` equals the uint32 at `0x00b42068`. Otherwise the instruction at `0x00470d5a` stores `ecx` at `0x00b42068`. It then calls `CharComponent_StoreFiveCRandoms` at `0x004703c0` (not entered) with `ecx` pointing at `[ebp-0x16c]`. That local image is not transcribed. It calls `ChrClassesRec_Set8380f0AndRefillSections` at `0x00470f50` with `ecx` = 0 (entered, behavior under `SetSelectedClass`). It calls `CharCreate_BuildM2FromChrClasses` at `0x00470b70` (not entered) with `dl` = 1 and `ecx` pointing at the same local. It calls `NameGen_CopyMatchingRaceSexThenCount` at `0x00475480` (not entered) with `ecx` = `0x00b420b8` and two stack dwords: the pointer at `(uint32 at 0x00b42060) + (uint32 at 0x00b42068) * 4`, and the uint32 at `(uint32 at 0x00b42078) + 0x1c`.

Failure return 0.

## SetSelectedSex

`SetSelectedSex` at `0x00471780`, catalog name `SetSelectedSex`, size 64. Catalog arguments: `index`. Return count 0. Sends no opcode.

Reads index 1 the same way as `SetSelectedRace`. `ecx` to the callee is the truncated integer minus 1.

Compares the `lua_isnumber` result with 0.

`CharCreate_ApplyChoiceBelow3AndRebuild` at `0x00470e30` was entered. It returns when `ecx` is unsigned-above-or-equal to 3, or when `ecx` equals the uint32 at `(uint32 at 0x00b42078) + 0x1c`. It does not store the index to a global. It calls `0x004703c0` (not entered) with `ecx` pointing at `[ebp-0x16c]`. That local image is not transcribed. It calls `0x00470b70` (not entered) with `dl` = 1 and the same pointer. It calls `0x00475480` (not entered) with `ecx` = `0x00b420b8`, the pointer at `(uint32 at 0x00b42060) + (uint32 at 0x00b42068) * 4`, and this function's index.

Failure return 0.

## SetSelectedClass

`SetSelectedClass` at `0x004717c0`, catalog name `SetSelectedClass`, size 64. Catalog arguments: `index`. Return count 0. Sends no opcode.

Reads index 1 the same way. `ecx` is the truncated integer minus 1.

Compares the `lua_isnumber` result with 0.

`ChrClassesRec_Set8380f0AndRefillSections` at `0x00470f50` was entered. It returns when `ecx` is unsigned-above-or-equal to the uint32 at `0x00b42080`. Otherwise it reads the pointer at `(uint32 at 0x00b42084) + ecx * 4`, then the uint32 at that pointer. If that uint32 equals the uint32 at `0x008380f0`, it returns. Otherwise it stores that uint32 at `0x008380f0` and tail-jumps to `CharCreate_FillTwelveSectionsForMatch` at `0x00470800` (not entered) with `ecx` still the pointer from the table.

Failure return 0.

## SetCharacterCreateFacing

`SetCharacterCreateFacing` at `0x00471930`, catalog name `SetCharacterCreateFacing`, size 69. Catalog arguments: `degrees`. Return count 1 on the success path. No Lua push runs on that path. Sends no opcode.

Reads index 1 with `lua_isnumber`, then `lua_tonumber`. The value is multiplied by the dword float at `0x007ffaac` (`0x3c8efa35`) and passed as a stack float. The callee returns with `ret 4`.

Compares the `lua_isnumber` result with 0.

`M2Model_BuildXformUnitZScale` at `0x00470a50` was entered. It always stores that float at `0x00b420f4`. It reads the uint32 at `0x00b42078`, then the uint32 at that object `at_0x38`. If that second uint32 is nonzero, it calls `M2Model_BuildXformAtBc` at `0x00710650` (not entered) with `ecx` equal to it. The stack is a pointer to three floats `0, 0, 0`, the facing float, a pointer to three floats `0, 0, 0x3f800000`, and a pointer to three floats `0x3f800000, 0x3f800000, 0x3f800000`.

Failure return 0.

## SetCharSelectModelFrame

`SetCharSelectModelFrame` at `0x004731c0`, catalog name `SetCharSelectModelFrame`, size 100. Catalog arguments: `frameName`. Return count 0. Sends no opcode.

Same reads, compares, and `0x00cf0c5c` / `0x00ceef6c` update as `SetCharCustomizeFrame`, including the same id global. The userdata callee is the same `0x0076c760`. On a nonzero result, `SetCharSelectModelFrame_StoreArg` at `0x00472100` (entered) stores it at `0x00b42174`.

Failure return 0.

## SetCharSelectBackground

`SetCharSelectBackground` at `0x00473230`, catalog name `SetCharSelectBackground`, size 58. Catalog arguments: `filename`. Return count 0. Sends no opcode.

Reads index 1 as type 3 or 4, then the C string at index 1.

Compares the type result with 0.

`CharSelectModelFrame_SetStringStorePair` at `0x00472110` was entered. If the pointer at `0x00b42174` is nonzero, the string pointer is nonzero, and the first byte is not 0, it calls the code pointer at the uint32 loaded from that object, plus `0x94`, with the string. If the uint32 at object `at_0x318` is nonzero, it calls `WEntity_StorePair3bc` at `0x007134b0` (not entered) with `ecx` equal to that uint32. The stack is the address of `LightState_ZeroAndStore4_2` at `0x00472150` (not entered), then 0.

Failure return 0.

## SetCharacterSelectFacing

`SetCharacterSelectFacing` at `0x00473670`, catalog name `SetCharacterSelectFacing`, size 69. Catalog arguments: `degrees`. Return count 1 on the success path. No Lua push runs on that path. Sends no opcode.

Reads index 1 the same way as `SetCharacterCreateFacing`, multiplies by the same dword float at `0x007ffaac`, and passes the stack float to `M2Model_BuildUnitXformIfScene38` at `0x004730e0` (entered, `ret 4`).

Compares the `lua_isnumber` result with 0.

The callee stores the float at `0x00b4217c` only when the uint32 at `0x00b42178` is nonzero. The xform call is reached only when that store ran, the uint32 at `0x00b42140` is nonzero, and the uint32 at `at_0x38` of the pointer loaded from `0x00b42144 + (uint32 at 0x0083856c) * 0x120 + 0x110` is nonzero. The call is `0x00710650` (not entered) with that `at_0x38` pointer in `ecx` and the same three float triples and facing float as the create facing callee. The script still returns 1 when the store is skipped.

Failure return 0.

## SetCVar

`SetCVar` at `0x00488c10`, catalog name `SetCVar`, size 211. Catalog arguments: `cvar, value [, "scriptCvar"`. Return count 0. Sends no opcode.

Reads index 1 as type 3 or 4, then the C string at index 1. That string is `ecx` to `ConsoleVar_FindRecordIfFlag31`. On a record, it reads the uint32 at record `at_0x1c`. It then reads index 2 with `lua_tostring_Index2adr`. If that pointer is 0, the text pointer becomes the C string `0` at `0x0082e570`. After `ConsoleVar_Set`, it reads the type of index 3. When that type is 3 or 4, it reads the C string at index 3.

Compares the index-1 type result with 0, the record pointer with 0, bit 2 of `at_0x1c` with 1 (`shr` by 2, then `test al, 1`), the index-2 string with 0, and the index-3 type result with 0. A null record calls `luaL_error` with the C string `Couldn't find CVar named '%s'` at `0x00842310` and the name. Bit 2 set calls `luaL_error` with the C string `"%s" is read-only` at `0x00842348` and the name. Both return 0. A missing index 3 does not error.

`ConsoleVar_Set` is called on the record with the text. When index 3 is type 3 or 4, it calls `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) with event id `0x138`, the C string `%s%s` at `0x0082e424`, the index-3 string, and the value string. No packet opcode.

Failure return 0.

## SetCVarDefault

`SetCVarDefault` at `0x00488cf0`, catalog name `SetCVarDefault`, size 122. Catalog arguments: `cvar`. Return count 1 on the success path. Sends no opcode.

Reads index 1 as type 3 or 4, then the C string at index 1, and looks it up with `ConsoleVar_FindRecordIfFlag31`. On a record, it reads the uint32 at record `at_0x30`.

Compares the type result with 0, the record with 0, and `at_0x30` with 0. A null record calls `luaL_error` with the string at `0x00842310` and returns 0.

It does not store. If `at_0x30` is nonzero, it calls `Lua_PushCStringOrNil` at `0x006f3890` (not entered) with `edx` equal to that pointer and returns 1. If it is 0, it calls `Lua_lua_pushnil` at `0x006f37f0` (not entered) and returns 1.

Failure return 0.

## SetWorldDetail

`SetWorldDetail` at `0x00488dd0`, catalog name `SetWorldDetail`, size 225. Catalog arguments: `value`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`, then `lua_tonumber` and `TheTruncateItCalls`.

Compares the `lua_isnumber` result with 0. The truncated int must be signed-greater-or-equal to 0 and signed-less than 3. Otherwise `luaL_error` is called with the C string `value must be in the range 0, 2` at `0x008423b8` and the function returns 0.

For index 0, 1, or 2 it reads the uint32 at `0x00804518 + index * 4`, which is `0x10`, `0x20`, or `0x30`, formats it with `%d` at `0x00835154` into a `0x20`-byte stack buffer, looks up the C string `frillDensity` at `0x008423d8`, and calls `ConsoleVar_Set` with that buffer. It then reads the dword float at `0x00804524 + index * 4`: `0x3d8f5c29`, `0x3d23d70a`, or `0x3c23d70a`. Those are pushed as a qword and formatted with `%f` at `0x00835160`. It looks up the C string `smallCull` at `0x008423ac` and calls `ConsoleVar_Set` again. A null hash result is not tested. `SStr_PrintfVaStack` was not entered.

Failure return 0.

## SetWaterDetail

`SetWaterDetail` at `0x00488ed0`, catalog name `SetWaterDetail`, size 35. Catalog arguments: `value`. Return count 0. Sends no opcode.

The body only rejects a bad argument. It calls `lua_isnumber` on index 1. If that result is 0, it calls `luaL_error` with its usage string. It does not read the number, does not store, and does not call anything else. Both paths return 0.

## SetFarclip

`SetFarclip` at `0x00488f30`, catalog name `SetFarclip`, size 126. Catalog arguments: `value`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`. On a hit, looks up the C string `farclip` at `0x00842428` before reading the number, then `lua_tonumber`. The qword is formatted with `%f` at `0x00835160` into a `0x10`-byte stack buffer and passed to `ConsoleVar_Set` on the hash result. A null result is not tested.

Compares the `lua_isnumber` result with 0. No other compare. No store in this body.

Failure return 0.

## SetTerrainMip

`SetTerrainMip` at `0x00488fe0`, catalog name `SetTerrainMip`, size 124. Catalog arguments: `value`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`, then `lua_tonumber` and `TheTruncateItCalls`. The formatted integer is `1` minus that truncated dword.

Compares the `lua_isnumber` result with 0.

Formats it with `%d` at `0x00835154` into a `0x10`-byte stack buffer, looks up the C string `shadowLevel` at `0x0084244c`, and calls `ConsoleVar_Set`. A null result is not tested. No store in this body.

Failure return 0.

## SetDoodadAnim

`SetDoodadAnim` at `0x00489090`, catalog name `SetDoodadAnim`, size 126. Catalog arguments: `value`. Return count 0. Sends no opcode.

Same control as `SetFarclip`, with the C string `doodadAnim` at `0x00842474`. The lua number is formatted with `%f` into a `0x10`-byte buffer and passed to `ConsoleVar_Set`. A null hash result is not tested. No store in this body.

Compares the `lua_isnumber` result with 0. Failure return 0.

## SetTexLodBias

`SetTexLodBias` at `0x00489140`, catalog name `SetTexLodBias`, size 126. Catalog arguments: `value`. Return count 0. Sends no opcode.

Same control as `SetFarclip`, with the C string `texLodBias` at `0x0084249c`. The lua number is formatted with `%f` into a `0x10`-byte buffer and passed to `ConsoleVar_Set`. A null hash result is not tested. No store in this body.

Compares the `lua_isnumber` result with 0. Failure return 0.

## SetGamma

`SetGamma` at `0x004891f0`, catalog name `SetGamma`, size 132. Catalog arguments: `value`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`. On a hit, looks up the C string `gamma` at `0x008424c4`, then `lua_tonumber`. `fsubr` replaces that value with the qword at `0x008015b8` minus the lua number. That qword is `0x3ff0000000000000`. The result is formatted with `%f` into a `0x10`-byte buffer and passed to `ConsoleVar_Set`. A null hash result is not tested. No store in this body.

Compares the `lua_isnumber` result with 0. Failure return 0.

## SetBaseMip

`SetBaseMip` at `0x004892b0`, catalog name `SetBaseMip`, size 127. Catalog arguments: `value`. Return count 0. Sends no opcode.

Reads index 1 with `lua_isnumber`. On a hit, looks up the C string `baseMip` at `0x008424e4`, then `lua_tonumber`. `fsubr` replaces that value with the qword `1.0` at `0x008015b8` minus the lua number, then `TheTruncateItCalls` chops it. The low dword is formatted with `%d` into a `0x10`-byte buffer and passed to `ConsoleVar_Set`. A null hash result is not tested. No store in this body.

Compares the `lua_isnumber` result with 0. Failure return 0.

## SetCursor

`SetCursor` at `0x00489490`, catalog name `SetCursor`, size 285. Catalog arguments: `cursor or nil`. Return count 0 when the type is 0 or the string pointer is 0. Return count 1 when a number or nil is pushed. Sends no opcode.

Reads the type of index 1 (`Lua_TypeFromIndex2adr`, not entered). Type 0 takes the nil path and does not read a string. Any other type reads index 1 with `lua_tostring_Index2adr`.

Compares the type with 0, the string pointer with 0, and each `SStr_CmpNI` result with 0. The compare length is `0x7fffffff`. The eight pairs, id then C string, are `1` / `POINT_CURSOR` at `0x008425a4`, `2` / `CAST_CURSOR` at `0x00842598`, `3` / `BUY_CURSOR` at `0x0084258c`, `4` / `ATTACK_CURSOR` at `0x0084257c`, `0x15` / `POINT_ERROR_CURSOR` at `0x00842568`, `0x16` / `CAST_ERROR_CURSOR` at `0x00842554`, `0x17` / `BUY_ERROR_CURSOR` at `0x00842540`, and `0x18` / `ATTACK_ERROR_CURSOR` at `0x0084252c`. The loop stops at 8.

Type 0 calls `thunk_GxPalette_StoreBe2c2cThenBlit` at `0x00523d30` (entered). That loads `ecx` from the uint32 at `0x00be2c4c` and jumps to `GxPalette_StoreBe2c2cThenBlit` at `0x00523c20` (entered). The script then returns 0 and pushes nothing. A null string calls `luaL_error` and returns 0. A name match calls `0x00523c20` with `ecx` equal to the id above, then pushes the double `1.0` (`0`, `0x3ff00000`) through `lua_pushnumber` at `0x006f3810` (not entered) and returns 1. No match calls `Cursor_LoadBlp32Mode29` at `0x00523c40` (entered) with the string. A zero return pushes nil through `0x006f37f0` (not entered) and returns 1. A nonzero return pushes `1.0` and returns 1.

`GxPalette_StoreBe2c2cThenBlit` compares `ecx` with the uint32 at `0x00be2c2c`. If they differ, it stores `ecx` at `0x00be2c2c` and calls `CGxDevice_BlitPalette4k` at `0x00523790` (not entered).

`Cursor_LoadBlp32Mode29` returns 1 without storing when `0x00be2c2c` is already `0x29` and `SStr_CmpNI` of the C string at `0x00be2c70` against the argument, length `0x7fffffff`, returns 0. Otherwise it calls `Texture_OpenForcedBlp` at `0x00449610`, `TextureGetMips_WaitField120` at `0x0044ae00`, and `TextureGetDimensions_Wait144` at `0x0044b3b0` (none entered). Both returned sizes are compared with `0x20`. On that match it stores `0x29` at `0x00be2c2c`, copies `0x400` uint32s from the mip pointer to `0x00c0bd80`, calls `0x00523790`, and calls `SStr_CopyCapped` at `0x0064a5a0` (not entered) to copy the name into `0x00be2c70` with count `0x104`. It then calls `Fastcall_ReleaseAndDeleteAtZero` at `0x0041aed0` (not entered). A failed open or a size other than `0x20` returns 0 after that release when an open happened.

Failure return 0. The not-found cursor path is not a failure return: it returns 1 after pushing nil.

## SetupFullscreenScale

`SetupFullscreenScale` at `0x0048c270`, catalog name `SetupFullscreenScale`, size 232. Catalog arguments: `frame`. Return count 0. Sends no opcode.

Reads the type of index 1. It must be 5. It calls `luaH_getnum_CopyFourAdvanceTop` (not entered) with a pushed 0 and `edx` = 1, then `lua_touserdata` (not entered) with `edx` = `0xffffffff`, then `Lua_lua_settop` (not entered) with `edx` = `0xfffffffe`. If the uint32 at `0x00cf0c10` is 0, it reads the uint32 at `0x00ceef6c`.

Compares the type with 5, the userdata with 0, `0x00cf0c10` with 0, and the byte from the indirect call with 0. A bad type calls `luaL_error` and returns 0. A null userdata calls `luaL_error` and returns 0. A zero byte from the indirect call calls `luaL_error` and returns 0.

When `0x00cf0c10` is 0, it stores `0x00ceef6c + 1` to both `0x00ceef6c` and `0x00cf0c10`. It calls the code pointer at the uint32 loaded from the userdata, plus `0x10`, with that id pushed and `ecx` equal to the userdata. `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` was entered. It only returns the float at `0x00832a4c`. The file image of that float is `0x3f800000`. The script compares that x87 value with the qword `1.0` at `0x008015b8` (`fcomp`, then `test ah, 5`). Below that double, it calls `CSimpleFrame_SetScale` at `0x0076ac10` (entered) with the loaded float and a pushed 0. Otherwise it calls the same function with `0x3f800000` and a pushed 0.

`CSimpleFrame_SetScale` is `__thiscall`. `ecx` is the userdata. The float is the first stack argument and the 0 byte is the second. When that byte is 0, it compares the absolute difference of the new float and the float at object `at_0xb8` with the dword float at `0x008029d4` (`0x34800000`). If the difference is below that constant, it does not store. Otherwise it stores the float at object `at_0xb8` and calls the code pointer at the uint32 loaded from the object, plus `0x8c`, with the byte argument.

Failure return 0.

Not entered: 0x00402ba0, 0x0041aed0, 0x0042a320, 0x00443d30, 0x00449610, 0x0044ae00, 0x0044b3b0, 0x004703c0, 0x00470800, 0x00470b70, 0x00472150, 0x00475480, 0x00523790, 0x005ab930, 0x0063db90, 0x0063e0b0, 0x00646430, 0x0064a4c0, 0x0064a5a0, 0x0064a620, 0x0064a7f0, 0x0064b3f0, 0x006f3080, 0x006f3400, 0x006f3620, 0x006f3660, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f3a40, 0x006f3bc0, 0x006f4940, 0x00703e50, 0x00703f50, 0x007040d0, 0x00710650, 0x00712f70, 0x007134b0
