# script-21

Script setters. No body here appends a packet. Opcode is none in every section. `ecx` on entry of a this-checked body is the Lua state. A stack index is the `edx` immediate measured at the call. Usage text is only the `luaL_error` format.

The this-check is the one in `script-20.md`: type-id global, index 1 type 5, userdata, `[[object]+0x10]` byte against 0, errors `0x00847ef8`, `0x00847ec0`, and `0x00847e98`. The name pointer is `[[object]+4]` or the C string at `0x0084c7f0`. The bytes after `luaL_error` at `0x006f4940` return 0 only if that call returns. Pixel scale is `lua_tonumber` at `0x006f3620` divided by `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` times float `1024.0` at `0x007ffd68`, then `GetScreenWidth_MulByScaleX` at `0x0041ae60`.

A color byte, when a section names it, clamps a float to the range of float `0.0` at `0x007ffd74` and float `1.0` at `0x007ff9d8`, multiplies by float `255.0` at `0x007ffe58`, adds float `0.5` at `0x007ffa24`, then takes the low byte of `TheTruncateItCalls` at `0x0040a2b0`.

`0x007a1e00` (`FrameScript_GetWidth`, size 286) and `0x007a2030` (`FrameScript_GetHeight`, size 286) were tagged with the SetWidth and SetHeight usage strings. The bodies read a width or height and push one number. They do not store and they do not call `luaL_error` with those usage strings. They are not the setters.

## SetDisabledCheckedTexture

`0x0079a140`, catalog name `CheckButton_SetDisabledCheckedTexture`, size 511. Manifest arguments: texture or "texture" or nil. Return count 0.

This-check against `0x00cf4ecc`. Index 2 type 5 reads a userdata and checks `[[texture]+0x10]` against type-id global `0x00cf4cdc`. Null calls `luaL_error` with `0x0087c0e8`. A zero type byte calls `luaL_error` with `0x0087c0a0`. Success passes the pointer to `CSimpleCheckButton_SetDisabledCheckedTexture` at `0x00785440`. Type tag 3 or 4 (`Lua_TypeTagIs3Or4` at `0x006f3510`) passes the index-2 C string from `lua_tostring_Index2adr` at `0x006f3690` to `CheckButton_LoadDisabledCheckedTexture` at `0x00785380`. Type 0 passes 0 to `CSimpleCheckButton_SetDisabledCheckedTexture`. Any other type calls `luaL_error` with `0x0087c058`.

No store in this body. Failure return: 0.

Opcode: none.

## SetDrawLayer

Two bodies, usage string `0x0087c42c`. Manifest argument: layer. Return count 0.

`0x0079a780`, catalog name `Texture_SetDrawLayer`, size 270. This-check against `0x00cf4cdc`.

`0x0079c720`, catalog name `FontString_SetDrawLayer`, size 270. This-check against `0x00cf2ccc`.

Both: `Lua_TypeTagIs3Or4` on index 2 compared with 0. Nonzero copies the uint32 at object `at_0xc0` into a local, reads the index-2 C string, and calls `FrameXML_LookupDrawLayer` at `0x006f18b0`, which writes the layer id through that local. A zero return calls `luaL_error` with `0x0087c42c`. Nonzero calls `0x0077fd10` with `ecx` the object and, first stack argument to last, the uint32 at `at_0x9c`, the looked-up layer id, and the uint32 at `at_0xc4`.

No other store. Failure return: 0.

Opcode: none.

## SetBlendMode

`0x0079a950`, catalog name `Texture_SetBlendMode`, size 256. Manifest argument: mode. Return count 0.

This-check against `0x00cf4cdc`. `Lua_TypeTagIs3Or4` on index 2 compared with 0. Nonzero copies the uint32 at object `at_0xd0` into a local, reads the index-2 C string, and calls `FrameXML_LookupAlphaMode` at `0x006f1920`, which writes through that local. A zero return calls `luaL_error` with `0x0087c44c`. Nonzero passes the local as the stack argument to `0x007703f0` with `ecx` the texture.

