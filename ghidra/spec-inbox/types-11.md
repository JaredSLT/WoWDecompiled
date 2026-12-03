# types-11

## 0x0086a2a8 LODIndexFix

`LODIndexFix_FreeBuf` at `0x00690ac0`, size 23, only frees the name at `0x0086a2b0`.

no constant allocation.

## 0x0086a2d4 CGxVertexPC

`CGxVertexPC_AtexitRelease` at `0x006914b0`, size 47, only frees. `CGxVertexPC_Grow` at `0x006acb70`, size 274, passes `uVar6 << 4`. `CGxVertexPC_Realloc` at `0x006acd10`, size 180, passes `param_2 << 4`. Name at `0x0086a2dc`.

no constant allocation.

## 0x0086a554 CChunkLayer

`CChunkLayer_DetachOrAlloc` at `0x0069ff60`, size 219. At `0x0069ff73` it pushes the name `0x0086a55c`, at `0x0069ff78` it pushes `0x1c`, and at `0x0069ff7a` it calls `SMem3_AllocThenZeroIfFlag8`. Nonzero does `mov ecx, eax` at `0x0069ff83` and calls `CChunkLayer_ZeroDetachFields` at `0x006ae490`, which returns that pointer.

Size `0x1c`.

- `+0x0` pointer. Zero at `0x006ae494`. The caller stores a node pointer at `0x0069ffc3` and reads it as a pointer.
- `+0x4` pointer. Zero at `0x006ae496`. The caller stores a node pointer at `0x0069ffc8`.
- `+0x8` at_0x8. Uint16 zero at `0x006ae499`.
- `+0xa` at_0xa. Uint16 zero at `0x006ae4a9`.
- `+0xc` at_0xc. Dword zero at `0x006ae49d`.
- `+0x10` at_0x10. Dword zero at `0x006ae4a0`.
- `+0x14` at_0x14. Dword zero at `0x006ae4a3`.
- `+0x18` at_0x18. Dword zero at `0x006ae4a6`.

## 0x0086a660 TSExplicitList<CMapDoodadDef>

`TSExplicitList_CMapDoodadDef_Grow` at `0x006970a0`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_CMapDoodadDef_Realloc` at `0x00697400`, size 264, passes `param_2 * 0xc`. Name at `0x0086a668`.

no constant allocation.

## 0x0086a69c TSExplicitList<CMapObjDef>

`TSExplicitList_CMapObjDef_Grow` at `0x00697210`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_CMapObjDef_Realloc` at `0x00697510`, size 264, passes `param_2 * 0xc`. Name at `0x0086a6a4`.

no constant allocation.

## 0x0086a708 CGxVertexPT0T1

`CGxVertexPT0T1_Reserve` at `0x0069a8e0`, size 347, passes `local_8 * 0x1c` with the name at `0x0086a710`.

no constant allocation.

## 0x0086a728 CMapFootprintTexture

`CMapFootprintTexture_Resize` at `0x0069aad0`, size 280, passes `param_2 * 0x18` with the name at `0x0086a730`.

no constant allocation.

## 0x0086a780 CChunkTex

`CChunkTex_UnlinkLiveOrAllocNode_ca7ca8` at `0x006a010d`, size 225. At `0x006a0123` it pushes the name `0x0086a788`, at `0x006a0128` it pushes `0x4008`, and at `0x006a012d` it calls `SMem3_AllocThenZeroIfFlag8`. Nonzero does `mov ecx, eax` at `0x006a0136` and calls `zero_fastcall_two_dwords` at `0x006ae440`, which returns that pointer.

Size `0x4008`.

- `+0x0` pointer. Zero at `0x006ae442`. The caller stores a node pointer at `0x006a0176` and reads it as a pointer.
- `+0x4` pointer. Zero at `0x006ae448`. The caller stores a node pointer at `0x006a017b`.

No other store into this block was measured.

## 0x0086a7cc CMapDoodadDef

`CMapDoodadDef_VirtualFree` at `0x006a1170`, size 35, only frees the name at `0x0086a7d4`.

no constant allocation.

## 0x0086a7e8 CMapObjDef

`CMapObjDef_VirtualFree` at `0x006a1320`, size 35, only frees the name at `0x0086a7f0`.

no constant allocation.

## 0x0086a844 TSExplicitList<CMapObj>

`TSExplicitList_CMapObj_Grow` at `0x006a5fd0`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_CMapObj_Realloc0xc` at `0x006a6160`, size 264, passes `param_2 * 0xc`. Name at `0x0086a84c`.

no constant allocation.

## 0x0086b68c CDetailDoodadInstAdd

`CDetailDoodadInstAdd_Destroy` at `0x006b2530`, size 32, only frees the name at `0x0086b694`.

no constant allocation.

## 0x0086b740 VBBList::Block

`VBBList_AcquireBlock` at `0x006ba340`, size 197. At `0x006ba35b` it pushes the name `0x0086b748`, at `0x006ba360` it pushes `0x1c`, and at `0x006ba365` it calls `SMem3_AllocThenZeroIfFlag8`.

Size `0x1c`.

- `+0x0` pointer. Zero at `0x006ba36e`. `0x006ba3c8` loads it and the next instructions dereference it. Cleared at `0x006ba3f1`.
- `+0x4` pointer. Zero at `0x006ba370`. Loaded at `0x006ba3ce` and cleared at `0x006ba3f3`.
- `+0x8` at_0x8. Dword zero at `0x006ba3f9`.
- `+0x14` at_0x14. Dword store at `0x006ba3b0` of the return from `0x00589f80`.
- `+0x18` at_0x18. Dword zero at `0x006ba3f6`.

`0x006ba37c` calls `0x006bc0e0` with the new block. That callee was not entered.

## 0x0086c5d0 SWING

`SWING_FreeWTOBJECTAndSWING` at `0x006c68f0`, size 39, calls `CDataAllocator_FreeChunks` with the name at `0x0086c5d8`. No allocator byte count.

no constant allocation.

## 0x0086c6d8 PLAYERNAMEDESC

`DescriptorCreate` at `0x006c76a0`, size 214, calls `CDataAllocator_Alloc` with first argument `0` and the name at `0x0086c6e0`. `0` is not a measured object size.

no constant allocation.

Not entered: 0x00589f80, 0x006bc0e0
