# UI

The functions below do not allocate a frame, a button, a check button, a slider, a status bar, a color select, or the HTML object. Record strides and the one content-node size are the sizes these functions use. `AbsDimension` is the rule on [Corrections](00-corrections.md): the parsed value divided by `768 * sqrt(aspect^2 + 1)`, and it does not use `uiScale`. The texture width and height path in `CSimpleHTML_LoadTextureNode` is not that divisor.

A code pointer loaded from the first uint32 of an object, plus a byte offset, has no address. It is not a class table. The pointer run stored at `0x007ffa10` is not a class table.

## State

### Frame

`CSimpleFrame_SetStrataC0` reads and writes the int at `at_0xc0`. It reads the int at `at_0xd4`. It reads the uint32 at `at_0x300` and, while walking, the uint32 at the cursor plus 4.

`CSimpleFrame_SetHitRectInsets` stores four uint32 arguments, in argument order, at `at_0xec`, `at_0xf4`, `at_0xf0`, and `at_0xe8`. The function does not name the sides, does not scale the values, and does not run the bottom-edge fallback.

`CLayoutFrame_ResolveBottom` reads and writes the uint32 at `at_0x28`. Bit 3 is mask 8. The float at this plus `0x58` is the scale multiplied into the fallback height. This function does not name that float. The unset-edge value is the dword at `0x00cf550c`. Its initializer was not re-read.

`CLayoutFrame_BlendEdgeFromCenter` has no store. Its three float arguments, in the order `CLayoutFrame_ResolveBottom` passes them, are center, edge, and span.

### Slider

No Slider, StatusBar, or ColorSelect object is allocated.

`Slider_StepStore320AndPush330` uses the uint32 at `at_0x314`, the floats at `at_0x318`, `at_0x31c`, `at_0x320`, and `at_0x324`, and the int at `at_0x330`. `at_0x320` is decimal offset 800. The stepped value is stored only at `at_0x320`. The script slot is this plus `0x330`.

`ColorSelect_SetColorValueThumbTexture` writes no color field. `FrameScript_SetBackdropColor` reads the int at object plus `0x1ac` and does not store the packed color into the frame.

### Edit box

`CSimpleEditBox_UpdateCursor` reads the cursor int at `at_0x36c` and the ints at `at_0x348` and `at_0x34c`. The byte at `at_0x318` selects the text pointer and the justify points. The text pointer is the int at `at_0x32c` or `at_0x334`. Line records are reached from the pointer at `at_0x380`. The line count compare uses the uint32 at `at_0x37c`. The justify mask is the uint32 at the object at `at_0x328`, plus `0x120`, bits 0 through 2. The relative object is `at_0x328`, or 0. The script slot is the uint32 at `at_0x428`. The shown flag written on the cursor object is `at_0xc4` of the object at `at_0x368`. `at_0x374` is cleared to 0 on the visible path.

No history record is read or stored. Inside `at_0x3f8` through `at_0x440` the only access is the uint32 at `at_0x428`.

### Message scroll

`CSimpleMessageScrollFrame_BuildLine` does not read a scroll child and does not compute a scroll-child extent. One int argument is the line index.

The ints are `at_0x344`, `at_0x348`, `at_0x34c`, `at_0x354`, `at_0x340`, `at_0xd4`, `at_0x350`, `at_0x3b8`, and `at_0x3bc`. The line count is the uint32 at `at_0x33c` until a later replacement. Floats are `at_0x374`, `at_0x36c`, `at_0x7c`, `at_0x378`, `at_0x370`, `at_0x37c`, and `at_0x380` (that last uint32 is passed as an x argument).

A line record is the pointer at `at_0x394` plus the cursor times `0x18`. A display node is the pointer at `at_0x3a4` plus the slot times `0x10`. The display count is the uint32 at `at_0x3a0`. The font string is the pointer at the display node plus 8. The int at the line record plus 8 selects link or unlink. `at_0x35c` and `at_0x358` are passed to font callees.

### Movie

`CSimpleMovieFrame_AdvanceDecodeAndScript` does not read a file name, a scale, or a fog value. Script slots it calls are `at_0x328` and `at_0x330`.

Ints are `at_0x3b4`, `at_0x3b0`, `at_0x3c8`, `at_0x3c4`, `at_0x3b8`, `at_0x3bc`, `at_0x348`, `at_0x318`, `at_0x3c0`, `at_0x31c`, `at_0x3d0`, and `at_0x3dc`. Script records are stride `0xc` at the pointer at `at_0x3d4`. The count is the uint32 at `at_0x3d0`. Each record is three uint32s, at plus 0, plus 4, and plus 8.

### SimpleHTML

None of the five functions allocates the HTML object. A content node is `0x10` bytes. A font string and a texture are asked from `CDataAllocator::Alloc` with a size argument of 0.

An XML node, as these functions read it: first child pointer at plus 4, name C string at plus 8, text C string at plus `0xc`, int at plus `0x18`, next sibling at plus `0x1c`.

HTML fields these functions use: `at_0x340` (content-list head), `at_0x348` (previous anchor), `at_0x34c` (y), `at_0x350` (font table base), `at_0x360` (C string used when printing a link), and `at_0x370` (uint32 stored as 1 after parse). `CSimpleHTML_LoadBodyChildren` and `CSimpleHTML_LoadTextNode` store no HTML field.

A font string's `at_0x120`, `at_0x124`, `at_0xd4`, `at_0xf4`, and `at_0xf8` are read or written by `CSimpleHTML_AddFontStringContent`. A texture's `at_0x24` is the base of the three code pointers that receive width, height, and the align adjustment.

## Steps

### CSimpleFrame_SetStrataC0

Address `0x0076a470`, size 126. Returns void.

1. Read the int at `at_0xc0`. If it equals the new strata int, store nothing, call nothing, and return.
2. Read the int at `at_0xd4`. If it is nonzero, call `CSimpleTop_UnlinkStrataAndInputs` at `0x00764920` (not entered) with this and 1.
3. Store the new strata int at `at_0xc0`. If `at_0xd4` is still nonzero, call `CSimpleTop_LinkStrataFrame` at `0x00764780` (not entered) with this and 1.
4. Read the uint32 at `at_0x300`. If that value is 0 or bit 0 is set, the walk cursor becomes 0 and the loop does not run.
5. Otherwise, while bit 0 is clear and the cursor is nonzero, call `CSimpleFrame_SetStrataC0` with the new strata. The listing shows only that integer argument. The this pointer of the recursive call is not recovered. The next cursor is the uint32 at the current cursor plus 4.

No failure code.

### CSimpleFrame_SetHitRectInsets

Address `0x0076b1b0`, size 43. Returns void. No compare and no callee. Store the four uint32 arguments in order at `at_0xec`, `at_0xf4`, `at_0xf0`, and `at_0xe8`.

### HTEXTFONT_QuantizeByDeviceSpan

Address `0x00766750`, size 162. One float in, a float return. No store. The same rule is what the edit, scroll, and HTML callers use when they call this address.

