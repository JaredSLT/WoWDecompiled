# render-wmo

No frustum compare is in these four functions. The one mask compare is in `GridMesh_ShortUv_PushMatrixIfMask4`. Index order is inside `AppendIndexRuns_Mask11c_CountIntoParam4` at `0x006b61a0`, which was not entered.

## GridMesh_PaletteCa7f10_DrawIndexed

`GridMesh_PaletteCa7f10_DrawIndexed` at `0x006b6420`, catalog name `GridMesh_PaletteCa7f10_DrawIndexed`, size 513. Reads two dwords at grid `+0xf8` and `+0xfc` and multiplies them. The palette base is the uint16 at grid `+0x114` times `0x40`, plus the dword at `param_1+0x1d8`. `thunk_GxPoolSlot_ResizeStoreDims` (not entered). The vertex pointer is the return of `CGxDevice_CallVfuncA8` (not entered). Origin floats are grid `+0x108` and `+0x10c`. The byte source is the pointer at grid `+0x118`.

Each vertex stores x, y, the float at source `+4`, a color, then the column as a float and the row as a float. The color uses the byte `(&DAT_00ca7f10)[source byte]` and the bytes at palette `+0x1c`, `+0x1d`, and `+0x1e`. If `*(thunk_CGxDevice_ReturnPtr23c()+0x1c)` is 1, `ColorTable_PackFourBytes` (not entered) runs. Else the packed dword is stored as the color float. x advances by the float at `0x00810cc0` (bits `0x40855555`, value `4.1666665`). The source advances 8 bytes. The vertex advances 6 floats. After a row, y advances by the same step. Then `CGxDevice_VtableAcThenSetByte1c` (not entered). The index buffer count is `count*3`. `AppendIndexRuns_Mask11c_CountIntoParam4` (not entered) writes the indexes. Two `EGxRenderState_RecordDwordSlot8OrErr57` calls (not entered), then `CGxDevice_LoadDeclRow10`, `thunk_CGxDevice_StorePtr27ecIfDirty`, and `thunk_CEffect_FillCch65_Forward3` (not entered). Void. No failure return. No visibility compare.

## GridMesh_ShortUv_PushMatrixIfMask4

`GridMesh_ShortUv_PushMatrixIfMask4` at `0x006b68f0`, catalog name `GridMesh_ShortUv_PushMatrixIfMask4`, size 614. Same grid counts at `+0xf8` and `+0xfc`, origin at `+0x108` and `+0x10c`, and the step float at `0x00810cc0`. The source is int16 pairs at the pointer `+0x118`. Vertex floats are x, y, the float at source `+4` bytes (two shorts), then a fourth float the decompiler prints as an unset local, then u and v. u and v are the signed int16 times the float at `0x0080a8ac` (bits `0x3b800000`, value `0.00390625`). The source advances 4 shorts. Index count is `count*3` through the same unentered index writer.

Compare: `param_2 & 0xc` equals 4. That arm pushes a matrix through `thunk___cintrindisp2` and `thunk_GxMatrixRecord_PushThenCopy16` (not entered) before one of the two `EGxRenderState_RecordDwordSlot8OrErr57` calls, and pops with `thunk_thunk_GxMatrixRecord_PopIndex` after the draw. This is a flag compare. It is not a visibility test of a box. Void. No failure return.

## CMapObjGroup_BindFlaggedSpans

`CMapObjGroup_BindFlaggedSpans` at `0x006c4530`, catalog name `CMapObjGroup_BindFlaggedSpans`, size 509. Reads the dword at `param_1+0x10` and walks the byte cursor `param_2`. No visibility compare. Void. No failure return.

- Bit `0x200`: store `param_1+0xe4` = cursor `+8`, `param_1+0x140` = `*(cursor+4) >> 1`, advance by `8 + *(cursor+4)`.
- Bit `0x800`: store `+0xe8` and `+0x144` the same way.
- Bit `1`: `CopySixDwords_InitHeader12` (not entered) with cursor `+8`, size `>> 4`, the next chunk `+8`, and that size `>> 1`, into `param_1+0x14`. Advance across both chunks.
- Bit `0x400`: skip the nested sizes. No field store.
- Bit `4`: store `+0xf4` and `+0x148` = size `>> 2`. If `DAT_00ca8064` is 0, `PaintTriAlphaFFUnlessFlagBit0_124` (not entered).
- Bit `0x1000`: copy eight dwords from cursor `+8` through `+0x20` into `param_1+0xf8` through `+0x110`. Store the uint16 at `+0x114` from cursor `+0x24`. Store `+0x118` = cursor `+0x26`. Advance by `*(+0xfc) * *(+0xf8) * 8`. Store `+0x11c`. Advance by `*(+0x104) * *(+0x100)`. `CMapObjGroup_VertArray_SetCount` and `Grid_WriteSteppedHeights` (not entered). The grid drawers read `+0xf8`, `+0xfc`, `+0x108`, `+0x10c`, `+0x114`, and `+0x118` from this store.
- Bit `0x20000`: store `+0xcc` = cursor `+8`, `+0x12c` = size `>> 1`, `+0xe0` = cursor `+0x10+size`. If `DAT_00c96304` is nonzero and `param_1+0x13c` is nonzero, each index copies a dword from `*(+0xe0)+index*8` into `*(+0xdc)+index*0x18+0xc`, and a uint16 from `+4` into `+0x10` of that stride.

## ReturnMatchingRecordOrNull_End_1c0

`ReturnMatchingRecordOrNull_End_1c0` at `0x006c3a20`, catalog name `ReturnMatchingRecordOrNull_End_1c0`, size 56. Reads the pointer at `*param_2`. If that pointer is greater than or equal to `*(param_1+0x1c4)+*(param_1+0x1c0)`, returns 0. If the record's first dword is not `param_3`, returns 0. Else stores `record+8` through `param_2` and returns the record pointer. The compares are an end pointer and an id. They are not a visibility test. Fields stay `at_0x1c0` and `at_0x1c4`.

Not entered: 0x006b61a0
