# gap-script-3

## 0x0076cf80

Returns 1 even when the uint32 at object `+0x318` is 0. That nonzero test is the only compare: it calls `0x007121a0` with `0xffffffff`, the first argument, `0xffffffff`, the second argument, float `0x3f800000`, `0`, and `1`. There is no opcode immediate. This body does not append a packet.

## 0x007703f0

Returns void. The argument is stored at `+0xd0` only when it differs from that uint32, and then `CSimpleFrame_OrLayerBitIfC8` runs. This body does not append a packet.

## 0x00770410

Returns void. Eight dwords at `+0x104` through `+0x120` are filled from a four-dword source in index order 1, 0, 1, 2, 3, 0, 3, 2. If `+0x124` is nonzero and `CLayoutFrame_CopyCachedRect` returns nonzero, that rect is scaled and stored. This body does not append a packet.

## 0x007704c0

Returns void. Eight dwords are copied from the source to `+0x104` through `+0x120`. The same nonzero `+0x124` test and nonzero `CLayoutFrame_CopyCachedRect` result then scale and store the quad. This body does not append a packet.

## 0x00770c60

Returns void. A pointer equal to the one at `+4` returns with no store; otherwise `+4` is replaced. A nonzero new parent ORs that parent's uint32 at `+0x38` with `0x1f`, calls the dword at `[[object]+4]` with that address, then ANDs `+0x38` with `0xffffffe0`. This body does not append a packet.

## 0x00771600

Returns void. The update runs only when the absolute difference from the float at `+0xe4` is `>=` the float at `0x008029d4` (measured bits `0x34800000`). It ANDs `+0x120` with `0xfffffdff`, stores the float at `+0xe4`, zeros `+0xfc` and `+0x100`, releases and zeros `+0xf8` when that pointer is nonzero, ANDs `+0x60` with `0xfffffffe`, and calls `CLayoutFrame_RefreshOrDefer` with `0`. This body does not append a packet.

## 0x00772240

Returns void. A float `<` the float at `0x007ffd74` (measured `0.0`) becomes `0.0`, then the same absolute-difference compare against `+0xf4` and `0x008029d4` gates the store. On that pass it stores `+0xf4`, zeros `+0x100`, and if `+0xf8` is nonzero calls `CSimpleFontString_RebuildTextBlock`. This body does not append a packet.

## 0x007723f0

Returns void. Either incoming float differing from `+0x108` or `+0x10c` stores both. If both stored floats equal `0.0` at `0x007ffd74`, it calls `CSimpleFrame_ClearFlag100AndStride`; otherwise `FontString_CacheColorPosShadow` gets `this+0x104` and the pair at `+0x108`. This body does not append a packet.

## 0x00772460

Returns a bool. Both arguments are stored, at `+0x118` and `+0x11c`, with no compare. A zero pointer at `+0xf8` returns true; otherwise the return is true only when `thunk_CGxFont_SetShadowExtentsOrNeg1` of the second argument is signed `<` 2. This body does not append a packet.

## 0x00778d20

Returns void. A pointer equal to `+0x338` returns with no store. A nonzero new pointer calls `CScriptRegion_SetParentLayerAndShow` with `2` and `1`, and if the nine dwords at byte `+0x28` through `+0x48` are all zero, `CLayoutFrame_SetPoint` gets matching immediates `3` and `3` when bit `0x1` of `+0x390` is set, else `5` and `5` when bit `0x4` is set, else `4` and `4`, then `0`, `0`, and `1`. The pointer is stored at `+0x338` and `CSimpleButton_BindTextFontForState` gets the uint32 at `+0x328`. This body does not append a packet.

## 0x0077a6e0

Returns void. The four arguments are stored at `+0x3ec`, `+0x3f4`, `+0x3f0`, and `+0x3e8` with no compare, then `CSimpleEditBox_LayoutTextFrames` runs. This body does not append a packet.

## 0x0077be00

Returns void. If the uint32s at `+0x35c` and `+0x360` differ, both become `0` and `+0x31c` is ORed with `2`. `SStr_CmpN` of the C string against the C string at `+0x32c` uses cap `0x7fffffff`, and only a nonzero result replaces the text, passing the second argument and two zeros to `CSimpleEditBox_Step_2`. A differing string also calls `FrameScript_PushObjectCallHandler` when `+0x420` is nonzero, and the dword at `[[+0x3c8]+0x10]` when `+0x3c8` is nonzero. This body does not append a packet.

## 0x0077cd90