1. If `abs(input)` is below the float at `0x008029d4` (bits `0x34000000`), return the input.
2. Set two local floats to `0.0`. Call `CGxDevice_ForwardArgAt60` at `0x0058a250` (not entered) with four integer 0 arguments.
3. Compare `abs(second local - first local)` with the same epsilon. As written that difference is 0, so the compare succeeds and the function returns the input unless the unentered callee overwrites the two locals. Those writes are not visible here.
4. If that compare fails, call `HTEXTFONT_DivByScaleY` at `0x0041ae50` (not entered) with the input, then `TheTruncateItCalls` at `0x0040a2b0` (not entered). The truncate argument is not in the listing. Return `scaleY` at `0x0041ae70` (not entered) of `(float)truncate / (second local - first local)`.

### CLayoutFrame_ResolveBottom

Address `0x007675b0`, catalog size 102. This address is not in the ui-frame manifest. It is the bottom edge the other three functions do not compute. Returns a float.

1. Read the uint32 at `at_0x28`. If bit 3 (mask 8) is set, return the dword at `0x00cf550c` and do not clear the bit.
2. Otherwise store `at_0x28 | 8`.
3. Call `CLayoutFrame_ScanAnchorY` at `0x007671f0` (not entered) with the address `0x0081c3f4` and count 3. The three uint32s at `0x0081c3f4` are 6, 7, and 8.
4. If that return is not the dword at `0x00cf550c`, that return is the bottom edge.
5. If it is the unset value, the fallback is:
   - Call the code pointer loaded from the uint32 at this plus 0, plus `0x20`. No address. Not entered.
   - `height_term = -(that return * the float at at_0x58)`.
   - Call `CLayoutFrame_ResolveTop` at `0x007674d0` (not entered). The listing shows `height_term` as its argument. The body was not entered, so this file does not claim that function reads it.
   - Call `CLayoutFrame_ResolveCenterY` at `0x00767360` (not entered). Same caveat for the float the listing passes.
   - The bottom edge is `CLayoutFrame_BlendEdgeFromCenter` at `0x00767440` of `(center return, top return, height_term)`.
6. On both the scan hit and the fallback, store `at_0x28` with bit 3 cleared (`& 0xfffffff7`), then return the float.

### CLayoutFrame_BlendEdgeFromCenter

Address `0x00767440`, catalog size 132. Three floats. Returns a float. No store and no callee. The float `0.0` is the float at `0x007ffd74`. The float `0.5` is the float at `0x007ffa24`.

1. If `edge` is not the dword at `0x00cf550c` and `span` is not `0.0`, return `edge + span`. For the bottom call that is top plus the negated scaled height.
2. Else if `center` is not the unset dword:
   - If `span` is not `0.0`, return `span * 0.5 + center`.
   - If `edge` is not the unset dword, return `(center - edge) + center`.
3. Else return the unset dword at `0x00cf550c`.

The listing summary does not state a return when `center` is set, `span` is `0.0`, and `edge` is the unset dword.

### Button_SetFont

Address `0x00780880`, size 274. Returns uint32 0 on every path the listing reaches, including the paths that call `luaL_error`. This function does not allocate a Button or a CheckButton, does not compare a text width, does not store a pushed offset, and does not store a script pointer. No instruction in this body stores through the button pointer. The only memory stores here are the two id globals in step 1.

1. Read the uint32 at `0x00cf4d88`. If it is 0, read the uint32 at `0x00ceef6c`, add 1, and store that sum at both `0x00ceef6c` and `0x00cf4d88`. That value is the id passed later.
2. Call `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered). Compare the result with 5.
3. Not 5: the error C string is `0x00847ef8`, `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)`.
4. Equal to 5: `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) with 0, then `lua_touserdata` at `0x006f3740` (not entered), then `Lua_lua_settop` at `0x006f3080` (not entered). Compare the userdata pointer with 0. Zero uses the C string at `0x00847ec0`, `Attempt to find 'this' in non-framescript object`. Nonzero calls the code pointer loaded from the object's first uint32, plus `0x10`, with the id. No address. The byte return is compared with 0. Zero uses the C string at `0x00847e98`, `Wrong object type for member function`. Nonzero skips the error.
5. On an error, `luaL_error` at `0x006f4940` (not entered) is called with the lua state and that C string. The listing then stores 0 as the object pointer and falls through. It does not return at the error call.
6. The success path calls the code pointer loaded from the object's first uint32 plus 4, three times as a nonzero test. No address. The pointer returned by that slot is not stored in this body. Each call of `CSimpleFont_SetFont` at `0x0079f210` takes a 4-byte stack argument (the entry `ecx`), a 4-byte `ecx`, and a 4-byte `edx`.
   - First test nonzero: call the slot again and pass that return as `ecx`. First test zero: `ecx` is `0x0084c7f0`. `edx` is the object plus `0x33c`.
   - Second test: the same `ecx` choice. `edx` is the object plus `0x434`.
   - Third test nonzero: call the slot again and pass that return as `ecx`. Third test zero: `ecx` is `0x0084c7f0`. `edx` is the object plus `0x3b8`. Either way, return 0.
7. In `0x0079f210`, `esi` is that incoming `edx` (`mov esi, edx` at `0x0079f21a`). After the call at `0x0044d040` (not entered) returns nonzero, it stores a dword at `at_0x48` from the dword at `ebp-4` (the `fstp` at `0x0079f27b`), a dword at `at_0x4c` from `ebx` (0, or the return of `0x006f1a90`, not entered), and a dword at `at_0x38` from the previous dword at `at_0x38` ORed with `0x101`. Reaching `0x0079f33a`, including from the equal compare at `0x0079f2ef`, stores the dword at `at_0x2c` with bit 0 cleared (`& 0xfffffffe`). No other callee of `0x0079f210` was entered. Adding the forwarded `edx` offset to those four displacements gives button offsets `0x384`, `0x388`, `0x374`, and `0x368` for `0x33c`; `0x47c`, `0x480`, `0x46c`, and `0x460` for `0x434`; `0x400`, `0x404`, `0x3f0`, and `0x3e4` for `0x3b8`.

### CSimpleEditBox_UpdateCursor

Address `0x0077da80`, size 997. Returns void.