No other store. Failure return: 0.

Opcode: none.

## SetGradient

`0x0079ae30`, catalog name `Texture_SetGradient`, size 806. Manifest arguments: orientation, minR, minG, minB, maxR, maxG, maxB. Return count 0.

This-check against `0x00cf4cdc`. `Lua_TypeTagIs3Or4` on index 2 compared with 0. Nonzero reads the index-2 C string and calls `FrameXML_LookupOrientation` at `0x006f1a20`. A zero lookup, or a failed type tag, calls `luaL_error` with `0x0087c470`.

On a nonzero lookup, indexes 3, 4, and 5, then 6, 7, and 8, are each `lua_tonumber` and clamped to `[0.0, 1.0]` at `0x007ffd74` and `0x007ff9d8`. Each clamped float is a color byte as defined above. The min dword is `0xFF` then the index-3 byte, the index-4 byte, and the index-5 byte (`or` with `0xffffff00`, shift 8, `or`, shift 8, `or`, at `0x0079afcb`). The max dword is the same packing of indexes 6, 7, and 8. `0x0077f910` is called with `ecx` the texture and three stack arguments: the orientation lookup result, a pointer to the min dword, and a pointer to the max dword.

No store into the texture in this body. Failure return: 0.

Opcode: none.

## SetGradientAlpha

`0x0079b180`, catalog name `Texture_SetGradientAlpha`, size 1019. Manifest arguments: orientation, minR, minG, minB, minA, maxR, maxG, maxB, maxA. Return count 0.

This-check against `0x00cf4cdc`. Index 2 is the same orientation test and `FrameXML_LookupOrientation` call as `SetGradient`. Failure calls `luaL_error` with `0x0087c4c0`.

Indexes 3, 4, and 5 are clamped to `[0.0, 1.0]`. Index 6 is `lua_isnumber` at `0x0079b30d`. A number is clamped the same way. Not a number loads float `1.0` (`0x0079b350`, the dword `0x3f800000` stored at `0x0079b306`). Those four values are color bytes. The first truncate is the alpha and is placed in the high byte (`mov bh, al` at `0x0079b36f`); the next three truncates are the floats at `ebp-8`, `ebp-0xc`, and `ebp-0x10`, which are the index-3, index-4, and index-5 clamps in that order. Indexes 7, 8, and 9 are the second triplet. Index 10 is `lua_isnumber` at `0x0079b480` and follows the same optional-alpha calls; the miss path was measured for index 6, not re-walked for index 10. Both packed dwords and the orientation id go to `0x0077f910` the same way as `SetGradient`.

No store into the texture in this body. Failure return: 0.

Opcode: none.

## SetAlpha

Four bodies. Return count 0. None of them sends an opcode.

`0x00774e90`, catalog name `FrameScript_SetAlpha`, size 293. Manifest argument: alpha. This-check against `0x00cf0c10`. `lua_isnumber` on index 2 compared with 0. Nonzero: `lua_tonumber` of index 2, clamp to `[0.0, 1.0]`, multiply by float `255.0` at `0x007ffe58` with no `+ 0.5`, `TheTruncateItCalls`, pass that uint32 to the code pointer at `[[object]+0x28]`. That call is not a fixed address. Zero calls `luaL_error` with `0x00879724`. No store in this body.

`0x0079b580`, catalog name `Texture_SetAlpha`, size 265. This-check against `0x00cf4cdc`. `lua_isnumber` on index 2. Nonzero: store uint32 0 to a local, call `UiRegion_ReadPackedColor` at `0x0077f8c0` with that address, `lua_tonumber` index 2, multiply by the qword `255.0` at `0x00806498`, `TheTruncateItCalls`, store that byte at local `+3`, call `GfxColorTex_ApplyRgbaIfChanged` at `0x0077f750` with the local's address. Zero calls `luaL_error` with `0x0087c51c`.

`0x0079cb70`, catalog name `FontString_SetAlpha`, size 265. Same reads, compares, local byte store, and callees as `Texture_SetAlpha`. This-check against `0x00cf2ccc`. Usage string `0x0087c51c`.

