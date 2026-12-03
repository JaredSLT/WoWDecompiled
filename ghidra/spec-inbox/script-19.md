# script-19

Script bodies below. `ecx` on entry is the Lua state. A stack index is the `edx` passed to the Lua helper. A usage string is the `luaL_error` argument, not the read set. No function here reads an inbound packet. An outbound opcode is recorded only when this body appends it. None of these bodies append one. Callees were not opened.

`TheTruncateItCalls` is `0x0040a2b0`. `lua_isnumber` is `0x006f34d0`. `lua_tonumber` is `0x006f3620`. `Lua_TypeTagIs3Or4` is `0x006f3510`. `Lua_TypeFromIndex2adr` is `0x006f3400`. `lua_tostring_Index2adr` is `0x006f3690`. `luaL_error` is `0x006f4940`. `FrameScript_CoerceEnabled` is `0x006f1c10`. `luaH_getnum_CopyFourAdvanceTop` is `0x006f3bc0`. `lua_touserdata` is `0x006f3740`. `Lua_lua_settop` is `0x006f3080`. `Lua_PushCStringOrNil` is `0x006f3890`. `luaV_gettable_ReplaceSlot` is `0x006f3a40`. The float at `0x007ffd74` is 0.0. The float at `0x007ff9d8` is 1.0. The float at `0x007ffe58` is 255.0. The float at `0x007ffa24` is 0.5. The float at `0x007ffd68` is 1024.0. The float at `0x008029d4` is the dword `0x34800000`. The float at `0x008026c8` is the dword `0x3b808081`.

Member `this` resolution, where a section says it uses that check: if the named type-id global is 0, both it and `DAT_00ceef6c` become `DAT_00ceef6c + 1`. Lua index 1 must compare equal to 5 from `Lua_TypeFromIndex2adr`. If not, `luaL_error` gets `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)` at `0x00847ef8`, the userdata is set to 0, and the body continues. If it is 5, `luaH_getnum_CopyFourAdvanceTop` is called with index 1 and a pushed 0, `lua_touserdata` uses `edx = -1`, and `Lua_lua_settop` uses `edx = -2`. A null userdata errors with `Attempt to find 'this' in non-framescript object` at `0x00847ec0` and continues as null. Otherwise the pointer at offset 0 of the userdata is followed and the function at `+0x10` is called with the type id; a zero byte errors with `Wrong object type for member function` at `0x00847e98` and continues as null. A later `+0x4` call on that same pointer returns a C string, and 0 means the string `<unnamed>` at `0x0084c7f0`. Those two slots are not a recovered class. After `luaL_error`, the bytes that follow it still execute; usage paths then return 0.

The scale step used by the resize and backdrop numbers: `0x0041ad70`, then `fmul` the float at `0x007ffd68`, then `fdivr` by the script float (script value divided by that product), then `0x0041ae60`. The float left in `st0` is what this body stores or pushes. Those two callees were not entered.

## SetBuybackItem

`0x00536300`, catalog name `SetBuybackItem`, size 401. The slot is Lua index 2. Return count 0. Failure return 0. Sends no opcode.

Index 2 must be a number. If not, `luaL_error` with `Usage: SetBuybackItem(slot)` at `0x00855634` and return 0. That test is before the `this` check. The `this` check uses type id `DAT_00c0d414`.

`TheActivePlayerGetter` at `0x00468550` is called with a pushed `0x90`. `TheTypedLookup` at `0x00468460` gets `ecx` `0x10`, `edx` `0x008364b4` (`..\Object/ObjectClient/Player_C.h`), and the getter's `eax` then `edx` pushed. Index 2 is truncated and decremented. If that value is unsigned below the uint32 at `0x00bddfac`, the slot id is the uint32 at `0x00bddf24 + index*4`. Otherwise the slot id is 0.

Return 0 if the player is 0, the slot id is 0, or the slot id is unsigned `>=` the uint32 at player `at_0x1d38`. Otherwise the pointer at player `at_0x1d3c` is read, and the two uint32s at `that + slot_id*8` and `+4` are OR'd. Zero returns 0. Nonzero pushes the slot id and calls `Bag_C_ItemAtSlot` at `0x006228a0`. A zero item returns 0.