1. Read the int at `at_0x36c` and the ints at `at_0x348` and `at_0x34c`. If the cursor is strictly below `at_0x348`, or `at_0x34c + at_0x348` is strictly below the cursor, take the hide path in step 12. That path still stores.
2. Read the byte at `at_0x318`. If bit 3 (mask 8) is clear, the text pointer is the int at `at_0x32c`. If bit 3 is set, it is the int at `at_0x334`.
3. Call `FontString_ReturnE4OrStoreLineH` at `0x007727b0` (not entered) and `HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750` twice. The listing does not show the arguments. Call the two quantized results `q0` and `q1` in call order.
4. Read the uint32 at the pointer at `at_0x380`, plus 4. The steps below are the path where that uint32 is less than or equal to the cursor. A y offset starts at `0.0` and a line index starts at 0. The line base starts at the pointer at `at_0x380`. Each step, while the line index is strictly below the uint32 at `at_0x37c` minus 2, and while the uint32 at `line base + 8` is less than or equal to the cursor: subtract `(q0 + q1) / the float at at_0x7c` from y, add 1 to the line index, and add 4 to the line base. The compare address is recomputed from the advanced base, so the tested dword moves by 4. The line table stride used later is 4: the uint32 at `at_0x380 + line_index * 4`.
5. Call `CLayoutFrame_ReleaseAnchors` at `0x00767620` (not entered).
6. Read the uint32 at the object at `at_0x328`, plus `0x120`, and keep bits 0 through 2 (mask 7). Only values 1, 2, and 4 call `CLayoutFrame_SetPoint` at `0x00767c70` (not entered). The six arguments, low dword first, are point, relative pointer, relative point, x, y, and flag. The flag in every call here is 1. The y is the line y from step 4. The relative pointer is 0 when `at_0x328` is 0, otherwise `at_0x328 + 0x24`.
7. Bit 1 of the byte at `at_0x318` (mask 2) selects the point and the relative point.
   - Justify 1: x is `0.0` when the cursor equals the uint32 at `table + line_index * 4`. Otherwise x is `CSimpleFontString_MeasureArgWidthE0` at `0x00772ae0` (not entered) of `(that uint32 + text pointer, cursor - that uint32)`. Clear bit 1: point 3, relative point 3. Set bit 1: point 0, relative point 0.
   - Justify 2: the same prefix measure, or `0.0` when the cursor equals the line start. A second measure covers the whole line. Start is `table + line_index * 4`. End is the uint32 at `table + 4 + line_index * 4`. Byte count is `end - start`. Text is `start + text pointer`. x is `prefix - line_width * the float at 0x007ffa24`. That float is `0.5`. Clear bit 1: point 3, relative point 4. Set bit 1: point 0, relative point 1.
   - Justify 4: the line end is the uint32 at `table + 4 + line_index * 4`. If the cursor equals that end, x is `0.0`. Otherwise x is the negation of `CSimpleFontString_MeasureArgWidthE0` of `(cursor + text pointer, end - cursor)`. Clear bit 1: point 3, relative point 5. Set bit 1: point 0, relative point 2.
   - Any other masked justify skips `CLayoutFrame_SetPoint`.
8. Store uint32 0 at `at_0x374`. Call the code pointer loaded from the object at `at_0x368`, field `at_0x24`, plus `0x20`, then the code pointer at that same field plus `0x1c`. No addresses.
9. If `at_0x428` is nonzero, call `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` (not entered) and `ThePixelSnap` at `0x0041ae40` (not entered) four times, feeding each snap result back into the next aspect call as a double. Then `thunk_FrameScript_PushObjectCallFormatted` at `0x007026f0` (not entered) with this, this plus `0x428`, the C string `%f%f%f%f` at `0x00879cb8`, and the last snapped value. The listing shows only that last double as an explicit format argument.
10. Compare this with the uint32 at `0x00cf4dc8`. Equal: store 1 at the object at `at_0x368`, field `at_0xc4`, call `CScriptRegion_LinkIfC4AndParentD4` at `0x0077fcb0` (not entered), and return.
11. The not-equal result of that compare is not stated.
12. The hide path, including the cursor-range miss: store 0 at that same `at_0xc4` and call `CScriptRegion_UnlinkIfFieldC8` at `0x0077fc60` (not entered).

### CSimpleMessageScrollFrame_BuildLine

Address `0x00788750`, size 874. Returns void. One int argument, the line index.

1. Read the int at `at_0x344`. If it equals -1, store nothing, call nothing, and return. That is the only return that stores nothing.
2. Read the int at `at_0x348` and keep it as the previous index. Store uint32 0 at `at_0x34c`. Store the new index at `at_0x348`. Read the int at `at_0xd4`. Zero skips the line loop and continues at step 12. Nonzero builds lines.
3. If the new index equals the old `at_0x344`, the sticky flag is 1 when the int at `at_0x354` is 0, else 0, and store 1 at `at_0x354`. If the indexes differ, store 0 at `at_0x354` and the sticky flag is 0.
4. Read the uint32 at `at_0x33c` as the line count. Read the floats at `at_0x374`, `at_0x36c`, and `at_0x7c`. The remaining height is `(at_0x374 - at_0x36c) / at_0x7c`.
5. If the new index is not the old `at_0x344`, read the int at `at_0x340`. When the old index is less than or equal to the new index, the added count is `(new index - at_0x340) - old index`. Otherwise the added count is `new index - old index`. That sum replaces the line count. It is not clamped here.
6. The line cursor starts at the new index. The slot starts at 0. Loop while the slot, as a signed int, is below the line count.
7. When the slot equals `at_0x3a0`, ask for `slot + 1` nodes. That is one past the current count on this compare. Call `CSimpleMessageScrollFrameDisplayNode_Grow` at `0x00789060` (not entered) with `(slot + 1 - count, 1)`. If the count is still below `slot + 1`, construct the missing nodes: for each, if `at_0x3a4 + index * 0x10` is nonzero, call `CSimpleMessageScrollFrameDisplayNode_Construct` at `0x00788d90` (not entered). The shrink arm in the same block compares `slot + 1` with a count that is still the old equal count, so it does not run on this path. Then store `slot + 1` at `at_0x3a0`.
8. Call `CSimpleMessageScrollFrame_BindLineText` at `0x00788af0` (not entered) with the display node, the line record, and the sticky flag. Read the pointer at the display node plus 8. That pointer is the font string used below.
9. If this slot was just counted in, call `CScriptRegion_SetParentLayerAndShow` at `0x0077fd10` (not entered) with this, 2, and 1. Clear bit 2 of the font string's `at_0xd4` (`& 0xfffffffb`). Call `CSimpleFontString_BindFontParent` at `0x00770c60` (not entered) with the uint32 at this plus `0x35c`. Call the code pointer loaded from the font string's `at_0x24`, plus `0x14`, with `(float at at_0x378 - float at at_0x370) / float at at_0x7c`. No address.
10. Call `CLayoutFrame_SetPoint` at `0x00767c70` (not entered). Slot 0: point 6, relative this plus `0x24`, relative point 6, x is the uint32 at `at_0x380` passed as the x argument, y is the float at `at_0x37c`, flag 1. Any later slot: the previous display node's pointer at plus 8. If that pointer is 0, the relative pointer is 0. Otherwise it is that pointer plus `0x24`. Point 6, relative point 0, x 0, y is `HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750` of the uint32 at the font string plus `0xf4`, flag 1.
11. Call `CLayoutFrame_RefreshOrDefer` at `0x007680e0` (not entered) with 1, and `CSimpleFontString_SetBytes` at `0x00771680` (not entered) with the uint32 at this plus `0x358`. Every slot, including ones that were not just created: quantize the font string's `at_0xf4` again, and call `CSimpleFontString_CacheStringHeight100` at `0x007729b0` (not entered). Let `used` be that height plus the quantized value. If the remaining height is strictly below `used` and the slot is greater than 0, the loop stops and the slot is the stop index. Slot 0 is not stopped by this compare. Otherwise read the int at the line record plus 8. Zero stores 0 at the font string's `at_0xc4` and calls `CScriptRegion_UnlinkIfFieldC8` at `0x0077fc60` (not entered). Nonzero stores 1 at `at_0xc4` and calls `CScriptRegion_LinkIfC4AndParentD4` at `0x0077fcb0` (not entered). Subtract `used` from the remaining height. Decrement the line cursor. If the cursor is below 0, add the int at `at_0x340`. Add 1 to `at_0x34c` and advance the slot.
12. After the loop, if the stop index equals the line count, store 1 at `at_0x350`. Otherwise store 0. While the stop index is below `at_0x3a0`, store 0 at the font string `at_0xc4` of that display node and call `CScriptRegion_UnlinkIfFieldC8`.
13. Whether or not `at_0xd4` was 0: store 1 at `at_0x3b8`. If the new index differs from the previous `at_0x348` and the int at `at_0x3bc` is nonzero, call `FrameScript_PushObjectCallHandler` at `0x00702690` (not entered) with this plus `0x3bc`.