`0x0079f420`, catalog name `CSimpleFont_SetAlpha`, size 119. No this-check. The listing's stores are on the `edx` object, and `luaL_error` gets a separate name pointer. `lua_isnumber` with `edx` 2 compared with 0. Nonzero: `lua_tonumber` then `TheTruncateItCalls` with no 255 multiply in this listing. The low byte is compared with the byte at object `at_0x5b`, and bit `0x400` of the uint32 at `at_0x38` is tested. If the byte differs or that bit is clear, store the byte at `at_0x5b` and OR `0x404` into `at_0x38`. Always AND `at_0x2c` with `0xfffffffb`, then call `[[object]+0x14]`. Zero calls `luaL_error` with `0x0087c51c`.

Failure return: 0 on every body.

Opcode: none.

## SetTexCoord

`0x0079beb0`, catalog name `Texture_SetTexCoord`, size 451. Manifest arguments: minX, maxX, minY, maxY or eight corners. Return count 0.

This-check against `0x00cf4cdc`. `Lua_lua_gettop` at `0x006f3070` is decremented and compared with 4 and with 8, so the raw top is 5 or 9.

Top 5: four floats, indexes 2, 3, 4, 5 via `lua_tonumber`, no scale. They are stored relative to the pointer passed to `CSimpleTexture_ExpandRectToQuad` at `0x00770410` as index 4 at `+0`, index 2 at `+4`, index 5 at `+8`, index 3 at `+0xc`.

Top 9: eight floats, indexes 2 through 9, as four pairs. Pair `i` is index `2+2*i` then `3+2*i`, stored at `+8*i` and `+8*i+4` of the pointer passed to `CSimpleTexture_CopyEightToQuad` at `0x007704c0`.

Any other top calls `luaL_error` with `0x0087c538`. No store into the texture in this body. Failure return: 0.

Opcode: none.

## SetAlphaGradient

`0x0079cc80`, catalog name `FontString_SetAlphaGradient`, size 297. Manifest arguments: start, length. Return count 1 when both arguments are numbers, otherwise 0.

This-check against `0x00cf2ccc`. `lua_isnumber` on index 2 and index 3, both compared with 0. Both nonzero: `lua_tonumber` and `TheTruncateItCalls` on index 2, then the same on index 3. Those two ints are passed to `CSimpleFontString_StoreShadow118AndFlags11c` at `0x00772460`. A nonzero byte return pushes the double `1.0` (`0`, `0x3ff00000`) through `lua_pushnumber` at `0x006f3810` and returns 1. A zero byte pushes nil through `Lua_lua_pushnil` at `0x006f37f0` and returns 1. Either number check 0 calls `luaL_error` with `0x0087c5a0` and returns 0.

No store in this body. Failure return: 0.

Opcode: none.

## SetFontObject

Two bodies, usage string `0x0087c5cc`. Manifest arguments: font or "font" or nil. Return count 0.

`0x0079d1a0`, catalog name `FontString_SetFontObject_Attempttofindthisinnonta`, size 599. This-check against `0x00cf2ccc`. Index 2 type 5 reads a userdata. Null calls `luaL_error` with `0x0087c664`. Non-null is checked with `[[font]+0x10]` against `0x00cf4ea8`; a zero byte calls `luaL_error` with `0x0087c62c`. Type 4 reads the C string and calls `GatedString_find_or_insert` at `0x00783870`. A null return calls `luaL_error` with `0x0087c5fc` and the string again. Type 0 leaves the font pointer 0. Any other type calls `luaL_error` with `0x0087c5cc`. The pointer, including 0, is passed to `CSimpleFontString_BindFontParent` at `0x00770c60`.

`0x0079ef10`, catalog name `CSimpleFont_SetFontObject`, size 369. No this-check. The object is `edx`. Index 2 uses the same type 5, type 4, and type 0 tests, the same three error strings, and the same `0x00cf4ea8` check. Before the bind it walks `at_0x28` of the font pointer while the pointer is nonzero. If a node equals the `edx` object, `luaL_error` with `0x0087c8b0` and return 0. Otherwise it calls `CSimpleFontString_BindFontParent`.

