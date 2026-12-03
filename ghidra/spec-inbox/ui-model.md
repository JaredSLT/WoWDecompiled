# ui-model

## CSimpleMovieFrame_AdvanceDecodeAndScript

`CSimpleMovieFrame_AdvanceDecodeAndScript` at `0x0078cf30`, size 624. Returns uint32 0 or 1. This function does not read a file name, a scale, or a fog value. The script slots it calls are `at_0x328` and `at_0x330`.

Reads the int at `at_0x3b4`. Compares it with 0.

Zero: reads the int at `at_0x3b0`. Nonzero calls `_FSOUND_Stream_GetTime_4`. The catalog name at `0x007fdaa2` is `thunk_FSOUND_Stream_GetTime` (not entered). Stores that int at `at_0x3c8`. Compares it with 0. Equal: return 0, and does not write `at_0x3b4`. Nonzero time, or a zero stream pointer, calls `thunk_ServerLink_TruncTickOrTsc`. The catalog function is `ServerLink_TruncTickOrTsc` at `0x0042b790` (not entered). Stores `tick - at_0x3c8` at `at_0x3b4`. A zero stream does not refresh `at_0x3c8` before that subtract.

Nonzero `at_0x3b4`: the same tick callee. Stores `tick - at_0x3b4` at `at_0x3c8`.

Calls `TheTruncateItCalls` at `0x0040a2b0` (not entered). The argument is not in the listing. Call this integer `step`.

If `at_0x3b0` is nonzero, calls the stream-time thunk again and ignores the return in this listing. Reads the int at `at_0x3c4`. Calls `TheTruncateItCalls` again. `delta = that truncate - at_0x3c4 - step`, computed as a uint32 and then used as a signed int. The absolute value is `(delta ^ (delta >> 31)) - (delta >> 31)`. If that absolute value is greater than 2, or it is greater than 1 and `at_0x3c4 + step` equals the int at `at_0x3b8`, then if the signed delta is below 1 store `at_0x3c4 - 1` at `at_0x3c4`, else store `at_0x3c4 + 1`.

Reads `at_0x3b8`. `target = at_0x3c4 + step`. If `target` is less than or equal to `at_0x3b8`, `target` becomes `at_0x3b8`. Stores `target` at `at_0x3bc`. If the int at `at_0x348` is less than or equal to `target`, stores 1 at `at_0x318`.

If `at_0x318` is nonzero, calls `CSimpleMovieFrame_StopAndPushScript` at `0x0078ced0` (not entered) and returns 0. That includes the 1 just stored, so a `target` at or past `at_0x348` does not decode.

If `at_0x318` is 0:

- If `target` equals `at_0x3b8`, return 0. No further store.
- If `target` is not `at_0x3b8 + 1`, adds 1 to the int at `at_0x3c0`.
- While `at_0x3b8` is strictly below `target - 1`, calls `Divx_DecodeQueuedFrameExpandRects` at `0x0078d560` (not entered) with 0, then adds 1 to `at_0x3b8`.
- Calls that decode callee with 1. Compares the byte return with 0. Zero stores 1 at `at_0x318`. The function does not then take the stop path.
- Stores `at_0x3bc` at `at_0x3b8`.

Script records are stride `0xc` at the pointer at `at_0x3d4`. The count is the uint32 at `at_0x3d0`. The active index is the int at `at_0x3dc`. Each record is three uint32s: the first at record plus 0, the second at plus 4, the third at plus 8.

If `at_0x3dc` is greater than or equal to 0, and the uint32 at `base + 4 + index * 0xc` is less than or equal to the uint32 at `at_0x3c8`, then if `at_0x330` is nonzero call `FrameScript_PushObjectCallHandler` at `0x00702690` (not entered) with this plus `0x330`. Stores `0xffffffff` at `at_0x3dc`.

If `at_0x3dc` is still below 0, and either `at_0x31c` is nonzero or `at_0x3b0` is 0: walk from index 0. The match is `at_0x3c8 >= record[0]` and `at_0x3c8 < record[1]`. A miss advances by one record. If the index reaches `at_0x3d0`, return 1 and do not write `at_0x3dc`. A count of 0 skips the walk. On a hit, if `at_0x328` is nonzero, calls `thunk_FrameScript_PushObjectCallFormatted` at `0x007026f0` (not entered) with this, this plus `0x328`, the C string `%s` at `0x0082e280`, and `record[2]`. Stores the matching index at `at_0x3dc`.

Returns 1 after that search, including when the search was skipped.

Not entered: 0x007fdaa2 thunk_FSOUND_Stream_GetTime, 0x0042b790 ServerLink_TruncTickOrTsc, 0x0040a2b0 TheTruncateItCalls, 0x0078d560 Divx_DecodeQueuedFrameExpandRects, 0x0078ced0 CSimpleMovieFrame_StopAndPushScript, 0x00702690 FrameScript_PushObjectCallHandler, 0x007026f0 thunk_FrameScript_PushObjectCallFormatted