A nonzero item reads the pointer at item `at_0x8`. Its first two uint32s are one pair. The uint32 at item `at_0xc` is kept. The pointer at player `at_0x8` supplies the other pair. `Tooltip_SetItem` at `0x0052b650` is called with `ecx` the userdata, and, nearest the call first, the item `at_0xc` uint32, the pointer to the player pair, the pointer to the item pair, then six zeros. Return 0. This body does not store a field of the userdata.

## SetSelectedFriend

`0x005ad210`, catalog name `SetSelectedFriend`, size 69. One argument, stack index 1. No `this` check. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: SetSelectedFriend(index)` at `0x0085da44` and return 0. Truncate, then `dec`. `ecx` is the uint32 at `0x00c28168`. The decremented index is pushed. `SetSelectedFriend_CopyGuidOrZero` at `0x005ae4d0` is called. `xor eax, eax`. No compare of the index in this body. No opcode.

## SetSelectedIgnore

`0x005ad520`, catalog name `SetSelectedIgnore`, size 69. One argument, stack index 1. No `this` check. Return count 0. Failure return 0.

Same control as `SetSelectedFriend`. The error string at `0x0085dae4` is `Usage: SetSelectedIgnore(index)`. `ecx` is the same uint32 at `0x00c28168`. The decremented index is pushed to `SetSelectedIgnore_CopyGuidOrZero` at `0x005ae5f0`. Return 0. No opcode.

## SetModel

No catalog name. The Usage string is referenced by the function at `0x0076d950`, size 251 (`Model_SetModel` in symbols.json). Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must pass `Lua_TypeTagIs3Or4`. Failure calls `+0x4` and `luaL_error` with `Usage: %s:SetModel("file")` at `0x00878b28`, using `<unnamed>` when that call returns 0, and returns 0.

On success, index 2 is a C string. It is pushed, `ecx` is the object, and the function pointer at `*(object)+0x94` is called. The uint32 at object `at_0x318` is then read. Nonzero returns 0. Zero calls `luaL_error` with `Invalid model file: %s` at `0x00878b44` and the same C string, and returns 0. No other store in this body.

## SetFacing

No catalog name. The Usage string is referenced by the function at `0x0076dce0`, size 236 (`Model_SetFacing` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. Failure uses `+0x4` and `luaL_error` with `Usage: %s:SetFacing(facing)` at `0x00878b5c`, or `<unnamed>`, and returns 0. Success: `lua_tonumber` of index 2, then `fstp` that float at object `at_0x39c`. Return 0. No opcode.

## SetScale

No catalog name. The Usage string is referenced by the function at `0x0076ddd0`, size 236 (`Model_SetScale` in symbols.json). This is the model method, between `SetFacing` and `SetSequence`, not the frame method at `0x00775140`. Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. Failure uses `Usage: %s:SetScale(scale)` at `0x00878b78` the same way as `SetFacing`. Success stores the `lua_tonumber` float at object `at_0x3a0`. Return 0. No opcode.

## SetSequence

No catalog name. The Usage string is referenced by the function at `0x0076dec0`, size 243 (`Model_SetSequence` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. Failure uses `Usage: %s:SetSequence(sequence)` at `0x00878b94`. Success truncates index 2, pushes that dword, sets `ecx` to the object, and calls `CSimpleModel_DispatchCommandIfReady` at `0x0076cf50`. Return 0. This body does not store the sequence. No opcode.

## SetSequenceTime

No catalog name. The Usage string is referenced by the function at `0x0076dfc0`, size 277 (`Model_SetSequenceTime` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 and index 3 must both be numbers. If either fails, `luaL_error` with `Usage: %s:SetSequenceTime(sequence, time)` at `0x00878bb4` and return 0. Both are truncated. The body pushes the index-3 dword, then the index-2 dword, sets `ecx` to the object, and calls `CSimpleModel_CommandOpcodeIf318Ret1` at `0x0076cf80`. The value nearest the call is the truncated index 2. Return 0. No store in this body. No opcode.

## SetCamera

No catalog name. The Usage string is referenced by the function at `0x0076e0e0`, size 243 (`Model_SetCamera` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. Failure uses `Usage: %s:SetCamera(index)` at `0x00878be0`. Success truncates index 2, pushes it, sets `ecx` to the object, and calls `CSimpleFrame_SetModelAnim320` at `0x0076cec0`. Return 0. No store in this body. No opcode.

## SetLight

No catalog name. The Usage string is referenced by the function at `0x0076e1e0`, size 1516 (`FrameScript_SetLight` in symbols.json). Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. If not, `luaL_error` with `Usage: %s:SetLight(enabled[, omni, dirX, dirY, dirZ, ambIntensity[, ambR, ambG, ambB], dirIntensity[, dirR, dirG, dirB]])` at `0x00878c00` and return 0. The record is not built on that path.

On success, `M2Light_ResetDefaults` at `0x0071b4a0` is called with `ecx` the address of a stack record. Index 2 is truncated. `neg` / `sbb` / `neg` turns 0 into 0 and any other value into 1. That dword is pushed and `LightRec_SetEnabledAndLink` at `0x0071b780` is called with `ecx` the record. The uint32 at record `at_0x60` is read. Zero calls `InitSlot_FrameScript_SetLight_1` at `0x0071b610` on the record and returns 0. The copy at `0x0076cf30` is not reached.

Nonzero requires indexes 3, 4, 5, 6, and 7 to be numbers. Any miss calls `0x0071b610` and then the same usage `luaL_error`, and returns 0. Index 3 is truncated and `LightRec_StoreTypeAndRelink` at `0x0071b620` is called with `ecx` the record. This body then compares the uint32 at record `at_0x8` with 1.

Indexes 4, 5, and 6 are `lua_tonumber` floats, written as three dwords with index 4 in the first, index 5 in the second, and index 6 in the third. Equal to 1 calls `LightRec_SetPosAndRelink` at `0x0071b650`. Any other value calls `CharacterModelBase_CopyNormalizeVec3` at `0x0071b6a0`. Both get `ecx` the record and `eax` the three-float address.

Index 7 is stored as a float. A local dword is set to `0xffffffff`. `fabs` of index 7 is `fcomp`'d with the float at `0x008029d4`, then `test ah, 5` / `jnp`. The jump skips the next three reads and leaves the `0xffffffff` in place. The other path requires indexes 8, 9, and 10 to be numbers; a miss takes the usage cleanup above. Each is clamped with the same `fcom` / `test ah, 5` pair used below for `SetAlpha`: below 0.0 becomes 0.0, and not-below 1.0 becomes 1.0. `TheTruncateItCalls_PackBeU32` at `0x0076f900` is called with `ecx` the address of that `0xffffffff` slot. The pushes, first to last, are index 10, index 9, index 8, then the bits `0x3f800000`. The constant is nearest the call. After that call `edi` is set to 11.

Both the skip and the pack meet at the unpack. The dword in the slot is split into bytes, each `fild`'d and multiplied by the float at `0x008026c8`, then multiplied by the index-7 float. Those three floats are stored at record `at_0x30`, `at_0x34`, and `at_0x38`.

The next `lua_isnumber` uses `edi`. That is 11 if indexes 8, 9, and 10 were read, and 8 if the `jnp` skipped them. A zero result jumps to the copy and does not write `at_0x3c`. A nonzero result does `inc edi`, then `lua_tonumber` of the index from before the `inc`, and stores that float. `ebx` is set to `0xffffffff`. `fabs` of this float uses the same `fcomp` / `jnp` against `0x008029d4`. The jump keeps `0xffffffff`. Otherwise indexes `edi`, `edi+1`, and `edi+2` (the incremented value) must be numbers, or the jump to the unpack is taken with `ebx` still `0xffffffff`. The three channels are clamped the same way, multiplied by 255.0, added to 0.5, truncated, and packed into `ebx`.

The unpack at that join scales the bytes of `ebx` by the float at `0x008026c8`, multiplies by the second intensity float, and stores three floats at record `at_0x3c`, `at_0x40`, and `at_0x44`. `FrameScript_SetLight_Copy27Dwords` at `0x0076cf30` is then called with `ecx` the object and the record pointer pushed. `0x0071b610` runs on the record. Return 0.

## SetFogNear

No catalog name. The Usage string is referenced by the function at `0x0076f1e0`, size 236 (`Model_SetFogNear` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. Failure uses `Usage: %s:SetFogNear(value)` at `0x00878ca4`. Success stores the `lua_tonumber` float at object `at_0x3ac`. Return 0. No opcode.

## SetFogFar

No catalog name. The Usage string is referenced by the function at `0x0076f390`, size 236 (`CSimpleModelScript_SetFogFar` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c5c`. Index 2 must be a number. Failure uses `Usage: %s:SetFogFar(value)` at `0x00878cc0`. Success stores the `lua_tonumber` float at object `at_0x3b0`. Return 0. No opcode.

