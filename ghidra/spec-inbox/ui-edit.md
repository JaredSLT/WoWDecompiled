# ui-edit

## CSimpleEditBox_UpdateCursor

`CSimpleEditBox_UpdateCursor` at `0x0077da80`, size 997. Returns void. No history record is read or stored. Inside `at_0x3f8` through `at_0x440` the only access is the uint32 at `at_0x428`, compared with 0 and, when nonzero, passed as a script slot. Nothing in that range is stored.

Reads the int at `at_0x36c` (cursor) and the ints at `at_0x348` and `at_0x34c`. If the cursor is strictly below `at_0x348`, or `at_0x34c + at_0x348` is strictly below the cursor, it jumps to the hide path below. That path still stores.

Otherwise reads the byte at `at_0x318`. If bit 3 (mask 8) is clear, the text pointer is the int at `at_0x32c`. If bit 3 is set, it is the int at `at_0x334`.

Calls `FontString_ReturnE4OrStoreLineH` at `0x007727b0` (not entered) and `HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750` twice. The quantize body was entered; its rule is in `ui-frame.md`. The listing does not show the arguments. Call the two quantized results `q0` and `q1` in call order.

Reads the uint32 at the pointer at `at_0x380`, plus 4. If that uint32 is less than or equal to the cursor, a y offset starts at `0.0` and a line index starts at 0. The line base starts at the pointer at `at_0x380`. Each step, while the line index is strictly below the uint32 at `at_0x37c` minus 2, and while the uint32 at `line base + 8` is less than or equal to the cursor: subtract `(q0 + q1) / the float at at_0x7c` from y, add 1 to the line index, and add 4 to the line base. The compare address is recomputed from the advanced base, so the tested dword moves by 4. The line table stride used later is 4: the uint32 at `at_0x380 + line_index * 4`.

Calls `CLayoutFrame_ReleaseAnchors` at `0x00767620` (not entered). The listing labels that call `thunk_CLayoutFrame_ReleaseAnchors`.

Reads the uint32 at the object at `at_0x328`, plus `0x120`, and keeps bits `0..2` (mask 7). Only values 1, 2, and 4 call `CLayoutFrame_SetPoint` at `0x00767c70` (not entered). The listing packs that call as three `CONCAT44(high, low)` pairs. Lined up with the six-argument form used by the message-scroll builder, low dword first, the arguments are point, relative pointer, relative point, x, y, flag. The flag in every pair here is 1. The y is the line y above. The relative pointer is 0 when `at_0x328` is 0, otherwise `at_0x328 + 0x24`.

Bit 1 of the byte at `at_0x318` (mask 2) selects the point and the relative point. Clear versus set:

- Justify 1: x is `0.0` when the cursor equals the uint32 at `table + line_index * 4`. Otherwise x is `CSimpleFontString_MeasureArgWidthE0` at `0x00772ae0` (not entered) of `(that uint32 + text pointer, cursor - that uint32)`. Clear bit 1: point 3, relative point 3. Set bit 1: point 0, relative point 0.
- Justify 2: the same prefix measure, or `0.0` when the cursor equals the line start. A second measure covers the whole line: start is `table + line_index * 4`, end is the uint32 at `table + 4 + line_index * 4`, byte count is `end - start`, text is `start + text pointer`. x is `prefix - line_width * the float at 0x007ffa24`. That float is `0.5`. Clear bit 1: point 3, relative point 4. Set bit 1: point 0, relative point 1.
- Justify 4: the line end is the uint32 at `table + 4 + line_index * 4`. If the cursor equals that end, x is `0.0`. Otherwise x is the negation of `CSimpleFontString_MeasureArgWidthE0` of `(cursor + text pointer, end - cursor)`. Clear bit 1: point 3, relative point 5. Set bit 1: point 0, relative point 2.

Any other masked justify skips `CLayoutFrame_SetPoint`.

Then stores uint32 0 at `at_0x374`. Calls the code pointer loaded from the object at `at_0x368`, field `at_0x24`, plus `0x20`, then the code pointer at that same field plus `0x1c`. No addresses.

If `at_0x428` is nonzero, calls `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` (not entered) and `ThePixelSnap` at `0x0041ae40` (not entered) four times, feeding each snap result back into the next aspect call as a double. Then `thunk_FrameScript_PushObjectCallFormatted` at `0x007026f0` (not entered) with this, this plus `0x428`, the C string `%f%f%f%f` at `0x00879cb8`, and the last snapped value. The listing shows only that last double as an explicit format argument.

Compares this with the uint32 at `0x00cf4dc8`. Equal: stores 1 at the object at `at_0x368`, field `at_0xc4`, calls `CScriptRegion_LinkIfC4AndParentD4` at `0x0077fcb0` (not entered), and returns.

The hide path, including the cursor-range miss: stores 0 at that same `at_0xc4` and calls `CScriptRegion_UnlinkIfFieldC8` at `0x0077fc60` (not entered).

Not entered: 0x007727b0 FontString_ReturnE4OrStoreLineH, 0x00767620 CLayoutFrame_ReleaseAnchors, 0x00772ae0 CSimpleFontString_MeasureArgWidthE0, 0x00767c70 CLayoutFrame_SetPoint, 0x0041ad70 GetScreenWidth_LoadAspectTimes075, 0x0041ae40 ThePixelSnap, 0x007026f0 thunk_FrameScript_PushObjectCallFormatted, 0x0077fcb0 CScriptRegion_LinkIfC4AndParentD4, 0x0077fc60 CScriptRegion_UnlinkIfFieldC8
