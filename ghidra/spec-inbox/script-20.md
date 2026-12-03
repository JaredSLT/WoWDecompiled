# script-20

Script setters. No body here appends a packet. Opcode is none in every section. `ecx` on entry is the Lua state. A stack index is the `edx` immediate measured at the call. Usage text is only the `luaL_error` format, not the read set.

The this-check, when a section names it: if the type-id global is 0, increment the uint32 at `0x00ceef6c` and store that value into the type-id global. `Lua_TypeFromIndex2adr` at `0x006f3400` on index 1 must return 5. Then `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` with key 0, `lua_touserdata` at `0x006f3740`, and `Lua_lua_settop` at `0x006f3080` with `edx` `-2`. A null userdata calls `luaL_error` at `0x006f4940` with `0x00847ec0`. Otherwise the byte from the code pointer at `[[object]+0x10]` is compared with 0, passing the type id; 0 calls `luaL_error` with `0x00847e98`. A type other than 5 calls `luaL_error` with `0x00847ef8`. The bytes after `luaL_error` return 0 only if that call returns. The name pointer for later errors is the dword at `[[object]+4]`, or the C string at `0x0084c7f0` when that dword is 0. Those two calls are not fixed addresses.

A pixel scale, when a section names it, is `lua_tonumber` at `0x006f3620` divided by `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` times the float `1024.0` at `0x007ffd68`, then `GetScreenWidth_MulByScaleX` at `0x0041ae60`.

## SetPushedTextOffset

`0x00782030`, catalog name `Button_SetPushedTextOffset`, size 328. Manifest arguments: x, y. Return count 0.

This-check against type-id global `0x00cf4d88`. Then `lua_isnumber` at `0x006f34d0` on index 2 and index 3, both compared with 0. Both nonzero: pixel-scale index 2 and store that float at object `at_0x4b0`, pixel-scale index 3 and store that float at `at_0x4b4`.

Failure return: 0. A failed number check calls `luaL_error` with `0x0087a308` and the name pointer.

Opcode: none.

## SetColorWheelTexture

`0x0078de90`, catalog name `ColorSelect_SetColorWheelTexture`, size 473. Manifest arguments: texture or nil. Return count 0.

This-check against `0x00cf50a4`. Index 2 is `Lua_TypeFromIndex2adr`, compared with 5 and with 0. Type 5 reads a userdata pointer. Null calls `luaL_error` with `0x0087ad80`. Non-null calls `[[texture]+0x10]` with type-id global `0x00cf4cdc` and compares the byte with 0; 0 calls `luaL_error` with `0x0087ad40`. Nonzero passes the pointer to `CSimpleColorSelect_SetWheelTexture` at `0x0078b580`. Type 0 passes 0 to that same callee. Any other type calls `luaL_error` with `0x0087ad10`.

No store in this body. Failure return: 0.

Opcode: none.

## SetColorWheelThumbTexture

`0x0078e160`, catalog name `ColorSelect_SetColorWheelThumbTexture`, size 511. Manifest arguments: texture or "texture" or nil. Return count 0.

This-check against `0x00cf50a4`. Index 2 type compared with 5. Type 5 is the same userdata and `0x00cf4cdc` check as `SetColorWheelTexture`. Null calls `luaL_error` with `0x0087ae50`. A failed type byte calls `luaL_error` with `0x0087ae08`. Success passes the pointer to `ColorSelect_ReplaceWheelThumb31c` at `0x0078b850`. If the type is not 5, `Lua_TypeTagIs3Or4` at `0x006f3510` nonzero reads a C string with `lua_tostring_Index2adr` at `0x006f3690` on index 2 and passes it to `ColorSelect_LoadColorWheelThumbTexture` at `0x0078b7b0`. Type 0 passes 0 to `ColorSelect_ReplaceWheelThumb31c`. Any other type calls `luaL_error` with `0x0087adc0`.

No store in this body. Failure return: 0.

Opcode: none.

## SetColorValueTexture

`0x0078e450`, catalog name `ColorSelect_SetColorValueTexture`, size 473. Manifest arguments: texture or nil. Return count 0.