### CSimpleMovieFrame_AdvanceDecodeAndScript

Address `0x0078cf30`, size 624. Returns uint32 0 or 1.

1. Read the int at `at_0x3b4`.
2. If it is 0, read the int at `at_0x3b0`. Nonzero calls `thunk_FSOUND_Stream_GetTime` at `0x007fdaa2` (not entered). Store that int at `at_0x3c8`. If that int equals 0, return 0 and do not write `at_0x3b4`. Nonzero time, or a zero stream pointer, calls `ServerLink_TruncTickOrTsc` at `0x0042b790` (not entered). Store `tick - at_0x3c8` at `at_0x3b4`. A zero stream does not refresh `at_0x3c8` before that subtract.
3. If `at_0x3b4` is nonzero, call the same tick callee. Store `tick - at_0x3b4` at `at_0x3c8`.
4. Call `TheTruncateItCalls` at `0x0040a2b0` (not entered). The argument is not in the listing. Call this integer `step`.
5. If `at_0x3b0` is nonzero, call the stream-time thunk again and ignore the return in this listing. Read the int at `at_0x3c4`. Call `TheTruncateItCalls` again. `delta = that truncate - at_0x3c4 - step`, computed as a uint32 and then used as a signed int. The absolute value is `(delta ^ (delta >> 31)) - (delta >> 31)`. If that absolute value is greater than 2, or it is greater than 1 and `at_0x3c4 + step` equals the int at `at_0x3b8`, then if the signed delta is below 1 store `at_0x3c4 - 1` at `at_0x3c4`, else store `at_0x3c4 + 1`.
6. Read `at_0x3b8`. `target = at_0x3c4 + step`. If `target` is less than or equal to `at_0x3b8`, `target` becomes `at_0x3b8`. Store `target` at `at_0x3bc`. If the int at `at_0x348` is less than or equal to `target`, store 1 at `at_0x318`.
7. If `at_0x318` is nonzero, call `CSimpleMovieFrame_StopAndPushScript` at `0x0078ced0` (not entered) and return 0. That includes the 1 just stored, so a `target` at or past `at_0x348` does not decode.
8. If `at_0x318` is 0:
   - If `target` equals `at_0x3b8`, return 0. No further store.
   - If `target` is not `at_0x3b8 + 1`, add 1 to the int at `at_0x3c0`.
   - While `at_0x3b8` is strictly below `target - 1`, call `Divx_DecodeQueuedFrameExpandRects` at `0x0078d560` (not entered) with 0, then add 1 to `at_0x3b8`.
   - Call that decode callee with 1. If the byte return is 0, store 1 at `at_0x318`. The function does not then take the stop path.
   - Store `at_0x3bc` at `at_0x3b8`.
9. If the int at `at_0x3dc` is greater than or equal to 0, and the uint32 at `base + 4 + index * 0xc` is less than or equal to the uint32 at `at_0x3c8`, then if `at_0x330` is nonzero call `FrameScript_PushObjectCallHandler` at `0x00702690` (not entered) with this plus `0x330`. Store `0xffffffff` at `at_0x3dc`. The next test is still a compare with 0, and this stored value is still below 0.
10. If `at_0x3dc` is still below 0, and either `at_0x31c` is nonzero or `at_0x3b0` is 0: walk from index 0. The match is `at_0x3c8 >= record[0]` and `at_0x3c8 < record[1]`. A miss advances by one record. If the index reaches `at_0x3d0`, return 1 and do not write `at_0x3dc`. A count of 0 skips the walk. On a hit, if `at_0x328` is nonzero, call `thunk_FrameScript_PushObjectCallFormatted` at `0x007026f0` (not entered) with this, this plus `0x328`, the C string `%s` at `0x0082e280`, and `record[2]`. Store the matching index at `at_0x3dc`.
11. Return 1 after that search, including when the search was skipped.

### CSimpleHTML_ParseDocument

Address `0x0078a3a0`, size 391. Returns a byte, 1 when a `BODY` child was loaded, else 0. Arguments are the text pointer and a log object pointer. `SStr_CmpNI` at `0x0064a4c0` (not entered) is equal when it returns 0. Its length argument in these compares is `0x7fffffff`.

1. Read the uint32 at `0x00cf4f8c`. If bit 0 is clear, store that dword with bit 0 set, call `TSList_InitSelfSentinel` at `0x004ef7a0` (not entered), store 8 at `0x00cf4f74`, call `TSLink_InitSelfSentinelPlus4` at `0x00484700` (not entered), store 0 at `0x00cf4f80`, store the address `0x007ffa10` at `0x00cf4f70`, and call `Crt_AtexitMapOnexitResult` at `0x00409aef` (not entered) with `thunk_CStatus_Dtor_UnlinkList_Alt4` at `0x0078a530` (not entered).
2. If the log argument is 0, the log object is `0x00cf4f70`. Call `CSimpleHTML_FreeContentNodes` at `0x0078a580` (not entered). The success byte starts at 0.
3. Call `SStr_Len` at `0x0064a6f0` (not entered) on the text. The length is unused in this listing. Call `XMLTree_Parse` at `0x006f2a30` (not entered). If the result is 0, leave the success byte 0 and do not free a document.
4. If the result is nonzero, call `XmlLoad_GetFirstField` at `0x006f2b00` (not entered). Compare the C string at that node plus 8 with `HTML` at `0x0087a938`. Not equal: log through the code pointer at the log object's first uint32 plus `0xc`, with arguments `(log, 1, format, frame name, element name)`. The format at `0x0087a8c8` is `Frame %s: Unknown element type: %s (expected HTML)`. The frame name is the code pointer at this plus 0, plus 4, or the C string `<unnamed>` at `0x0084c7f0` when that call returns 0.
5. Equal: walk children from plus 4 through plus `0x1c`. Compare each name with `BODY` at `0x0087a930`. Equal stores success 1, calls `CSimpleHTML_LoadBodyChildren` at `0x0078a660`, and stops the walk. Any other name logs format `0x0087a8fc`, `Frame %s: Unknown element type: %s (expected BODY)`, and keeps walking. Then call `XMLTree_FreeDocument` at `0x006f2ac0` (not entered).
6. If success is still 0, call `CSimpleHTML_AddFontStringContent` at `0x0078adb0` with the original text, style 0, and flag 1. Store uint32 1 at `at_0x370`. Return the success byte. A failed parse and a missing `BODY` both take that fallback, and both still store 1 at `at_0x370`.

### CSimpleHTML_LoadBodyChildren

Address `0x0078a660`, size 328. Returns void. Arguments are the `BODY` node and the log object. No store on the HTML object. A null first child returns without a read of a name.

Walk from the node's plus 4 through plus `0x1c`. Compare the name at plus 8, in this order:

