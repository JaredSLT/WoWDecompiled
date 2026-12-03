# ui-frame

Shared frame layout from the three manifest functions, plus the bottom-edge fallback those three do not compute. `CSimpleFrame_SetHitRectInsets` writes the four hit-rect offsets already measured and does not disagree with them. No function here allocates the frame. The dword at `0x00cf550c` is the unset-edge value already measured on `re-ui.md`; that initializer was not re-read. The float at `0x008029d4` is bits `0x34000000`. The float at `0x007ffd74` is `0.0`. The float at `0x007ffa24` is `0.5`.

## CSimpleFrame_SetStrataC0

`CSimpleFrame_SetStrataC0` at `0x0076a470`, size 126. Returns void.

Reads the int at `at_0xc0` and compares it with the new strata int. Equal: no store, no callee, return.

Not equal: reads the int at `at_0xd4` and compares it with 0. Nonzero calls `CSimpleTop_UnlinkStrataAndInputs` at `0x00764920` (not entered) with this and 1. Stores the new strata int at `at_0xc0`. If `at_0xd4` is still nonzero, calls `CSimpleTop_LinkStrataFrame` at `0x00764780` (not entered) with this and 1.

Then reads the uint32 at `at_0x300`. If that value is 0 or bit 0 is set, the walk cursor becomes 0 and the loop does not run. Otherwise, while bit 0 is clear and the cursor is nonzero, it calls `CSimpleFrame_SetStrataC0` with the new strata. The listing shows only that integer argument; the this pointer of the recursive call is not recovered. The next cursor is the uint32 at the current cursor plus 4.

No failure code. The equal-strata path is the return without a store.

## CSimpleFrame_SetHitRectInsets

`CSimpleFrame_SetHitRectInsets` at `0x0076b1b0`, size 43. Returns void. No compare and no callee.

Stores four uint32 arguments, in argument order, at `at_0xec`, `at_0xf4`, `at_0xf0`, and `at_0xe8`. That order matches the hit-rect stores already measured. This function does not name the sides, does not scale the values, and does not run the bottom-edge fallback.

## HTEXTFONT_QuantizeByDeviceSpan

`HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750`, size 162. One float in, a float return. No store.

Compares `abs(input)` with the float at `0x008029d4`. Below that epsilon, returns the input.

Otherwise the listing sets two local floats to `0.0` and calls `CGxDevice_ForwardArgAt60` at `0x0058a250` (not entered) with four integer 0 arguments. It then compares `abs(second local - first local)` with the same epsilon. As written that difference is 0, so the compare succeeds and the function returns the input unless the unentered callee overwrites the two locals. Those writes are not visible here.

If that compare fails, it calls `HTEXTFONT_DivByScaleY` at `0x0041ae50` (not entered) with the input, then `TheTruncateItCalls` at `0x0040a2b0` (not entered). The truncate argument is not in the listing. The return is `scaleY` at `0x0041ae70` (not entered) of `(float)truncate / (second local - first local)`.

## CLayoutFrame_ResolveBottom

`CLayoutFrame_ResolveBottom` at `0x007675b0`, catalog size 102. This address is not in the manifest. It is the bottom edge `re-ui.md` left unread. Returns a float. The float at this plus `0x58` is the value `re-ui.md` already measures as layoutScale; this function does not name it.

Reads the uint32 at `at_0x28`. If bit 3 (mask 8) is set, returns the dword at `0x00cf550c` and does not clear the bit.

Otherwise stores `at_0x28 | 8`. Calls `CLayoutFrame_ScanAnchorY` at `0x007671f0` (not entered) with the address `0x0081c3f4` and count 3. The three uint32s at `0x0081c3f4` are 6, 7, and 8.

If that return is not the dword at `0x00cf550c`, that return is the bottom edge. If it is the unset value, the fallback is:

- Calls the code pointer loaded from the uint32 at this plus 0, plus `0x20`. No address. Not entered.
- `height_term = -(that return * the float at at_0x58)`.
- Calls `CLayoutFrame_ResolveTop` at `0x007674d0` (not entered). The listing shows `height_term` as its argument; the body was not entered, so this file does not claim that function reads it.
- Calls `CLayoutFrame_ResolveCenterY` at `0x00767360` (not entered). Same caveat for the float the listing passes.
- Returns `CLayoutFrame_BlendEdgeFromCenter` at `0x00767440` of `(center return, top return, height_term)`. That callee was entered.

Stores `at_0x28` with bit 3 cleared (`& 0xfffffff7`) on both the scan hit and the fallback, then returns the float.

## CLayoutFrame_BlendEdgeFromCenter

`CLayoutFrame_BlendEdgeFromCenter` at `0x00767440`, catalog size 132. Three floats. Returns a float. No store and no callee.

Let the arguments be `center`, `edge`, and `span`, which is the order `CLayoutFrame_ResolveBottom` uses (center Y, top, negated scaled height).

- If `edge` is not the dword at `0x00cf550c` and `span` is not `0.0`, return `edge + span`. For the bottom call that is top plus the negated scaled height.
- Else if `center` is not the unset dword:
  - If `span` is not `0.0`, return `span * 0.5 + center`, using the float at `0x007ffa24`.
  - If `edge` is not the unset dword, return `(center - edge) + center`.
- Else return the unset dword at `0x00cf550c`.

Not entered: 0x00764920 CSimpleTop_UnlinkStrataAndInputs, 0x00764780 CSimpleTop_LinkStrataFrame, 0x0058a250 CGxDevice_ForwardArgAt60, 0x0041ae50 HTEXTFONT_DivByScaleY, 0x0040a2b0 TheTruncateItCalls, 0x0041ae70 scaleY, 0x007671f0 CLayoutFrame_ScanAnchorY, 0x007674d0 CLayoutFrame_ResolveTop, 0x00767360 CLayoutFrame_ResolveCenterY