Same control as `SetColorWheelTexture`, type-id global `0x00cf50a4`, texture type id `0x00cf4cdc`. The setter is `CSimpleColorSelect_SetValueTexture` at `0x0078b8a0`. Null userdata uses `0x0087af00`. Wrong type byte uses `0x0087aec0`. Any other argument uses `0x0087ae90`.

No store in this body. Failure return: 0.

Opcode: none.

## SetColorValueThumbTexture

`0x0078e720`, catalog name `ColorSelect_SetColorValueThumbTexture`, size 511. Manifest arguments: texture or "texture" or nil. Return count 0.

Same control as `SetColorWheelThumbTexture`. Userdata success and nil call `ColorSelect_ReplaceValueThumb324` at `0x0078ba90`. A type tag 3 or 4 calls `ColorSelect_LoadColorValueThumbTexture` at `0x0078b9f0` with the index-2 C string. Null userdata uses `0x0087afd0`. Wrong type byte uses `0x0087af88`. Any other argument uses `0x0087af40`.

No store in this body. Failure return: 0.

Opcode: none.

## SetOrientation

Two bodies, one usage string at `0x0087b108`.

`0x0078f290`, catalog name `StatusBar_SetOrientation`, size 310. This-check against `0x00cf4e5c`.

`0x00790580`, catalog name `Slider_SetOrientation`, size 310. This-check against `0x00cf4f48`.

Both: manifest argument orientation. Return count 0. `Lua_TypeTagIs3Or4` on index 2 compared with 0. Zero calls `luaL_error` with `0x0087b108`. Nonzero reads the index-2 C string and calls `FrameXML_LookupOrientation` at `0x006f1a20`. Nonzero return calls `CSimpleStatusBar_StoreOrientation` at `0x00783250` from the status-bar body, or `CLayoutFrame_Set32cReleaseOn328` at `0x007898c0` from the slider body, and returns 0. A zero lookup calls `luaL_error` with `0x0087b130` and the index-2 C string again.

No store in either body. Failure return: 0.

Opcode: none.

## SetMinMaxValues

Two bodies, usage string `0x0087b160`. Manifest arguments: min, max. Return count 0.

`0x0078f4b0`, catalog name `StatusBar_SetMinMaxValues`, size 273. This-check against `0x00cf4e5c`. On success calls `CSimpleStatusBar_StoreMinMax` at `0x00783270`.

`0x007907a0`, catalog name `Slider_SetMinMaxValues`, size 273. This-check against `0x00cf4f48`. On success calls `Slider_StoreMinSpanOr3_StepIfBit4` at `0x007898f0`.

Both read `lua_isnumber` on index 2 and index 3, compared with 0. Both nonzero: `lua_tonumber` of index 2 then index 3, passed as two floats with no pixel scale. Either check 0 calls `luaL_error` with `0x0087b160`.

No store in either body. Failure return: 0.

Opcode: none.

## SetValue

Two bodies, usage string `0x0087b184`. Manifest argument: value. Return count 0.

`0x0078f690`, catalog name `StatusBar_SetValue`, size 239. This-check against `0x00cf4e5c`. `lua_isnumber` on index 2 compared with 0. Nonzero: `lua_tonumber` of index 2, no pixel scale, passed as a float to the code pointer at `[[object]+0x90]`. That call is not a fixed address.

`0x00790980`, catalog name `Slider_SetValue`, size 236. This-check against `0x00cf4f48`. Same number test and unscaled float, passed to `Slider_StepStore320AndPush330` at `0x00789930`.

A zero `lua_isnumber` calls `luaL_error` with `0x0087b184`. No store in either body. Failure return: 0.

Opcode: none.

## SetStatusBarTexture

`0x0078f870`, catalog name `StatusBar_SetStatusBarTexture`, size 570. Manifest arguments: texture or "texture" or nil [, "layer"]. Return count 0.

This-check against `0x00cf4e5c`. A local uint32 is stored as 2 before the argument reads (`0x0078f902`). If `Lua_TypeTagIs3Or4` on index 3 is nonzero, the index-3 C string is passed to `FrameXML_LookupDrawLayer` at `0x006f18b0`, which writes through that local. A zero lookup leaves the local at 2. The lookup result is not an error by itself.