- `H1` at `0x0087a994`: `CSimpleHTML_LoadTextNode` with the node, 1, and the log.
- `H2` at `0x0087a990`: same with 2.
- `H3` at `0x0087a98c`: same with 3.
- `P` at `0x0087a988`: same with 0.
- `BR` at `0x0087a984`: `CSimpleHTML_AddFontStringContent` with the C string at `0x00835144`, 0, and 1. That string is one newline byte, `0x0a`.
- `IMG` at `0x0087a980`: `CSimpleHTML_LoadTextureNode`. The listing of that callee shows only the HTML this pointer.
- Anything else: the same log call as the parser, format at `0x0087a95c`, `Frame %s: Unknown element type: %s`. The walk continues.

### CSimpleHTML_LoadTextNode

Address `0x0078a7b0`, size 776. Returns void. Arguments are the element node, a style int, and the log object. The style is passed through to `CSimpleHTML_AddFontStringContent`. This function does not store an HTML field.

1. Call `StrCmpStride8ReturnValue` at `0x006f2cf0` (not entered) with `align` at `0x0087a9a4`. If the result is nonzero and its first byte is nonzero, call `FrameXML_LookupJustify` at `0x006f1990` (not entered). The return is unused in this listing.
2. Read the C string at the node plus `0xc`. If that pointer is 0, the text is the empty C string at `0x00882748`. `SStr_Dup` at `0x0064a620` (not entered) copies it. The alloc tag is the C string at `0x0087a844` and the line argument is `0xd8`.
3. An insert cursor starts at 0. For each child of the element:
   - Name `BR`: `SStr_Len` of the current text, then `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) of `length + 3`, the same path tag, line `0xdf`, and the compare result. `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies `child + 0x18 + 1 + cursor` bytes of the old text. `SStr_AppendCapped` at `0x0064a760` (not entered) appends `0x0087a9a0` (`|n`), cap `0x7fffffff`, then the remainder `old text + child + 0x18 + cursor`. Free the old text with `SMem3_FreeLockedAlways1` at `0x00646430` (not entered), path tag, line `0xe3`, flag 0. Add 2 to the cursor.
   - Not `BR`, and not `A` at `0x0084fafc`: log unknown type with format `0x0087a95c` and keep the current text. The log name load can overwrite a local that is then discarded. The text pointer kept for the next child is the one saved before that log.
   - Equal to `A`: read the C string at the child plus `0xc` and `StrCmpStride8ReturnValue` of `href` at `0x0087a998`. All four of these must be true or the text is unchanged: text pointer nonzero, text first byte nonzero, href pointer nonzero, href first byte nonzero. The printed length is `len(href) + len(text) + 1 + len(the C string at this plus 0x360)`. `Crt_chkstk_Probe` at `0x0040a280` (not entered) runs. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) is called with the stack buffer, that length, the C string at `at_0x360`, the href value, and the child text. The format string is not an argument in this listing. Allocate `len(old text) + printed length`, copy up to `child + 0x18 + cursor`, append the printed buffer, append the remainder, free the old text at line `0xf3`, and add the printed length to the cursor.
4. A second cursor walks the text. A pending-space flag starts clear and an at-start flag starts set.
   - Bytes `0x09`, `0x0a`, `0x0d`, and `0x20`: if not at-start and no space is pending, write one `0x20`, set pending, and advance the write cursor. Otherwise drop the byte.
   - Byte `0x7c` (`|`) whose next byte is `0x6e` (`n`): if a space is pending and the write cursor is past the start, move the write cursor back one. Clear pending, write `|` then `n`, set at-start, and skip the `n`.
   - Any other byte, including a bare `|`: clear at-start and pending, and copy the byte.
   - When the read hits 0, if a space is pending and the write cursor is past the start, move it back one. Store byte 0.
5. Call `CSimpleHTML_AddFontStringContent` with the rewritten text, the style, and 1. Free the text with line `0x128`.

### CSimpleHTML_LoadTextureNode

Address `0x0078ab40`, size 616. Returns void. The listing keeps the HTML object as the only parameter. Width and height both start at `0.0`. This is not the `AbsDimension` divisor.

1. `StrCmpStride8ReturnValue` of `align`. Nonzero and nonempty: `FrameXML_LookupJustify` (not entered), and a flag is set. The justify result is not stored here.
2. `width` at `0x0087a9b8`, nonempty: `SStr_ParseFloat10` at `0x0064aaa0` (not entered), then `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` (not entered). The width becomes `GetScreenWidth_MulByScaleX` at `0x0041ae60` (not entered) of `parsed / (aspect_return * the float at 0x007ffd68)`. That float is `1024.0`. `height` at `0x0087a9b0` uses that same formula, including `GetScreenWidth_MulByScaleX`, not a Y multiply. An empty or null attribute leaves that local at `0.0`.
3. `CDataAllocator::Alloc` at `0x00760450` (not entered) with 0, the C string `.?AVCSimpleTexture@@` at `0x00846588`, and `0xfffffffe`. A 0 return leaves the texture pointer 0 and the listing still uses it. Nonzero calls `CSimpleTexture_ConstructFullQuad` at `0x0076fc40` (not entered) with this, 2, and 1.
4. Call the code pointer at the texture's `at_0x24` plus `0x14` with the scaled width, then plus `0x18` with the scaled height. No addresses.
5. Read `at_0x348`. Zero: `CLayoutFrame_SetPoint` at `0x00767c70` (not entered) with point 0, relative this plus `0x24`, relative point 0, x 0, y 0, flag 1. Nonzero: point 0, relative the pointer at `at_0x348`, relative point 6, x 0, y the float at `at_0x34c`, flag 1.
6. `StrCmpStride8ReturnValue` of `src` at `0x0087a9ac`, then `CSimpleTexture_LoadPathOrKeepCc` at `0x00770200` (not entered) with that pointer, 0, the uint32 at `0x00878cf0` (measured value 1), and 0.
7. If the align flag is clear, call the code pointer at the texture's `at_0x24` plus `0x20` and store `at_0x34c - that return` at `at_0x34c`. If the align flag is set, `at_0x34c` is not changed here.
8. Allocate `0x10` through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag `.?AUCONTENTNODE@@` at `0x0087a948`, `0xfffffffe`, flag 8. A 0 return uses this plus `0x340` as the link node and leaves the object pointer 0. A nonzero return stores 0 at plus 0 and plus 4. If the link node's first uint32 is nonzero, unlink it: bit 0 clear and nonzero uses `node + (link - *(target + 4))` as the neighbor, otherwise `link & 0xfffffffe`. Write the neighbor's first uint32 and the target's plus 4, then zero the node's first two uint32s. Then insert: the node's first uint32 becomes the old `at_0x340`, the node's plus 4 becomes that head's plus 4, and the head's plus 4 and `at_0x340` become the object pointer. Store 2 at the object plus 8 and the texture pointer at plus `0xc`. A null allocation still executes those stores through the 0 object pointer. No separate failure return.

### CSimpleHTML_AddFontStringContent

Address `0x0078adb0`, size 442. Returns void. Arguments are the text pointer, a style int, and a flag uint32. Callers in this batch pass flag 1.

