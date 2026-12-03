# ui-scroll

## CSimpleMessageScrollFrame_BuildLine

`CSimpleMessageScrollFrame_BuildLine` at `0x00788750`, size 874. Returns void. One int argument, the line index. This function does not read a scroll child and does not compute a scroll-child extent. It measures a vertical stack of line records.

Reads the int at `at_0x344`. Compares it with -1. Equal: no store and no callee, return.

Otherwise reads the int at `at_0x348` and keeps it as the previous index. Stores uint32 0 at `at_0x34c`. Stores the new index at `at_0x348`. Reads the int at `at_0xd4` and compares it with 0. Zero skips the line loop. Nonzero builds lines.

Build reads:

- If the new index equals the old `at_0x344`, the sticky flag is 1 when the int at `at_0x354` is 0, else 0, and stores 1 at `at_0x354`. If the indexes differ, stores 0 at `at_0x354` and the sticky flag is 0.
- Reads the uint32 at `at_0x33c` as the line count.
- Reads floats at `at_0x374`, `at_0x36c`, and `at_0x7c`. The remaining height is `(at_0x374 - at_0x36c) / at_0x7c`.
- If the new index is not the old `at_0x344`, reads the int at `at_0x340`. When the old index is less than or equal to the new index, the added count is `(new index - at_0x340) - old index`. Otherwise the added count is `new index - old index`. That sum replaces the line count. It is not clamped here.

The line cursor starts at the new index. Each line record is the pointer at `at_0x394` plus `cursor * 0x18`. Each display node is the pointer at `at_0x3a4` plus `slot * 0x10`. The display count is the uint32 at `at_0x3a0`.

Loop while the slot, as a signed int, is below the line count. Slot starts at 0.

When the slot equals `at_0x3a0`, the listing asks for `slot + 1` nodes. That is always one past the current count on this compare. It calls `CSimpleMessageScrollFrameDisplayNode_Grow` at `0x00789060` (not entered) with `(slot + 1 - count, 1)`. If the count is still below `slot + 1`, it constructs the missing nodes: for each, if `at_0x3a4 + index * 0x10` is nonzero, call `CSimpleMessageScrollFrameDisplayNode_Construct` at `0x00788d90` (not entered). The shrink arm in the same block compares `slot + 1` with a count that is still the old equal count, so it does not run on this path. Then stores `slot + 1` at `at_0x3a0`.

Calls `CSimpleMessageScrollFrame_BindLineText` at `0x00788af0` (not entered) with the display node, the line record, and the sticky flag. Reads the pointer at display node plus 8. That pointer is the font string used below.

If this slot was just counted in, calls `CScriptRegion_SetParentLayerAndShow` at `0x0077fd10` (not entered) with this, 2, and 1. Clears bit 2 of the font string's `at_0xd4` (`& 0xfffffffb`). Calls `CSimpleFontString_BindFontParent` at `0x00770c60` (not entered) with the uint32 at this plus `0x35c`. Calls the code pointer loaded from the font string's `at_0x24`, plus `0x14`, with `(float at at_0x378 - float at at_0x370) / float at at_0x7c`. No address.

Then `CLayoutFrame_SetPoint` at `0x00767c70` (not entered):

- Slot 0: point 6, relative this plus `0x24`, relative point 6, x is the uint32 at `at_0x380` passed as the x argument, y is the float at `at_0x37c`, flag 1.
- Any later slot: the previous display node's pointer at plus 8. If that pointer is 0, the relative pointer is 0. Otherwise it is that pointer plus `0x24`. Point 6, relative point 0, x 0, y is `HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750` of the uint32 at the font string plus `0xf4`, flag 1. That quantize was entered; its rule is in `ui-frame.md`.

Then `CLayoutFrame_RefreshOrDefer` at `0x007680e0` (not entered) with 1, and `CSimpleFontString_SetBytes` at `0x00771680` (not entered) with the uint32 at this plus `0x358`.

Every slot, including ones that were not just created: quantize the font string's `at_0xf4` again, and call `CSimpleFontString_CacheStringHeight100` at `0x007729b0` (not entered). Let `used` be that height plus the quantized value. Compares the remaining height with `used`. If the remaining height is strictly below `used` and the slot is greater than 0, the loop stops and the slot is the stop index. Slot 0 is not stopped by this compare.

Otherwise, reads the int at line record plus 8. Zero stores 0 at the font string's `at_0xc4` and calls `CScriptRegion_UnlinkIfFieldC8` at `0x0077fc60` (not entered). Nonzero stores 1 at `at_0xc4` and calls `CScriptRegion_LinkIfC4AndParentD4` at `0x0077fcb0` (not entered). Subtracts `used` from the remaining height. Decrements the line cursor. If the cursor is below 0, adds the int at `at_0x340`. Adds 1 to `at_0x34c` and advances the slot.

After the loop, if the stop index equals the line count, stores 1 at `at_0x350`. Otherwise stores 0. While the stop index is below `at_0x3a0`, stores 0 at the font string `at_0xc4` of that display node and calls `CScriptRegion_UnlinkIfFieldC8`.

Whether or not `at_0xd4` was 0: stores 1 at `at_0x3b8`. If the new index differs from the previous `at_0x348` and the int at `at_0x3bc` is nonzero, calls `FrameScript_PushObjectCallHandler` at `0x00702690` (not entered) with this plus `0x3bc`.

The -1 compare is the only return that stores nothing.

Not entered: 0x00789060 CSimpleMessageScrollFrameDisplayNode_Grow, 0x00788d90 CSimpleMessageScrollFrameDisplayNode_Construct, 0x00788af0 CSimpleMessageScrollFrame_BindLineText, 0x0077fd10 CScriptRegion_SetParentLayerAndShow, 0x00770c60 CSimpleFontString_BindFontParent, 0x00767c70 CLayoutFrame_SetPoint, 0x007680e0 CLayoutFrame_RefreshOrDefer, 0x00771680 CSimpleFontString_SetBytes, 0x007729b0 CSimpleFontString_CacheStringHeight100, 0x0077fc60 CScriptRegion_UnlinkIfFieldC8, 0x0077fcb0 CScriptRegion_LinkIfC4AndParentD4, 0x00702690 FrameScript_PushObjectCallHandler