Returns void. A count equal to the uint32 at `+0x394` skips the realloc; `0` frees the history and zeros `+0x390`, `+0x394`, and `+0x398`; a smaller positive count frees entries from the new count up to the old one, and the slot table is `count * 8` bytes. `+0x388` then stores the count, and if that count is signed `<=` `+0x38c`, `+0x38c` becomes `count - 1`, or `0` when the count is `0`. This body does not append a packet.

## 0x0077fd10

Returns void. It compares the parent with `+0x9c`, the layer with `+0xc0`, and the show argument with `+0xc4`; all three equal returns immediately. A parent change stores `+0x9c` and `+0xc0`, a nonzero parent links the region and calls the dword at `[[object]+0x20]` with `0`, a zero show argument stores `0` at `+0xc4`, and a nonzero show stores `1` at `+0xc4`. A nonzero parent also calls `CLayoutFrame_SetDeferBit2` with `(parent+0x60 & 2)`. This body does not append a packet.

## 0x00783250

Returns void. The argument is stored at `+0x328` and `+0x314` is ORed with `1`, with no compare. This body does not append a packet.

## 0x00783270

Returns void. If the second float is `<` the first, the first is replaced by the second; those floats are stored at `+0x318` and `+0x31c`. The flags at `+0x314` are ORed with `3`, and if the old flags had bit `0x4` set, the stored flags are `(old flags without bit 0x4) | 3` and the dword at `[[object]+0x90]` is called with the value at `+0x320`. This body does not append a packet.

## 0x00785c20

Returns void. When the uint32 at `+0x318` is nonzero, each of that many stride-`0xc` records at `+0x370` follows the pointer at record `+8`, and a float at that pointer `+0x10` other than `0.0` at `0x007ffd74` is replaced with the argument. The argument is always stored at `+0x34c`. This body does not append a packet.

## 0x00785c80

Returns void. The walk matches `0x00785c20`, but the compare and per-line store are the float at the record pointer `+0x14`, and the frame store is `+0x350`. This body does not append a packet.

## 0x00786d30

Returns void. The store at `+0x324` runs only when the absolute difference from that float is `>=` the float at `0x008029d4` (bits `0x34800000`). It then calls `CLayoutFrame_RepointWhen318`, and if `+0x32c` is nonzero calls `thunk_FrameScript_PushObjectCallFormatted` with the C string `%f` at `0x00835160` and the snapped double. This body does not append a packet.

## 0x00786db0

Returns void. The epsilon compare and store use `+0x328`, and the callback pointer is `+0x334` with the same `%f` at `0x00835160`. This body does not append a packet.

## 0x00787dd0

Returns void. It destroys each line while `+0x390` is nonzero, frees `+0x394` and `+0x3a4` when those pointers are nonzero, zeros the counts, stores the argument at `+0x340`, stores `1` at `+0x354`, and stores `0` at `+0x33c`, `+0x34c`, and `+0x350`. Because `+0x390` was just set to `0`, the later unsigned compare `+0x390 < count` is the grow path for a nonzero count; a count `>=` `10` stores `10` at `+0x398`, and a smaller count uses the highest power of two `<=` the count, or `1`, before `MessageScrollLine_AlignCount`. New `0x18`-byte slots are `0`, `0xffffffff`, `0`, `0`, `0`, `0`, and the function ends by storing the count at `+0x390`, `0xffffffff` at `+0x344`, and `0` at `+0x348`. This body does not append a packet.

## 0x00788090

Returns void. If the signed count at `+0x34c` is `>` `0`, each stride-`0x10` record at `+0x3a4` whose pointer at `+0xc` has a nonzero uint32 at `+8` stores the argument at that pointer `+0xc`. The argument is always stored at `+0x364`. This body does not append a packet.

## 0x007880f0

Returns void. The same `+0x34c` walk and `+8` nonzero test store the argument at the line pointer `+0x10`, and the frame store is `+0x368`. This body does not append a packet.

## 0x007898c0

Returns void. The argument is stored at `+0x32c`; if `+0x328` is nonzero, `thunk_CLayoutFrame_ReleaseAnchors` runs, then `+0x314` is ORed with `1`. This body does not append a packet.

## 0x007898f0

Returns void. The first float is stored at `+0x318` and `(second - first)` at `+0x31c`, with no min/max swap. `+0x314` is ORed with `3`, and if the old flags had bit `0x4` set it calls `0x00789930` with the float at `+0x320`. This body does not append a packet.

## 0x00789930