No store in either body. Failure return: 0.

Opcode: none.

## SetFont

Two bodies, usage string `0x0087c69c`. Manifest arguments: font, fontHeight [, flags]. A failed type or number check returns 0. A passed check returns 1.

`0x0079d4f0`, catalog name `FontString_SetFont_Attempttofindthisinnonta`, size 403. This-check against `0x00cf2ccc`. `Lua_TypeTagIs3Or4` on index 2 and `lua_isnumber` on index 3, both compared with 0. Either 0 calls `luaL_error` with `0x0087c69c`. Otherwise the index-2 C string and the pixel-scaled index-3 float are taken. `Lua_TypeTagIs3Or4` on index 4: nonzero reads that C string and calls `FontFlags_OrOutlineNameMasks` at `0x006f1a90`; zero leaves the flags dword 0. Those three plus immediate 0 go to `CSimpleFontString_SetFontOrSame` at `0x007714f0`. Nonzero: AND the uint32 at object `at_0xd4` with `0xfffffffe`, push double `1.0`, return 1. Zero: push nil, return 1.

`0x0079f210`, catalog name `CSimpleFont_SetFont`, size 384. No this-check. Object is `edx`. Same index-2 and index-3 tests and the optional index-4 flags call. A null string pointer pushes nil and returns 1. The height is compared with float `0.0` at `0x007ffd74`. The absolute difference from the float at object `at_0x48` is compared with the float at `0x008029d4` (bytes `00 00 80 34`), and the flags dword is compared with `at_0x4c`. When those match, the insert is skipped. Otherwise a height that is not greater than `0.0` pushes nil and returns 1. A greater height calls `HTEXTFONT_find_or_insert` at `0x0044d040`. A zero return pushes nil and returns 1. Nonzero calls `Fastcall_ReleaseAndDeleteAtZero` at `0x0041aed0` and `ZeroKey_AssignOrEmptyRep` at `0x0041e3a0`, stores the scaled float at `at_0x48` and the flags at `at_0x4c`, and ORs `0x101` into `at_0x38`. The shared tail ANDs `at_0x2c` with `0xfffffffe`, calls `[[object]+0x14]`, pushes double `1.0`, and returns 1. The instruction stream also calls `0x0041e4c0` twice, once with `0x7fffffff`, then `SStr_CmpNI` at `0x0064a4c0`, before the height compare.

Failure return: 0, and only from `luaL_error`. A rejected height or a failed insert still returns 1 after nil.

Opcode: none.

## SetShadowOffset

Two bodies, usage string `0x0087c6e8`. Manifest arguments: x, y. Return count 0.

`0x0079e070`, catalog name `CSimpleFontString_SetShadowOffset`, size 338. This-check against `0x00cf2ccc`. `lua_isnumber` on index 2 and index 3. Both nonzero: pixel-scale index 3 then index 2, pass the two floats to `CSimpleFontString_StoreShadow108OrClear100` at `0x007723f0` with the index-2 scale first, then AND object `at_0xd4` with `0xfffffff7`. Either check 0 calls `luaL_error` with `0x0087c6e8`.

`0x0079f9c0`, catalog name `CSimpleFont_SetShadowOffset`, size 261. No this-check. Object is `edx`. Same two number tests and the same scale order (index 2 ends in one float, index 3 in the other). If the first differs from the float at `at_0x60`, or the second differs from `at_0x64`, or bit `0x800` of `at_0x38` is clear, store the index-2 scale at `at_0x60`, the index-3 scale at `at_0x64`, and OR `0x808` into `at_0x38`. The uint32 at `at_0x5c` is written back unchanged. Always AND `at_0x2c` with `0xfffffff7` and call `[[object]+0x14]`.

Failure return: 0.

Opcode: none.

## SetSpacing

Two bodies, usage string `0x0087c708`. Manifest argument: spacing. Return count 0.

