# ui-slider

The float at `0x007ffd74` is `0.0`. The float at `0x007ff9d8` is `1.0`. None of these three functions allocates a Slider, a StatusBar, or a ColorSelect. `Slider_StepStore320AndPush330` is the value step. `ColorSelect_SetColorValueThumbTexture` replaces a thumb pointer or a texture path and does not store a color. `FrameScript_SetBackdropColor` clamps three floats and packs four truncated bytes; the color store is the unentered callee.

## Slider_StepStore320AndPush330

`Slider_StepStore320AndPush330` at `0x00789930`, size 302. Returns void. One float argument.

Reads the uint32 at `at_0x314`. If bit 1 (mask 2) is clear, return. No store.

Reads the float at `at_0x318`. The compare value is the argument, raised to `at_0x318` when the argument is strictly below it. Reads the float at `at_0x31c`. The stepped value starts as `at_0x31c + at_0x318`. If the raised argument is less than or equal to that sum, the stepped value becomes the original argument, then if that argument is strictly below `at_0x318` it becomes `at_0x318`. If the raised argument is greater than the sum, the stepped value stays `at_0x31c + at_0x318`.

Reads the float at `at_0x324` and compares it with `0.0`. Not equal: calls `TheTruncateItCalls` at `0x0040a2b0` (not entered). The listing has two call sites and shows no argument on either. One site runs when `stepped - at_0x318` is less than or equal to `0.0`. The other runs when that difference is greater. The stepped value becomes `(float)truncate * at_0x324 + at_0x318`. Equal to `0.0` skips both calls and leaves the stepped value unchanged.

Reads the float at `at_0x320` (the listing's decimal offset 800). If bit 2 (mask 4) of the flags read at entry is set and the stepped value equals `at_0x320`, return with no store.

Otherwise store the stepped float at `at_0x320`. Store `flags | 5` at `at_0x314`, which sets bits 0 and 2 on the value read at entry. If the int at `at_0x330` is nonzero, call `thunk_FrameScript_PushObjectCallFormatted` at `0x007026f0` (not entered) with this, this plus `0x330`, the C string `%f` at `0x00835160`, and the stepped value as a double, then return. A zero script pointer falls out of the function with the two stores already done.

## ColorSelect_SetColorValueThumbTexture

`ColorSelect_SetColorValueThumbTexture` at `0x0078e720`, size 511. Returns uint32 0 on every path in the listing, including after `luaL_error`. No color field is written here.

Reads `0x00cf50a4`. If it is 0, adds 1 to `0x00ceef6c` and stores that sum at `0x00ceef6c` and `0x00cf50a4`.

`Lua_TypeFromIndex2adr` at `0x006f3400` (not entered) must equal 5. Then `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) with 0, `lua_touserdata` at `0x006f3740` (not entered), and `Lua_lua_settop` at `0x006f3080` (not entered). A null userdata uses `0x00847ec0`, `Attempt to find 'this' in non-framescript object`. A nonzero userdata calls the code pointer at its first uint32 plus `0x10` with the id. A zero byte uses `0x00847e98`, `Wrong object type for member function`. A type other than 5 uses `0x00847ef8`, `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)`. `luaL_error` at `0x006f4940` (not entered) runs, the object pointer becomes 0, and the listing falls through.

The next value's type is read again.

Not 5: `Lua_TypeTagIs3Or4` at `0x006f3510` (not entered). Nonzero: `lua_tostring_Index2adr` at `0x006f3690` (not entered), then `ColorSelect_LoadColorValueThumbTexture` at `0x0078b9f0` (not entered) with that C string, return 0. If the type is 0: `ColorSelect_ReplaceValueThumb324` at `0x0078ba90` (not entered) with 0, return 0. Any other type: `luaL_error` with the C string at `0x0087af40`, `Usage: %s:SetColorValueThumbTexture(texture or "texture" or nil)`, and the frame name. The name is the code pointer at the color select's first uint32 plus 4, or `<unnamed>` at `0x0084c7f0` when that call returns 0. Return 0.

Type 5: the same get-userdata sequence. A null userdata calls `luaL_error` with `0x0087afd0`, `%s:SetColorValueThumbTexture(): Couldn't find 'this' in texture`, and the frame name or `<unnamed>`, then returns 0. Nonzero: if `0x00cf4cdc` is 0, allocate the next id from `0x00ceef6c` into `0x00cf4cdc` the same way. Call the code pointer at the texture's first uint32 plus `0x10` with that id. A zero byte calls `luaL_error` with `0x0087af88`, `%s:SetColorValueThumbTexture(): Wrong object type, expected texture`, and returns 0. A nonzero byte calls `ColorSelect_ReplaceValueThumb324` with the texture pointer and returns 0.

## FrameScript_SetBackdropColor

`FrameScript_SetBackdropColor` at `0x00777d30`, size 545. Returns uint32 0. The this-check is the same three C strings and the same fall-through after `luaL_error` as the color-select function. The id global is `0x00cf0c10`, incremented through `0x00ceef6c` when it is 0.

Three `lua_tonumber` calls at `0x006f3620` (not entered). The stack indexes are not in the listing. Each result is clamped into a local float:

- First and second: if the value is below `0.0`, store `0.0`. Else if `1.0` is less than or equal to the value, store `1.0`. Else store the value. The `1.0` compare is `<=` against the float at `0x007ff9d8`. The `0.0` compare is the float at `0x007ffd74`.
- Third: if the value is below `0.0`, store `0.0`. Else if the value is strictly below `1.0`, store the value. Else store `1.0`.

`lua_isnumber` at `0x006f34d0` (not entered). Nonzero calls `lua_tonumber` once more. The return is unused in the listing. Zero skips that call.

Four `TheTruncateItCalls` calls at `0x0040a2b0` (not entered). Their arguments are not in the listing. In call order the four byte results are `b0`, `b1`, `b2`, and `b3`. The packed uint32 is `(b0 << 24) | (b1 << 16) | (b2 << 8) | (b3 & 0xff)`.

Reads the int at object plus `0x1ac` (`pi[0x6b]`). Nonzero calls `Backdrop_StoreByte60ColorApply` at `0x0077f410` (not entered) with the address of that packed uint32. Zero does not call it. This function does not store the packed value into the frame. Return 0.

Not entered: 0x0040a2b0 TheTruncateItCalls, 0x007026f0 thunk_FrameScript_PushObjectCallFormatted, 0x006f3400 Lua_TypeFromIndex2adr, 0x006f3bc0 luaH_getnum_CopyFourAdvanceTop, 0x006f3740 lua_touserdata, 0x006f3080 Lua_lua_settop, 0x006f4940 luaL_error, 0x006f3510 Lua_TypeTagIs3Or4, 0x006f3690 lua_tostring_Index2adr, 0x0078b9f0 ColorSelect_LoadColorValueThumbTexture, 0x0078ba90 ColorSelect_ReplaceValueThumb324, 0x006f3620 lua_tonumber, 0x006f34d0 lua_isnumber, 0x0077f410 Backdrop_StoreByte60ColorApply