1. `CDataAllocator::Alloc` with 0, `.?AVCSimpleFontString@@` at `0x00846544`, and `0xfffffffe`. Zero leaves the font string 0 and the listing still uses it. Nonzero calls `CSimpleFontString_Construct` at `0x00770d30` (not entered) with this, 2, and 1.
2. The `CLayoutFrame_SetPoint` rule is the same pair as the texture node: `at_0x348` zero anchors this plus `0x24` at point 0, relative point 0, y 0. Nonzero anchors `at_0x348` at point 0, relative point 6, y the float at `at_0x34c`. Flag 1 and x 0 in both.
3. Call the code pointer at this plus `0x24`, plus `0x1c`, and pass that float to the code pointer at the new font string's `at_0x24`, plus `0x14`. No addresses.
4. Read the uint32 at `at_0x350 + style * 4`. Call `FrameScript_BackdropDword1c` at `0x0041e4b0` (not entered). Compare the result with 0. Zero replaces the font pointer with the uint32 at `at_0x350`. Call `CSimpleFontString_BindFontParent` at `0x00770c60` (not entered).
5. Read the uint32 at the font string plus `0x120`. Clear the low 3 bits of `at_0x124` (`& 0xfffffff8`). The new `at_0x120` is `(old ^ flag) & 7 ^ old`, which keeps every bit above the low 3 and sets the low 3 to `flag & 7`. Callers pass 1, so the low 3 become 1. If that value differs from the old `at_0x120`, store it, and if `at_0xf8` is nonzero call `CSimpleFontString_RebuildTextBlock` at `0x007724a0` (not entered).
6. Clear bit 1 of the font string's `at_0xd4`. Call `CSimpleFontString_SetText` at `0x00771d80` (not entered) with the text and 1. Store `font string + 0x24` at this plus `0x348`. Call `HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750` on the uint32 at the font string plus `0xf4`, and store the negation at `at_0x34c`.
7. The `0x10` content node is allocated and linked the same way as the texture node. `SStr_FindSubstrCmpN` at `0x0064b4a0` (not entered) is called with no arguments visible. Store the font string at object plus `0xc`. Store 1 at object plus 8 when that call returns nonzero, else 0. A null `0x10` allocation leaves the object pointer 0 and the listing still writes plus 8 and plus `0xc`.

### Slider_StepStore320AndPush330

Address `0x00789930`, size 302. Returns void. One float argument. The float `0.0` is the float at `0x007ffd74`.

1. Read the uint32 at `at_0x314`. If bit 1 (mask 2) is clear, return. No store.
2. Read the float at `at_0x318`. The compare value is the argument, raised to `at_0x318` when the argument is strictly below it.
3. Read the float at `at_0x31c`. The stepped value starts as `at_0x31c + at_0x318`. If the raised argument is less than or equal to that sum, the stepped value becomes the original argument, then if that argument is strictly below `at_0x318` it becomes `at_0x318`. If the raised argument is greater than the sum, the stepped value stays `at_0x31c + at_0x318`.
4. Read the float at `at_0x324` and compare it with `0.0`. Not equal: call `TheTruncateItCalls` at `0x0040a2b0` (not entered). The listing has two call sites and shows no argument on either. One site runs when `stepped - at_0x318` is less than or equal to `0.0`. The other runs when that difference is greater. The stepped value becomes `(float)truncate * at_0x324 + at_0x318`. Equal to `0.0` skips both calls and leaves the stepped value unchanged.
5. Read the float at `at_0x320`. If bit 2 (mask 4) of the flags read at entry is set and the stepped value equals `at_0x320`, return with no store.
6. Otherwise store the stepped float at `at_0x320`. Store `flags | 5` at `at_0x314`, which sets bits 0 and 2 on the value read at entry. If the int at `at_0x330` is nonzero, call `thunk_FrameScript_PushObjectCallFormatted` at `0x007026f0` (not entered) with this, this plus `0x330`, the C string `%f` at `0x00835160`, and the stepped value as a double, then return. A zero script pointer falls out of the function with the two stores already done.

### ColorSelect_SetColorValueThumbTexture

Address `0x0078e720`, size 511. Returns uint32 0 on every path in the listing, including after `luaL_error`. No color field is written here. The this-check is the same three C strings and the same fall-through after `luaL_error` as `Button_SetFont`. The id global is `0x00cf50a4`, incremented through `0x00ceef6c` when it is 0.

1. After the this-check, read the next value's type again.
2. Not 5: `Lua_TypeTagIs3Or4` at `0x006f3510` (not entered). Nonzero: `lua_tostring_Index2adr` at `0x006f3690` (not entered), then `ColorSelect_LoadColorValueThumbTexture` at `0x0078b9f0` (not entered) with that C string, return 0. If the type is 0: `ColorSelect_ReplaceValueThumb324` at `0x0078ba90` (not entered) with 0, return 0. Any other type: `luaL_error` with the C string at `0x0087af40`, `Usage: %s:SetColorValueThumbTexture(texture or "texture" or nil)`, and the frame name. The name is the code pointer at the color select's first uint32 plus 4, or `<unnamed>` at `0x0084c7f0` when that call returns 0. Return 0.
3. Type 5: the same get-userdata sequence. A null userdata calls `luaL_error` with `0x0087afd0`, `%s:SetColorValueThumbTexture(): Couldn't find 'this' in texture`, and the frame name or `<unnamed>`, then returns 0. Nonzero: if `0x00cf4cdc` is 0, allocate the next id from `0x00ceef6c` into `0x00cf4cdc` the same way. Call the code pointer at the texture's first uint32 plus `0x10` with that id. A zero byte calls `luaL_error` with `0x0087af88`, `%s:SetColorValueThumbTexture(): Wrong object type, expected texture`, and returns 0. A nonzero byte calls `ColorSelect_ReplaceValueThumb324` with the texture pointer and returns 0.

### FrameScript_SetBackdropColor

Address `0x00777d30`, size 545. Returns uint32 0. The this-check is the same three C strings and the same fall-through after `luaL_error` as the color-select function. The id global is `0x00cf0c10`, incremented through `0x00ceef6c` when it is 0. The float `0.0` is at `0x007ffd74`. The float `1.0` is at `0x007ff9d8`.

1. Three `lua_tonumber` calls at `0x006f3620` (not entered). The stack indexes are not in the listing. Each result is clamped into a local float.
   - First and second: if the value is below `0.0`, store `0.0`. Else if `1.0` is less than or equal to the value, store `1.0`. Else store the value.
   - Third: if the value is below `0.0`, store `0.0`. Else if the value is strictly below `1.0`, store the value. Else store `1.0`.
2. `lua_isnumber` at `0x006f34d0` (not entered). Nonzero calls `lua_tonumber` once more. The return is unused in the listing. Zero skips that call.
3. Four `TheTruncateItCalls` calls at `0x0040a2b0` (not entered). Their arguments are not in the listing. In call order the four byte results are `b0`, `b1`, `b2`, and `b3`. The packed uint32 is `(b0 << 24) | (b1 << 16) | (b2 << 8) | (b3 & 0xff)`.
4. Read the int at object plus `0x1ac`. Nonzero calls `Backdrop_StoreByte60ColorApply` at `0x0077f410` (not entered) with the address of that packed uint32. Zero does not call it. This function does not store the packed value into the frame. Return 0.

## Constants

`AbsDimension` divides the parsed value by `768 * sqrt(aspect^2 + 1)` and does not use `uiScale`. The sentence is on [Corrections](00-corrections.md). Do not replace it with the `1024.0` product below.

Floats these functions load:

