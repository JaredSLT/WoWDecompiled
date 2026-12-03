# render-ui

The three functions cover the ortho and a rect hit test. They do not contain a text snap, a nameplate test, or a glow phase. The glow phase stays unprinted. Text snap and a nameplate hit test are not in these bodies.

## CGxDevice_StoreOrthoFlipZThenOffset

`CGxDevice_StoreOrthoFlipZThenOffset` at `0x007ad7f0`, catalog name `CGxDevice_StoreOrthoFlipZThenOffset`, size 589. Fastcall, two float pointers. Reads four floats from the first pointer and two from the second. `fVar2 = (param_1[1] + param_1[3]) * DAT_007ffa24`. `fVar3 = (*param_1 + param_1[2]) * DAT_007ffa24`. The dword at `0x007ffa24` is `0.5`. Then `Mat44_StoreOrthoOrError57` at `0x005c3d90` (not entered) with `param_1[1] - fVar2`, `param_1[3] - fVar2`, `*param_1 - fVar3`, `param_1[2] - fVar3`, `-DAT_0081d7bc`, and `DAT_0081d7bc`. The dword at `0x0081d7bc` is `500.0`, so the z arguments are `-500` and `500`. Then `Mat44_ScaleBasisByVec` of `(1, 1, -1)`. That is the z flip. If `thunk_CGxDevice_GetDword1fc` (not entered) equals 1, `CGxDevice_ForwardArgAt60` (not entered) of a zero vector. `CGxDevice_ForwardArgAt70` (not entered). Then `Mat44_AddTransformedOffset` of `(param_2[0] - fVar2, param_2[1] - fVar3, 0)`. `CGxDevice_ForwardArgAt74` (not entered). Void. No failure return in this body.

## CSimpleFrame_HitTestRectOrParent

`CSimpleFrame_HitTestRectOrParent` at `0x0076b020`, catalog name `CSimpleFrame_HitTestRectOrParent`, size 392. Reads the byte at `param_1+0x60`. If bit 0 is clear, returns 0. Reads the dword at `param_1+0xb4`. If bit `0x2000` is clear, the point x must be greater than or equal to the float at `+0xdc` and below the float at `+0xe4`, and y greater than or equal to `+0xd8` and below `+0xe0`. A miss returns 0. A hit returns 1.

If bit `0x2000` is set, walk `param_1+0x9c` while the parent's `+0xb4` has bit `0x2000`. A null parent returns 0. Read the parent's `+0xd8`, `+0xdc`, `+0xe0`, and `+0xe4`. The intersect stored through `MinimapFrame_SetEdgeQuad` (not entered) is the max of the two lower edges and the min of the two upper edges. The point test uses the parent's original edges, not that intersect. Returns 1 only when the point is inside those parent edges. This function's catalog name is the rect test. It does not name a nameplate.

## CLayoutFrame_WriteScaledEdges

`CLayoutFrame_WriteScaledEdges` at `0x0076b580`, catalog name `CLayoutFrame_WriteScaledEdges`, size 212. `CLayoutFrame_DirtyList34` (not entered). Stores:

- `+0xb8 = *(+0xc8) * *(+0x58) + *(+0x44)`
- `+0xc0 = *(+0x4c) - *(+0xd0) * *(+0x58)`
- `+0xb4 = *(+0xc4) * *(+0x58) + *(+0x40)`
- `+0xbc = *(+0x48) - *(+0xcc) * *(+0x58)`

Compare: `DAT_008029d4` less than or equal to the absolute difference of `(param_2[3] - param_2[1])` and `(*(param_1+0x4c) - *(param_1+0x44))`, or the same for `(param_2[2] - param_2[0])` versus `(*(param_1+0x48) - *(param_1+0x40))`. The dword at `0x008029d4` is bits `0x34800000`. If that compare is true and `param_1+0x188` is nonzero, `Backdrop_ApplyTextureAndColors` (not entered) of `param_1+0x40`. Then the function pointer at `*(*(param_1-0x24)+0x48)` is called with the two edge deltas. `CSimpleTop_MarkStrataSlotPending` (not entered) of `param_1-0x24`. Void. The compare is a size epsilon. It is not a text-pixel snap.

Not entered: 0x005c3d90