Returns void (`ret 4`). Bit `0x2` of `+0x314` must be set or it returns with no store. The float is clamped to the closed range from `+0x318` through `+0x318` plus `+0x31c`; if `+0x324` is not `0.0`, the distance above `+0x318` has half the step added when that distance is `>` `0` and subtracted when it is `<=` `0` (half-step is the float `0.5` at `0x007ffa24`, bits `0x3f000000`), then divided by the step and passed to `0x0040a2b0`, and the integer result times the step is added back to `+0x318`. Bit `0x4` skips the store when the result equals the float at `+0x320`; otherwise that float is stored, `+0x314` is ORed with `5`, and a nonzero `+0x330` calls `0x007026f0` with `%f` at `0x00835160`. This body does not append a packet.

## 0x00789a60

Returns void. The argument is stored at `+0x324`. If bit `0x2` of the byte at `+0x314` is set, it calls `0x007898f0` with the float at `+0x318` and that float plus the float at `+0x31c`. This body does not append a packet.

## 0x0078a540

Returns void. A nonzero pointer at `+0x360` is freed, then `SStr_Dup` of the argument is stored at `+0x360`, with no length compare. This body does not append a packet.

## 0x0078b7b0

Returns `1` when `+0x31c` is already nonzero, after `CSimpleTexture_LoadPathOrKeepCc` of the string with `0`, the uint32 `1` measured at `0x00878cf0`, and `0`. A zero pointer allocates a texture, constructs it with `0`, `2`, `1`, and returns `1` only when that load is nonzero, after `ColorSelect_ReplaceWheelThumb31c`; a failed load returns `0` and, if the new object is nonzero, calls the dword at `[*object]` with `1`. This body does not append a packet.

## 0x0078b850

Returns void. `ColorSelect_AnchorWheelFromAngle` runs even when the pointer equals `+0x31c`. A different pointer calls the dword at `[*old]` with `1` when the old object is nonzero, and a nonzero new pointer calls `CScriptRegion_SetParentLayerAndShow` with `3` and `1` and `thunk_CLayoutFrame_ReleaseAnchors` before the store at `+0x31c`. This body does not append a packet.

## 0x0078b8a0

Returns void. `ColorSelect_HsvPackThenExpandRect` runs even when the pointer equals `+0x320`. A different pointer calls the dword at `[*old]` with `1` when the old object is nonzero, and a nonzero new pointer calls `CGxDevice_PackFlagsClampAc` with `1,0,0,0,0,0,1,0`, `HTEXTURE_CreateUnique` with `1`, `2`, that dword, `object+0x334`, and the C string `ValueTexture` at `0x0087aa40`, then `CSimpleTexture_SetGradientFourVerts` with `1` and the dwords `0xff000000` then `0xffffffff`, and `CScriptRegion_SetParentLayerAndShow` with `2` and `1`. The pointer is stored at `+0x320`. This body does not append a packet.

## 0x0078b9f0

Returns `1` or `0` with the same load compares as `0x0078b7b0`, but the existing-pointer test is `+0x324` and the success call is `ColorSelect_ReplaceValueThumb324`. The load still passes the uint32 `1` at `0x00878cf0`. This body does not append a packet.

## 0x0078ba90

Returns void. The control matches `0x0078b850` with the pointer at `+0x324`, layer immediate `3`, and `ColorSelect_AnchorThumbFromValue` called even when the pointer is unchanged. This body does not append a packet.

## 0x007c78f0

Returns void (`ret 4`). `ecx` is the source and the stack argument is the CDataStore; this body has no opcode immediate. The caller at `0x005eec70` appends uint32 `0x1bd` and an 8-byte guid before the call. This body then appends the uint32 at `+0`; the 8-byte guid as the uint32 at `+8` then the uint32 at `+0xc` (`0x00418370`); the C string at `+0x10` and the C string at `+0x110`, each `SStr_Len+1` bytes through `0x00418430` with no cap compare here (a null pointer there sets error `0x57` and appends nothing; the next fields begin `0x100` and `0x1000` bytes later); eight uint32s at `+0x1110` through `+0x112c`; the uint16 at `+0x1130` (`0x004180d0`); uint32s at `+0x1134` and `+0x1138`; the uint32 count at `+0x13bc`; that many C strings at `+0x113c` with stride `0x40` while the signed count is `>` `0`, still with no cap compare; then the uint32 at `+0x13c0` (`0x004181f0`). The uint32 at `+4` is not appended, and this body does not send.

Not entered: none of the addresses in this file.
