# ui-button

## Button_SetFont

`Button_SetFont` at `0x00780880`, size 274. Returns uint32 0 on every path the listing reaches, including the paths that call `luaL_error`. This function does not allocate a Button or a CheckButton, does not compare a text width, does not store a pushed offset, and does not store a script pointer.

Reads the uint32 at `0x00cf4d88`. If it is 0, reads the uint32 at `0x00ceef6c`, adds 1, and stores that sum at both `0x00ceef6c` and `0x00cf4d88`. That value is the id passed later.

Calls `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered). Compares the result with 5.

Not 5: the error C string is `0x00847ef8`, `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)`.

Equal to 5: `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) with 0, then `lua_touserdata` at `0x006f3740` (not entered), then `Lua_lua_settop` at `0x006f3080` (not entered). Compares the userdata pointer with 0. Zero uses the C string at `0x00847ec0`, `Attempt to find 'this' in non-framescript object`. Nonzero calls the code pointer loaded from the object's first uint32, plus `0x10`, with the id. No address. The byte return is compared with 0. Zero uses the C string at `0x00847e98`, `Wrong object type for member function`. Nonzero skips the error.

On an error, `luaL_error` at `0x006f4940` (not entered) is called with the lua state and that C string. The listing then stores 0 as the object pointer and falls through. It does not return at the error call.

The success path calls the code pointer at the object's first uint32 plus 4, three times as a nonzero test. No address. Each nonzero test is followed by another call of that same slot, then `CSimpleFont_SetFont` at `0x0079f210` (not entered) with the lua state. The pointer returned by the slot is not stored in this listing. If the third test is 0, it calls `CSimpleFont_SetFont` once more and returns 0. If the third test is nonzero, it calls the slot once more, calls `CSimpleFont_SetFont`, and returns 0.

No field of the button is written.

Not entered: 0x006f3400 Lua_TypeFromIndex2adr, 0x006f3bc0 luaH_getnum_CopyFourAdvanceTop, 0x006f3740 lua_touserdata, 0x006f3080 Lua_lua_settop, 0x006f4940 luaL_error, 0x0079f210 CSimpleFont_SetFont