`0x0079e2b0`, catalog name `CSimpleFontString_SetSpacing`, size 266. This-check against `0x00cf2ccc`. `lua_isnumber` on index 2. Nonzero pixel-scales it and passes the float to `CSimpleFontString_StoreSpacingF4` at `0x00772240`, then ANDs object `at_0xd4` with `0xffffffef`. Zero calls `luaL_error` with `0x0087c708`.

`0x0079fb40`, catalog name `CSimpleFont_SetSpacing`, size 157. No this-check. Object is `edx`. Same number test and pixel scale. If the absolute difference from the float at `at_0x50` is greater than or equal to the float at `0x008029d4`, or bit `0x1000` of `at_0x38` is clear, store the scaled float at `at_0x50` and OR `0x1010` into `at_0x38`. Always AND `at_0x2c` with `0xffffffef` and call `[[object]+0x14]`.

Failure return: 0.

Opcode: none.

## SetTextHeight

`0x0079e3c0`, catalog name `CSimpleFontString_SetTextHeight`, size 329. Manifest argument: pixelHeight. Return count 0.

This-check against `0x00cf2ccc`. `lua_isnumber` on index 2 compared with 0. Zero calls `luaL_error` with `0x0087c728`. Nonzero: `lua_tonumber` of index 2 compared with float `0.0` at `0x007ffd74`. `test ah, 0x41` at `0x0079e471` takes the scale path only when the value is greater than `0.0`. A value that is not greater calls `luaL_error` with `0x0087c750` and that number as a double. A greater value is pixel-scaled (`fdivr` by the aspect result times `0x007ffd68`, then `0x0041ae60`) and passed to `CSimpleFontString_SetHeightE4ReleaseFont` at `0x00771600`.

No store in this body. Failure return: 0.

Opcode: none.

## SetJustifyH

Two bodies, usage string `0x0087c77c`. Manifest argument: justify. Return count 0.

`0x0079e6b0`, catalog name `CSimpleFontString_SetJustifyH`, size 312. This-check against `0x00cf2ccc`. `Lua_TypeTagIs3Or4` on index 2. Nonzero reads the C string and calls `FrameXML_LookupJustify` at `0x006f1990`, which writes a uint32 through a local. A zero return calls `luaL_error` with `0x0087c77c`. Nonzero merges that uint32 into object `at_0x120` with mask `7`: `(old ^ incoming) & 7 ^ old`. It always ANDs `at_0x124` with `0xfffffff8`. If `at_0x120` changed and the uint32 at `at_0xf8` is nonzero, call `CSimpleFontString_RebuildTextBlock` at `0x007724a0`. Always AND `at_0xd4` with `0xfffffffd`.

`0x0079fc20`, catalog name `CSimpleFont_SetJustifyH`, size 136. No this-check. Object is `edx`. Same index-2 test and lookup. The merge uses mask `7` on `at_0x54`. If the merged value differs or bit `0x200` of `at_0x38` is clear, store the merge at `at_0x54` and OR `0x202` into `at_0x38`. Always AND `at_0x2c` with `0xfffffffd` and call `[[object]+0x14]`. A failed tag or a zero lookup calls `luaL_error` with `0x0087c77c`.

Failure return: 0.

Opcode: none.

## SetJustifyV

Two bodies, usage string `0x0087c7a0`. Manifest argument: justify. Return count 0.

`0x0079e8b0`, catalog name `CSimpleFontString_SetJustifyV`, size 312. This-check against `0x00cf2ccc`. Same lookup as `SetJustifyH`. The merge mask on `at_0x120` is `0x38`. `at_0x124` is ANDed with `0xffffffc7`. The change test, the call to `0x007724a0` when `at_0xf8` is nonzero, and the AND of `at_0xd4` with `0xfffffffd` match `SetJustifyH`.

`0x0079fce0`, catalog name `CSimpleFont_SetJustifyV`, size 136. No this-check. Same control as `CSimpleFont_SetJustifyH` with mask `0x38` on `at_0x54`. Failure calls `luaL_error` with `0x0087c7a0`.