Index 2 is then `Lua_TypeFromIndex2adr`. Type 5 reads a userdata. Null calls `luaL_error` with `0x0087b224`. Non-null is checked with `[[texture]+0x10]` against `0x00cf4cdc`; a zero byte calls `luaL_error` with `0x0087b1e8`. Those two formats are the checked-texture strings, not the status-bar usage. Success calls `CSimpleStatusBar_SetBarTexture` at `0x007831f0` with the texture pointer and the local layer id. Type tag 3 or 4 reads the index-2 C string and calls `StatusBar_EnsureBarTexture` at `0x00783140` with that string and the local layer id. Type 0 calls `CSimpleStatusBar_SetBarTexture` with pointer 0 and immediate 2, ignoring the local. Any other type calls `luaL_error` with `0x0087b1a0`.

No store in this body besides the layer local and the type-id globals. Failure return: 0.

Opcode: none.

## SetThumbTexture

`0x007902b0`, catalog name `Slider_SetThumbTexture`, size 515. Manifest arguments: texture or "texture" or nil. Return count 0.

This-check against `0x00cf4f48`. Index 2 type 5 follows the texture-userdata check against `0x00cf4cdc`. Null calls `luaL_error` with `0x0087b364`. A zero type byte calls `luaL_error` with `0x0087b328`. Success and type 0 both call `CScriptRegion_SetParentLayerAndShow_2` at `0x00789860` with the pointer or 0 and immediate 3. Type tag 3 or 4 passes the index-2 C string to `Slider_LoadThumbTexture` at `0x007897c0`. Any other type calls `luaL_error` with `0x0087b2f0`.

No store in this body. Failure return: 0.

Opcode: none.

## SetValueStep

`0x00790b30`, catalog name `Slider_SetValueStep`, size 236. Manifest argument: value. Return count 0.

This-check against `0x00cf4f48`. `lua_isnumber` on index 2 compared with 0. Nonzero passes the unscaled `lua_tonumber` float to `Slider_Store324StepIfBit2` at `0x00789a60`. Zero calls `luaL_error` with `0x0087b39c`.

No store in this body. Failure return: 0.

Opcode: none.

## SetHorizontalScroll

`0x007912f0`, catalog name `ScrollFrame_SetHorizontalScroll`, size 262. Manifest argument: offset. Return count 0.

This-check against `0x00cf4f14`. `lua_isnumber` on index 2 compared with 0. Nonzero pixel-scales index 2 and passes the float to `CSimpleScrollFrame_StoreHorizontalScroll` at `0x00786d30`. Zero calls `luaL_error` with `0x0087b574`.

No store in this body. Failure return: 0.

Opcode: none.

## SetVerticalScroll

`0x00791400`, catalog name `ScrollFrame_SetVerticalScroll`, size 262. Manifest argument: offset. Return count 0.

Same control as `SetHorizontalScroll`, type-id global `0x00cf4f14`. The callee is `CSimpleScrollFrame_StoreVerticalScroll` at `0x00786db0`. The usage string is `0x0087b59c`.

No store in this body. Failure return: 0.

Opcode: none.

## SetMaxLines

`0x007938a0`, catalog name `ScrollingMessageFrame_SetMaxLines`, size 247. Manifest argument: maxLines. Return count 0.

This-check against `0x00cf4f2c`. `lua_isnumber` on index 2 compared with 0. Nonzero: `lua_tonumber` then `TheTruncateItCalls` at `0x0040a2b0`. The truncated int must be signed `> 0`. That value is passed to `CSimpleMessageScrollFrame_SetMaxLines` at `0x00787dd0`. A failed number check or a truncated value `<= 0` calls `luaL_error` with `0x0087b8f8`.

No store in this body. Failure return: 0.

Opcode: none.

## SetTimeVisible