- `0x007ffd74` is `0.0`.
- `0x007ff9d8` is `1.0`.
- `0x007ffa24` is `0.5`.
- `0x008029d4` is bits `0x34000000`.
- `0x007ffd68` is `1024.0`. That factor is only the texture width and height quotient `parsed / (aspect_return * 1024.0)`, then `GetScreenWidth_MulByScaleX`. Height uses that same X multiply.

Sizes and strides:

- Hit-rect store order: `at_0xec`, `at_0xf4`, `at_0xf0`, `at_0xe8`. Sides are not named.
- Bottom-anchor ids at `0x0081c3f4`: 6, 7, 8. Count 3.
- Message line record stride `0x18`. Display node stride `0x10`.
- Movie script record stride `0xc`, three uint32s.
- HTML content node `0x10`. XML child at plus 4, name at plus 8, text at plus `0xc`, int at plus `0x18`, next sibling at plus `0x1c`.
- `CDataAllocator::Alloc` size argument for the texture and the font string is 0.
- Backdrop color is read from object plus `0x1ac`.

Masks:

- Strata walk stop: bit 0 of the cursor.
- Bottom resolve: bit 3 of `at_0x28`, mask 8. Clear with `& 0xfffffff7`. Set with `| 8` before the scan.
- Slider `at_0x314`: bit 1 (mask 2) must be set or the function returns. Bit 2 (mask 4) with an equal `at_0x320` returns without a store. The store is `flags | 5`.
- Edit text pointer: bit 3 (mask 8) of the byte at `at_0x318`. Justify point pair: bit 1 (mask 2) of that byte. Justify value: low 3 bits (mask 7) of the uint32 at plus `0x120`. Only 1, 2, and 4 place the cursor.
- Scroll show clear: bit 2 of the font string `at_0xd4`, `& 0xfffffffb`.
- HTML font `at_0x120`: low 3 bits become `flag & 7`. `at_0x124` low 3 bits are cleared with `& 0xfffffff8`. Font `at_0xd4` bit 1 is cleared.
- HTML init: bit 0 of `0x00cf4f8c`.
- Content-list unlink: bit 0 of the link word. Clear and nonzero uses `node + (link - *(target + 4))`. Otherwise `link & 0xfffffffe`.

Edit justify points, clear bit 1 then set bit 1: justify 1 is (3, 3) or (0, 0); justify 2 is (3, 4) or (0, 1); justify 4 is (3, 5) or (0, 2). Justify 2 subtracts half the line width. The half is the float at `0x007ffa24`.

Scroll points: slot 0 is point 6 against this plus `0x24`, relative point 6. A later slot is point 6 against the previous font string plus `0x24`, or 0, relative point 0, x 0. The first HTML or texture anchor is point 0 against this plus `0x24`, relative point 0, x 0, y 0. A later one is point 0 against `at_0x348`, relative point 6, x 0, y the float at `at_0x34c`. `SetPoint` flag on these calls is 1.

Movie absolute value of a uint32 delta treated as signed: `(delta ^ (delta >> 31)) - (delta >> 31)`. The adjust runs when that absolute value is greater than 2, or greater than 1 and `at_0x3c4 + step` equals `at_0x3b8`.

Backdrop pack: `(b0 << 24) | (b1 << 16) | (b2 << 8) | (b3 & 0xff)`. The first two clamped floats use `1.0 <= value`. The third uses `value < 1.0`.

Whitespace bytes kept or collapsed: `0x09`, `0x0a`, `0x0d`, `0x20`, and the two-byte sequence `0x7c`, `0x6e`. The forced break bytes at `0x0087a9a0` are `|n`. The `BR` body byte at `0x00835144` is `0x0a`.

`SStr_CmpNI` length in these compares, and the `|n` append cap, are `0x7fffffff`. A 0 return from `SStr_CmpNI` is equal. `0x00878cf0` is measured value 1 and is the third argument of the texture path load. Allocator sentinel `0xfffffffe`. Content-node flag 8. Text-node dup line `0xd8`, break insert line `0xdf`, free line `0xe3`, link free line `0xf3`, final free line `0x128`.

Id globals, each incremented from `0x00ceef6c` when 0: button `0x00cf4d88`, color select `0x00cf50a4`, texture type `0x00cf4cdc`, backdrop `0x00cf0c10`. The edit shown compare is the uint32 at `0x00cf4dc8`. HTML log fallback is `0x00cf4f70`. HTML init also stores 8 at `0x00cf4f74` and 0 at `0x00cf4f80`.

Format C strings: `%f` at `0x00835160`, `%s` at `0x0082e280`, `%f%f%f%f` at `0x00879cb8`. Empty C string at `0x00882748`. `<unnamed>` at `0x0084c7f0`.

Tag C strings: `HTML` `0x0087a938`, `BODY` `0x0087a930`, `H1` `0x0087a994`, `H2` `0x0087a990`, `H3` `0x0087a98c`, `P` `0x0087a988`, `BR` `0x0087a984`, `IMG` `0x0087a980`, `A` `0x0084fafc`. Attribute C strings: `align` `0x0087a9a4`, `href` `0x0087a998`, `width` `0x0087a9b8`, `height` `0x0087a9b0`, `src` `0x0087a9ac`.

This-check C strings: `0x00847ef8`, `0x00847ec0`, `0x00847e98`. Color-select errors: `0x0087af40`, `0x0087afd0`, `0x0087af88`. HTML log formats: `0x0087a8c8`, `0x0087a8fc`, `0x0087a95c`.

## Unknown

No function in this chapter allocates a frame, a button, a check button, a slider, a status bar, a color select, or the HTML object. `Button_SetFont` forwards a 4-byte stack argument, a 4-byte `ecx`, and a 4-byte `edx` (the object plus `0x33c`, `0x434`, or `0x3b8`) to `CSimpleFont_SetFont` at `0x0079f210`. After `0x0044d040` returns nonzero, that callee stores a dword at `at_0x48` from the dword at `ebp-4`, a dword at `at_0x4c` from `ebx`, and a dword at `at_0x38` from the previous dword ORed with `0x101`. Reaching `0x0079f33a` clears bit 0 of the dword at `at_0x2c`. `ColorSelect_SetColorValueThumbTexture` writes no color. `FrameScript_SetBackdropColor` does not store the packed uint32 into the frame. The message-scroll builder does not read a scroll child and does not compute a scroll-child extent. The movie advance does not read a file name, a scale, or a fog value. The edit update does not read or store a history record.

The this pointer of the recursive `CSimpleFrame_SetStrataC0` call is not recovered. `CLayoutFrame_ResolveTop` and `CLayoutFrame_ResolveCenterY` were not entered, so this chapter does not claim they read the float the listing passes. `CLayoutFrame_BlendEdgeFromCenter` does not state a return when center is set, span is `0.0`, and edge is the unset dword.

`HTEXTFONT_QuantizeByDeviceSpan` sets both device locals to `0.0`. Writes by `CGxDevice_ForwardArgAt60` are not visible, and the truncate argument is not in the listing. Truncate arguments are also absent in the slider step, the movie step, and the backdrop pack. Backdrop `lua_tonumber` stack indexes are not in the listing. The fourth `lua_tonumber` return is unused. The two edit quantize arguments are not shown. The edit script call shows only the last snapped double. The path where the uint32 at the edit line pointer plus 4 is greater than the cursor is not stated. The edit path where this is not the uint32 at `0x00cf4dc8` is not stated.