Failure return: 0.

Opcode: none.

## SetWidth

`0x007a1f20`, catalog name `FrameScript_SetWidth`, size 264. Manifest argument: width. Return count 0.

This-check against `0x00cf0c3c`. `lua_isnumber` on index 2 compared with 0. Nonzero pixel-scales index 2 and passes the float to the code pointer at `[[object+0x24]+0x14]`. That call is not a fixed address. Zero calls `luaL_error` with `0x0087cbec`.

No store in this body. Failure return: 0.

Opcode: none.

## SetHeight

`0x007a2150`, catalog name `FrameScript_SetHeight`, size 264. Manifest argument: height. Return count 0.

Same control as `SetWidth`, type-id global `0x00cf0c3c`. The float goes to the code pointer at `[[object+0x24]+0x18]`. Usage string `0x0087cc08`.

No store in this body. Failure return: 0.

Opcode: none.

## SetPoint

`0x007a2540`, catalog name `FrameScript_SetPoint`, size 1022. Manifest arguments: point [, region or nil] [, "relativePoint"] [, offsetX, offsetY]. Return count 0.

This-check against `0x00cf0c3c`. `Lua_TypeTagIs3Or4` on index 2 must be nonzero, and index 3 must be type 4, 5, 0, or 3. Otherwise `luaL_error` with `0x0087cc28`.

The code pointer at `[[object+0x24]+0xc]` is called with `ecx` equal to `object+0x24`. Its result is the region pointer. Two offset floats are stored as `0.0`. The index-2 C string is passed to `FrameXML_LookupAnchorPoint` at `0x006f1840`, which writes the point id through a local. A zero return calls `luaL_error` with `0x0087cd04`. That id is also the initial relative-point id.

Index 3 then replaces the region only in these cases. Type 4: the C string is passed to the code pointer at `[[*(object+0x24)]+0x28]`, and that return replaces the region. Type 5: the userdata pointer replaces the region, or 0 when `lua_touserdata` is null. Type 0: the region is replaced with 0. Type 3: the region stays the `[[object+0x24]+0xc]` result. After a string, a table, or nil, the next index is 4. After a number it stays 3.

A null region calls `luaL_error` with `0x0087ccd4` and the index-3 C string. Nil takes this path. A region equal to `object+0x24` calls `luaL_error` with `0x0087cca8`. Otherwise `object+0x24` is passed to `CSimpleFrame_FindLayerChildIdRecursive` at `0x00768010`. A nonzero return calls `luaL_error` with `0x0087cc80`.

If the next index is type 4, its C string is passed to `FrameXML_LookupAnchorPoint` and the result replaces the relative-point id. A zero return calls `luaL_error` with `0x0087cd04`. The next index is not advanced past that string.

If `lua_isnumber` is nonzero on that index and on the following index, both are pixel-scaled into the two offset floats. Otherwise the offsets stay `0.0`. A relative-point string therefore leaves the offsets at `0.0`; indexes after it are not read.

`CLayoutFrame_SetPoint` at `0x00767c70` is called with `ecx` = `object+0x24`, `edx` = the point id, and stack arguments, first to last, the region pointer, the relative-point id, the first scaled offset, the second scaled offset, and immediate 1.

No store into the object in this body. Failure return: 0.

Opcode: none.

Not entered: 0x0040a2b0, 0x0041ad70, 0x0041ae60, 0x0041aed0, 0x0041e3a0, 0x0041e4c0, 0x0044d040, 0x0064a4c0, 0x006f1840, 0x006f18b0, 0x006f1920, 0x006f1990, 0x006f1a20, 0x006f1a90, 0x006f3070, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3bc0, 0x006f4940, 0x00767c70, 0x00768010, 0x007703f0, 0x00770410, 0x007704c0, 0x00770c60, 0x007714f0, 0x00771600, 0x00772240, 0x007723f0, 0x00772460, 0x007724a0, 0x0077f750, 0x0077f8c0, 0x0077f910, 0x0077fd10, 0x00783870, 0x00785380, 0x00785440