Two bodies, usage string `0x0087b918`. Manifest argument: seconds. Return count 0. Both require `lua_isnumber` on index 2, then pass the unscaled `lua_tonumber` float. A zero check calls `luaL_error` with `0x0087b918`.

`0x00793b00`, catalog name `ScrollingMessageFrame_SetTimeVisible`, size 236. This-check against `0x00cf4f2c`. Callee `CSimpleMessageScrollFrame_SetTimeVisible` at `0x00788090`.

`0x00795230`, catalog name `ScrollingMessageFrame_SetTimeVisible_Attempttofindthisinnonta`, size 236. This-check against `0x00cf4eec`. Callee `CSimpleMessageFrame_SetTimeVisible` at `0x00785c20`.

No store in either body. Failure return: 0.

Opcode: none.

## SetFadeDuration

Two bodies, usage string `0x0087b93c`. Manifest argument: seconds. Return count 0. Same number test as `SetTimeVisible`.

`0x00793cb0`, catalog name `ScrollingMessageFrame_SetFadeDuration`, size 236. This-check against `0x00cf4f2c`. Callee `CSimpleMessageScrollFrame_SetFadeDuration` at `0x007880f0`.

`0x007953e0`, catalog name `ScrollingMessageFrame_SetFadeDuration_Attempttofindthisinnonta`, size 236. This-check against `0x00cf4eec`. Callee `CSimpleMessageFrame_SetFadeDuration` at `0x00785c80`.

No store in either body. Failure return: 0.

Opcode: none.

## SetInsertMode

`0x00794ed0`, catalog name `ScrollingMessageFrame_SetInsertMode`, size 278. Manifest arguments: TOP or "BOTTOM". Return count 0.

This-check against `0x00cf4eec`, the same type-id global as the second `SetTimeVisible` body, not `0x00cf4f2c`. `Lua_TypeTagIs3Or4` on index 2 compared with 0. Nonzero reads the index-2 C string. `SStr_CmpNI` at `0x0064a4c0` compares it with the C string `TOP` at `0x008713e0`, length `0x7fffffff`. Equal 0 calls `CSimpleMessageFrame_SetInsertModeThenLayout` at `0x00785ce0` with 0. Otherwise the same compare with the C string `BOTTOM` at `0x00871404`; equal 0 calls that callee with 1. Any other string, or a failed type tag, calls `luaL_error` with `0x0087ba50`.

No store in this body. Failure return: 0.

Opcode: none.

## SetHyperlinkFormat

`0x00796b40`, catalog name `SimpleHTML_Script_SetHyperlinkFormat`, size 238. Manifest argument: format. Return count 0.

This-check against `0x00cf4f64`. `Lua_TypeTagIs3Or4` on index 2 compared with 0. Nonzero passes the index-2 C string to `CSimpleHTML_SetHyperlinkFormat` at `0x0078a540`. Zero calls `luaL_error` with `0x0087bb40`.

No store in this body. Failure return: 0.

Opcode: none.

## SetBlinkSpeed

`0x00798250`, catalog name `EditBox_SetBlinkSpeed`, size 236. Manifest argument: speed. Return count 0.

This-check against `0x00cf4db4`. `lua_isnumber` on index 2 compared with 0. Nonzero stores the `lua_tonumber` float, with no scale and no truncate, at object `at_0x370` (`piVar5[0xdc]`). Zero calls `luaL_error` with `0x0087be90`.

Failure return: 0.

Opcode: none.

## SetNumber

`0x00798690`, catalog name `EditBox_SetNumber`, size 245. Manifest argument: number. Return count 0.

This-check against `0x00cf4db4`. The body does not call `lua_isnumber`. `Lua_TypeTagIs3Or4` on index 2 compared with 0. Nonzero reads the index-2 C string and the uint32 at `0x00ceeac0`. That dword is not in the file image. Both are passed to `CSimpleEditBox_ReplaceTextIfDiffers` at `0x0077be00`, the string pointer then the dword, `ecx` the edit box. A zero type tag calls `luaL_error` with `0x0087beb0`. A number passes because type tag 3 is accepted; a string passes too. The usage line is not the type test.

No store in this body. Failure return: 0.

Opcode: none.