## SetFrameStrata

No catalog name. The Usage string is referenced by the function at `0x00774360`, size 310 (`CSimpleFrameScript_SetFrameStrata` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Index 2 must pass `Lua_TypeTagIs3Or4`. Failure uses `Usage: %s:SetFrameStrata(level)` at `0x008795b8` and returns 0. Success reads index 2 as a C string. `FrameXML_LookupFrameStrata` at `0x006f17d0` gets `ecx` that string and `edx` the address of a local. A zero `eax` reads index 2 as a C string again and calls `luaL_error` with `%s:SetFrameStrata(): Unknown frame strata: %s` at `0x008795d8`, the name from `+0x4` or `<unnamed>`, and that string, then returns 0.

A nonzero `eax` pushes the local dword, sets `ecx` to the object, and calls `CSimpleFrame_SetStrataC0` at `0x0076a470`. Return 0. This body does not store the strata. No opcode.

## SetFrameLevel

No catalog name. The Usage string is referenced by the function at `0x00774560`, size 279 (`CSimpleFrameScript_SetFrameLevel` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Index 2 must be a number. Failure uses `Usage: %s:SetFrameLevel(level)` at `0x00879608` and returns 0. The number is truncated. Signed below 0 calls `luaL_error` with `%s:SetFrameLevel(): Passed negative frame level: %d` at `0x00879628`. The pushes nearest the format are the name (`+0x4` or `<unnamed>`) then the truncated level. Return 0.

Signed `>= 0` pushes 0, pushes the truncated level, sets `ecx` to the object, and calls `CSimpleFrame_SetLevelC4` at `0x0076a4f0`. Return 0. This body does not store the level. No opcode.

## SetScript

No catalog name. The Usage string is referenced by the function at `0x007748d0`, size 368 (`CSimpleFrameScript_SetScript` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Index 2 must pass `Lua_TypeTagIs3Or4`. Index 3 must be type tag 6, or type tag 0. Any other combination calls `luaL_error` with `Usage: %s:SetScript("type", function)` at `0x008796b4` and returns 0.

Index 2 is a C string in `edx`. The function pointer at `*(object)+0xc` is called with `ecx` the object. A zero `eax` calls `luaL_error` with `%s doesn't have a "%s" script` at `0x00879678`, the name from `+0x4` or `<unnamed>`, and index 2 read again as a C string, and returns 0.

A nonzero `eax` is pushed to `FrameScript_RawsetiTwiceIfArgNonzero` at `0x00702670`. `luaL_ref_FreeList1` at `0x006f5310` is called with `edx` `0xffffd8f0` and `ecx` the Lua state. `setle` records whether that `eax` is signed `<= 0`. `dec` of that flag, then `and` with `eax`, is stored as the uint32 at the pointer's `at_0x0`: the ref when `eax` is signed `> 0`, otherwise 0. The uint32 at `0x00ceeac0` is stored at that pointer's `at_0x4`. Return 0. No opcode.

## SetAlpha

No catalog name. The Usage string is referenced by the function at `0x00774e90`, size 293 (`FrameScript_SetAlpha` in symbols.json). The manifest text is `alpha 0 to 1`, which is this string, not the other `SetAlpha(alpha)` strings. Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Index 2 must be a number. Failure uses `Usage: %s:SetAlpha(alpha 0 to 1)` at `0x00879724` and returns 0. The number is `fcom`'d with 0.0. `test ah, 5` / `jp` is the not-below path; falling through replaces it with 0.0. It is then `fcom`'d with 1.0. `test ah, 5` / `jnp` keeps it; the other path replaces it with 1.0. The result is multiplied by 255.0, truncated, pushed, and the function pointer at `*(object)+0x28` is called with `ecx` the object. Return 0. This body does not store the alpha byte. No opcode.

## SetID

No catalog name. The Usage string is referenced by the function at `0x00775340`, size 241 (`FrameScript_SetID` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Index 2 must be a number. Failure uses `Usage: %s:SetID(ID)` at `0x0087976c` and returns 0. The number is truncated and stored as a uint32 at object `at_0xb0`. Return 0. No sign compare. No opcode.

## SetHitRectInsets

No catalog name. The Usage string is referenced by the function at `0x00775d50`, size 463 (`FrameScript_SetHitRectInsets` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Indexes 2, 3, 4, and 5 must all be numbers. Any miss uses `Usage: %s:SetHitRectInsets(left, right, top, bottom)` at `0x00879780` and returns 0. Each number goes through the scale step above. The four results are pushed in this order: index 5, index 4, index 3, index 2. The value nearest the call is scaled index 2. `ecx` is the object. `CSimpleFrame_SetHitRectInsets` at `0x0076b1b0` is called. Return 0. This body does not store the four floats. No opcode.

## SetMinResize

No catalog name. The Usage string is referenced by the function at `0x00776020`, size 369 (`FrameScript_SetMinResize` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Indexes 2 and 3 must both be numbers. A miss uses `Usage: %s:SetMinResize(minWidth, minHeight)` at `0x008797b8` and returns 0.

This body first copies the four uint32s at object `at_0x80`, `at_0x84`, `at_0x88`, and `at_0x8c` into locals. Index 2 is scaled and replaces the copy of `at_0x84`. Index 3 is scaled and replaces the copy of `at_0x80`. The four dwords are written back: `at_0x80` is scaled index 3, `at_0x84` is scaled index 2, `at_0x88` and `at_0x8c` are the values just read. Return 0. No opcode.

## SetMaxResize

No catalog name. The Usage string is referenced by the function at `0x007762a0`, size 369 (`FrameScript_SetMaxResize` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf0c10`. Indexes 2 and 3 must both be numbers. A miss uses `Usage: %s:SetMaxResize(maxWidth, maxHeight)` at `0x008797e4` and returns 0.

The same four uint32s at `at_0x80` through `at_0x8c` are copied. Scaled index 2 replaces the copy of `at_0x8c`. Scaled index 3 replaces the copy of `at_0x88`. Written back: `at_0x80` and `at_0x84` stay the values just read, `at_0x88` is scaled index 3, and `at_0x8c` is scaled index 2. Return 0. No opcode.

## SetBackdrop

No catalog name. The Usage string is referenced by the function at `0x007776e0`, size 1243 (`CSimpleFrameScript_SetBackdrop` in symbols.json). Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00cf0c10`. Index 2's type tag is read with `Lua_TypeFromIndex2adr`. Tag 0 pushes that 0, sets `ecx` to the object, calls `CSimpleFrame_ReplaceBackdrop` at `0x0076a5d0`, and returns 0. Any tag other than 0 or 5 calls `luaL_error` with `Usage: %s:SetBackdrop(nil or {bgFile = "bgFile", edgeFile = "edgeFile", tile = false, tileSize = 0, edgeSize = 32, insets = { left = 0, right = 0, top = 0, bottom = 0 }})` at `0x008798a8` and returns 0.

Tag 5 allocates `0x68` bytes through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0`. The pushes are 0, the line number `0x32f`, the C string `E:\build\buildWoW\ENGINE\Source\Frame\CSimpleFrameScript.cpp` at `0x00879504`, and `0x68`. A zero `eax` leaves the backdrop pointer at 0 and skips the ctor. A nonzero `eax` is `ecx` to `ZeroKey_CtorTwoRepsStoreMinus1` at `0x0077e5f0`, and `edi` becomes that call's `eax`. The later stores use that pointer even when it is 0.

Each named field is pushed with `Lua_PushCStringOrNil`, then `luaV_gettable_ReplaceSlot` with `edx` `-2`, then read from the top, then `Lua_lua_settop` with `edx` `-2`. The exe strings, in order, are `bgFile` at `0x008798a0`, `edgeFile` at `0x00879894`, `tile` at `0x0087988c`, `tileSize` at `0x00879880`, `edgeSize` at `0x00879874`, and `insets` at `0x0087986c`. Inside `insets`, the strings are `left` at `0x00871588`, `right` at `0x00871580`, `top` at `0x0087157c`, and `bottom` at `0x00871574`.

`bgFile` is a C string from the top. It is pushed and `ZeroKey_AssignOrEmptyRep` at `0x0041e3a0` is called with `ecx` equal to backdrop `at_0x24`. `edgeFile` is a C string. If that pointer is 0, or its first byte is 0, a local dword is 0; otherwise it is `0xff`. That dword is stored at backdrop `at_0x3c`. `tile` is passed to `FrameScript_CoerceEnabled` with a pushed 0 and `edx` `-1`, and that result is stored at backdrop `at_0x40`. The edge string is then pushed and `0x0041e3a0` is called with `ecx` equal to backdrop `at_0x30`.

`tileSize` is stored at backdrop `at_0x4c` only when the value after the get is a number. It goes through the scale step. A non-number does not write `at_0x4c` in this body. `edgeSize` is the same, stored at backdrop `at_0x48` only when it is a number.

`insets` is used only when its type tag is 5. The four numbers, when each `lua_isnumber` on the get result succeeds, are scaled and stored as floats: `left` at backdrop `at_0x58`, `right` at `at_0x5c`, `top` at `at_0x50`, `bottom` at `at_0x54`. A failed number test does not write that one dword. A non-table `insets` skips all four stores. `Lua_lua_settop` with `edx` `-2` runs either way.

`CSimpleFrame_ReplaceBackdrop` is called with `ecx` the frame and the backdrop pointer pushed. Four zero dwords are stored in a local. `CLayoutFrame_CopyCachedRect` at `0x00768320` gets `ecx` equal to frame `at_0x24` and that local's address in `edx`, and the address is also pushed. A zero `eax` skips the next call. Nonzero pushes the same local and calls `Backdrop_ApplyTextureAndColors` at `0x0077f0c0` with `ecx` the backdrop. Return 0.

## SetButtonState

No catalog name. The Usage string is referenced by the function at `0x00780270`, size 273 (`Button_SetButtonState` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf4d88`. A local dword is set to 0. Index 2 must pass `Lua_TypeTagIs3Or4`, and `Button_ParseButtonState` at `0x00780390` must return nonzero. That call gets `ecx` the index-2 C string and `edx` the address of the local. Either failure uses `luaL_error` with `Usage: %s:SetButtonState("state", lock)` at `0x0087a0d8` and returns 0.

`FrameScript_CoerceEnabled` is called with `edx` 3 and a pushed 0. The function pointer at `*(object)+0x9c` is called with `ecx` the object. Nearest the call is the parsed local, then the coerce result. Return 0. This body does not store the state. No opcode.

## SetFontString

No catalog name. The Usage string is referenced by the function at `0x00780a60`, size 449 (`Button_SetFontString` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf4d88`. Index 2 must be type tag 5. If not, `luaL_error` with `Usage: %s:SetFontString(fontstring)` at `0x0087a100` and return 0. The same index-1 fetch is repeated for index 2: `luaH_getnum_CopyFourAdvanceTop` with a pushed 0, `lua_touserdata` with `edx` `-1`, `Lua_lua_settop` with `edx` `-2`. A null userdata uses `luaL_error` with `%s:SetFontString(): Couldn't find 'this' in fontstring` at `0x0087a160` and returns 0.

If `DAT_00cf2ccc` is 0, it and `DAT_00ceef6c` become `DAT_00ceef6c + 1`. The function pointer at `*(fontstring)+0x10` is called with that id. A zero byte uses `luaL_error` with `%s:SetFontString(): Wrong object type, expected fontstring` at `0x0087a124` and returns 0. Nonzero pushes the fontstring userdata and calls `CSimpleButton_SetTextFontString` at `0x00778d20`. The three instructions before that call do not write `ecx`. Return 0. No opcode.

## SetText

`0x00531b90`, catalog name `SetText`, size 670. This is the catalog function, not the button method whose string is `Usage: %s:SetText("text")`. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `Lua_TypeTagIs3Or4`. If not, `luaL_error` with `Usage: SetText("text" [, color])` at `0x00855184` and return 0. Index 2 is read as a C string. The color dword starts as the uint32 at `0x00c0d3e8`.

If index 3 is a number, indexes 3, 4, and 5 are `lua_tonumber` floats with no further `lua_isnumber`. Each is clamped: `fcom` 0.0, `test ah, 5`, `jp` means not below 0.0, otherwise 0.0; then `fcom` 1.0, `jp` means not below 1.0 and the value becomes 1.0. Index 6, if it is a number, is clamped the same way. If it is not a number, the alpha float is the 1.0 stored before that test. Each of alpha, index 3, index 4, and index 5 is multiplied by 255.0, added to 0.5, and truncated. The packed uint32 is alpha in bits 24..31, index 3 in bits 16..23, index 4 in bits 8..15, and index 5 in bits 0..7. That replaces the `0x00c0d3e8` dword. If index 3 is not a number, indexes 4, 5, and 6 are not read and the color dword stays `0x00c0d3e8`.

`FrameScript_CoerceEnabled` is called with `edx` 7 and a pushed 0. `GameTooltip_ResetLineFields` at `0x00530050` is called with `ecx` the userdata. `GameTooltip_AppendLineLeftNull` at `0x005303b0` is called with `ecx` the userdata and, nearest the call first, the index-2 C string, the address of the color dword, and the coerce result. This body then stores the uint32 1 at userdata `at_0xd0` and calls the function pointer at `*(userdata)+0x88` with `ecx` the userdata. Return 0. No opcode.

## SetHighlightTexture

No catalog name. The Usage string is referenced by the function at `0x00781d00`, size 570 (`Button_SetHighlightTexture` in symbols.json). Return count 0. Failure return 0.

Uses the member `this` check with type id `DAT_00cf4d88`. A local dword is set to 3. If index 3 passes `Lua_TypeTagIs3Or4`, it is read as a C string and `FrameXML_LookupAlphaMode` at `0x006f1920` is called with `ecx` that string and `edx` the address of the local. This body does not test that call's `eax`. If index 3 is not a string, the local stays 3.

Index 2's type tag is then read. Tag 5 repeats the userdata fetch used by `SetFontString`. A null userdata uses `luaL_error` with `%s:SetHighlightTexture(): Couldn't find 'this' in texture` at `0x0087a2cc` and returns 0. If `DAT_00cf4cdc` is 0, it and `DAT_00ceef6c` become `DAT_00ceef6c + 1`. The function pointer at `*(texture)+0x10` is called with that id. A zero byte uses `luaL_error` with `%s:SetHighlightTexture(): Wrong object type, expected texture` at `0x0087a28c` and returns 0. Nonzero pushes the blend local, then the texture userdata, sets `ecx` to the button, and calls `CSimpleButton_SetHighlight4c8` at `0x00779110`. Return 0.

If index 2 is not tag 5, `Lua_TypeTagIs3Or4` is tried with `edx` 2. Success reads index 2 as a C string, pushes the blend local, pushes that string, sets `ecx` to the button, and calls `Button_LoadHighlightTexture` at `0x00779050`. Return 0.

If that also fails, index 2's type tag is read again. Tag 0 pushes 3, pushes the 0 just returned, sets `ecx` to the button, and calls `0x00779110`. Return 0. Any other tag uses `luaL_error` with `Usage: %s:SetHighlightTexture(texture or "texture" or nil [, "blendmode")` at `0x0087a240` and returns 0. The usage string in the exe has no closing bracket. No opcode.

Not entered: 0x0040a2b0, 0x0041ad70, 0x0041ae60, 0x0041e3a0, 0x00468460, 0x00468550, 0x0052b650, 0x00530050, 0x005303b0, 0x005ae4d0, 0x005ae5f0, 0x006228a0, 0x006462e0, 0x006f17d0, 0x006f1920, 0x006f1c10, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f3890, 0x006f3a40, 0x006f3bc0, 0x006f4940, 0x006f5310, 0x00702670, 0x0071b4a0, 0x0071b610, 0x0071b620, 0x0071b650, 0x0071b6a0, 0x0071b780, 0x00768320, 0x0076a470, 0x0076a4f0, 0x0076a5d0, 0x0076b1b0, 0x0076cec0, 0x0076cf30, 0x0076cf50, 0x0076cf80, 0x0076f900, 0x00778d20, 0x00779050, 0x00779110, 0x0077e5f0, 0x0077f0c0, 0x00780390