`CDataAllocator::Alloc` is called with size 0, so these listings do not give a `CSimpleTexture` or `CSimpleFontString` size. `CSimpleHTML_LoadTextureNode` is entered with only the HTML this pointer visible. `SStr_PrintfVaStack` has no format-string argument in the listing. `SStr_FindSubstrCmpN` is called with no arguments visible. The justify result in the text node is unused, and the justify result in the texture node is not stored. A null `0x10` content allocation still writes through a 0 object pointer. There is no separate failure return. The unset-edge dword at `0x00cf550c` was not re-read, so its bit pattern is not restated here.

## Function addresses

Entered:

- `0x0076a470` `CSimpleFrame_SetStrataC0`, size 126, void.
- `0x0076b1b0` `CSimpleFrame_SetHitRectInsets`, size 43, void.
- `0x00766750` `HTEXTFONT_QuantizeByDeviceSpan`, size 162, float.
- `0x007675b0` `CLayoutFrame_ResolveBottom`, catalog size 102, float. Not in the ui-frame manifest.
- `0x00767440` `CLayoutFrame_BlendEdgeFromCenter`, catalog size 132, float.
- `0x00780880` `Button_SetFont`, size 274, uint32 0.
- `0x0079f210` `CSimpleFont_SetFont`, size 384, uint32 0 or 1.
- `0x0077da80` `CSimpleEditBox_UpdateCursor`, size 997, void.
- `0x00788750` `CSimpleMessageScrollFrame_BuildLine`, size 874, void.
- `0x0078cf30` `CSimpleMovieFrame_AdvanceDecodeAndScript`, size 624, uint32 0 or 1.
- `0x0078a3a0` `CSimpleHTML_ParseDocument`, size 391, byte.
- `0x0078a660` `CSimpleHTML_LoadBodyChildren`, size 328, void.
- `0x0078a7b0` `CSimpleHTML_LoadTextNode`, size 776, void.
- `0x0078ab40` `CSimpleHTML_LoadTextureNode`, size 616, void.
- `0x0078adb0` `CSimpleHTML_AddFontStringContent`, size 442, void.
- `0x00789930` `Slider_StepStore320AndPush330`, size 302, void.
- `0x0078e720` `ColorSelect_SetColorValueThumbTexture`, size 511, uint32 0.
- `0x00777d30` `FrameScript_SetBackdropColor`, size 545, uint32 0.

Not entered: `0x00764920` `CSimpleTop_UnlinkStrataAndInputs`, `0x00764780` `CSimpleTop_LinkStrataFrame`, `0x0058a250` `CGxDevice_ForwardArgAt60`, `0x0041ae50` `HTEXTFONT_DivByScaleY`, `0x0040a2b0` `TheTruncateItCalls`, `0x0041ae70` `scaleY`, `0x007671f0` `CLayoutFrame_ScanAnchorY`, `0x007674d0` `CLayoutFrame_ResolveTop`, `0x00767360` `CLayoutFrame_ResolveCenterY`, `0x006f3400` `Lua_TypeFromIndex2adr`, `0x006f3bc0` `luaH_getnum_CopyFourAdvanceTop`, `0x006f3740` `lua_touserdata`, `0x006f3080` `Lua_lua_settop`, `0x006f4940` `luaL_error`, `0x007727b0` `FontString_ReturnE4OrStoreLineH`, `0x00767620` `CLayoutFrame_ReleaseAnchors`, `0x00772ae0` `CSimpleFontString_MeasureArgWidthE0`, `0x00767c70` `CLayoutFrame_SetPoint`, `0x0041ad70` `GetScreenWidth_LoadAspectTimes075`, `0x0041ae40` `ThePixelSnap`, `0x007026f0` `thunk_FrameScript_PushObjectCallFormatted`, `0x0077fcb0` `CScriptRegion_LinkIfC4AndParentD4`, `0x0077fc60` `CScriptRegion_UnlinkIfFieldC8`, `0x00789060` `CSimpleMessageScrollFrameDisplayNode_Grow`, `0x00788d90` `CSimpleMessageScrollFrameDisplayNode_Construct`, `0x00788af0` `CSimpleMessageScrollFrame_BindLineText`, `0x0077fd10` `CScriptRegion_SetParentLayerAndShow`, `0x00770c60` `CSimpleFontString_BindFontParent`, `0x007680e0` `CLayoutFrame_RefreshOrDefer`, `0x00771680` `CSimpleFontString_SetBytes`, `0x007729b0` `CSimpleFontString_CacheStringHeight100`, `0x00702690` `FrameScript_PushObjectCallHandler`, `0x007fdaa2` `thunk_FSOUND_Stream_GetTime`, `0x0042b790` `ServerLink_TruncTickOrTsc`, `0x0078d560` `Divx_DecodeQueuedFrameExpandRects`, `0x0078ced0` `CSimpleMovieFrame_StopAndPushScript`, `0x00760450` `CDataAllocator::Alloc`, `0x0064a4c0` `SStr_CmpNI`, `0x004ef7a0` `TSList_InitSelfSentinel`, `0x00484700` `TSLink_InitSelfSentinelPlus4`, `0x00409aef` `Crt_AtexitMapOnexitResult`, `0x0078a530` `thunk_CStatus_Dtor_UnlinkList_Alt4`, `0x0078a580` `CSimpleHTML_FreeContentNodes`, `0x0064a6f0` `SStr_Len`, `0x006f2a30` `XMLTree_Parse`, `0x006f2b00` `XmlLoad_GetFirstField`, `0x006f2ac0` `XMLTree_FreeDocument`, `0x006f2cf0` `StrCmpStride8ReturnValue`, `0x006f1990` `FrameXML_LookupJustify`, `0x0064a620` `SStr_Dup`, `0x006462e0` `SMem3_AllocThenZeroIfFlag8`, `0x0064a5a0` `SStr_CopyCapped`, `0x0064a760` `SStr_AppendCapped`, `0x00646430` `SMem3_FreeLockedAlways1`, `0x0040a280` `Crt_chkstk_Probe`, `0x0064a7f0` `SStr_PrintfVaStack`, `0x0064aaa0` `SStr_ParseFloat10`, `0x0041ae60` `GetScreenWidth_MulByScaleX`, `0x0076fc40` `CSimpleTexture_ConstructFullQuad`, `0x00770200` `CSimpleTexture_LoadPathOrKeepCc`, `0x00770d30` `CSimpleFontString_Construct`, `0x0041e4b0` `FrameScript_BackdropDword1c`, `0x007724a0` `CSimpleFontString_RebuildTextBlock`, `0x00771d80` `CSimpleFontString_SetText`, `0x0064b4a0` `SStr_FindSubstrCmpN`, `0x006f3510` `Lua_TypeTagIs3Or4`, `0x006f3690` `lua_tostring_Index2adr`, `0x0078b9f0` `ColorSelect_LoadColorValueThumbTexture`, `0x0078ba90` `ColorSelect_ReplaceValueThumb324`, `0x006f3620` `lua_tonumber`, `0x006f34d0` `lua_isnumber`, `0x0077f410` `Backdrop_StoreByte60ColorApply`.