## SetTextInsets

`0x00798a60`, catalog name `EditBox_SetTextInsets`, size 449. Manifest arguments: l, r, t, b. Return count 0.

This-check against `0x00cf4db4`. `lua_isnumber` on indexes 2, 3, 4, and 5, each compared with 0. All nonzero: pixel-scale indexes 5, 4, 3, then 2, and pass those four floats in that order to `CSimpleEditBox_SetTextInsets3ec` at `0x0077a6e0`. Any zero check calls `luaL_error` with `0x0087bef0`.

No store in this body. Failure return: 0.

Opcode: none.

## SetMaxBytes

`0x00798f30`, catalog name `EditBox_SetMaxBytes`, size 257. Manifest argument: max. Return count 0.

This-check against `0x00cf4db4`. `Lua_lua_gettop` at `0x006f3070` compared with 2. Equal: `lua_tonumber` of index 2, then `TheTruncateItCalls`. If the truncated int is signed `> 0`, store `truncated - 1` as a uint32 at object `at_0x33c`. Otherwise store `-1` at `at_0x33c`. Both of those return 0. There is no number test; a non-number still reaches `lua_tonumber` when the top is 2. Top not equal to 2 calls `luaL_error` with `0x0087bf14`.

Failure return: 0. A non-positive max is not that failure; it stores `-1`.

Opcode: none.

## SetMaxLetters

`0x00799110`, catalog name `EditBox_SetMaxLetters`, size 237. Manifest argument: max. Return count 0.

This-check against `0x00cf4db4`. `Lua_lua_gettop` compared with 2. Equal: `lua_tonumber` of index 2, `TheTruncateItCalls`, store that uint32 at object `at_0x340` with no range check. Top not equal to 2 calls `luaL_error` with `0x0087bf30`.

Failure return: 0.

Opcode: none.

## SetHistoryLines

`0x00799450`, catalog name `EditBox_SetHistoryLines`, size 247. Manifest argument: numLines. Return count 0.

This-check against `0x00cf4db4`. `lua_isnumber` on index 2 compared with 0. Nonzero: `lua_tonumber`, `TheTruncateItCalls`, signed compare `> 0`. A positive value is passed to `CSimpleEditBox_SetHistoryLines` at `0x0077cd90`. A failed check or a truncated value `<= 0` calls `luaL_error` with `0x0087bf50`.

No store in this body. Failure return: 0.

Opcode: none.

## SetCheckedTexture

`0x00799e50`, catalog name `CheckButton_SetCheckedTexture`, size 511. Manifest arguments: texture or "texture" or nil. Return count 0.

This-check against `0x00cf4ecc`. Index 2 type 5 uses the `0x00cf4cdc` texture check. Null calls `luaL_error` with `0x0087b224`. A zero type byte calls `luaL_error` with `0x0087b1e8`. Success passes the pointer to `CSimpleCheckButton_SetCheckedTexture` at `0x00785330`. Type tag 3 or 4 passes the index-2 C string to `CheckButton_LoadCheckedTexture` at `0x00785270`. Type 0 passes 0 to `CSimpleCheckButton_SetCheckedTexture`. Any other type calls `luaL_error` with `0x0087c01c`.

No store in this body. Failure return: 0.

Opcode: none.

Not entered: 0x0040a2b0, 0x0041ad70, 0x0041ae60, 0x0064a4c0, 0x006f18b0, 0x006f1a20, 0x006f3070, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f3bc0, 0x006f4940, 0x0077a6e0, 0x0077be00, 0x0077cd90, 0x00783140, 0x007831f0, 0x00783250, 0x00783270, 0x00785270, 0x00785330, 0x00785c20, 0x00785c80, 0x00785ce0, 0x00786d30, 0x00786db0, 0x00787dd0, 0x00788090, 0x007880f0, 0x007897c0, 0x00789860, 0x007898c0, 0x007898f0, 0x00789930, 0x00789a60, 0x0078a540, 0x0078b580, 0x0078b7b0, 0x0078b850, 0x0078b8a0, 0x0078b9f0, 0x0078ba90
