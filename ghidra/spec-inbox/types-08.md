# types-08

## 0x0085f39c AddressListNode

`AddressList_Destroy` at `0x005be5c0`, size 214.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085f420 CLightList

`CLightList_dtor_free` at `0x005c01e0`, size 89. `CLightListOwner_scalar_dtor` at `0x005c04b0`, size 225.

no constant allocation. Both free with the name and do not pass a byte count.

## 0x0085f470 CGxuLight

`CGxuLight_AllocOrRelink` at `0x005bf3f0`, size 227.

`0x005bf3f0` passes the constant `0x5c` to `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` with the name. Stores into a node of this name in that function, all uint32:

- `+0x0` pointer
- `+0x4` pointer
- `+0x4c` at_0x4c

The fresh block stores 0 at `+0x0` and `+0x4`. The relink path in the same function stores pointers there. `+0x4c` is stored as 0 (`piVar3[0x13]`). No store is past `0x5c`. The function returns the block, or 0 when the allocator returns 0. `CGxuLight_ResetFields` at `0x00591260`, `CGxuLight_InitSentinelLinks` at `0x005c03d0`, `CGxuLight_SpliceNode` at `0x005c0400`, and `CGxuLight_DecodeLink` at `0x005c0d50` are not entered.

## 0x0085f488 TSExplicitList<CLightList>

`TSExplicitList_CLightList_Grow` at `0x005c1310`, size 319. `TSExplicitList_CLightList_SetCapacity` at `0x005c1450`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0085f52c CGxStringBatch

`CGxFont_ReleaseStringPools` at `0x005c1a0e`, size 196.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085f5b8 TSExplicitList<BATCHEDRENDERFONTDESC>

`TSExplicitList_BATCHEDRENDERFONTDESC_Realloc0xc` at `0x005c9e20`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x0085f66c CHARCODEDESC

`CHARCODEDESC_FreeSpanAndStoreMax` at `0x005c8050`, size 343.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085f688 VERT

`VERT_FreeBuffer` at `0x005c93c0`, size 23.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085f740 TEXTURECACHEROW

`TEXTURECACHEROW_DeletingDtor` at `0x005cb620`, size 117. `TEXTURECACHEROW_ResizeFor256Div` at `0x005cf360`, size 361.

no constant allocation. `0x005cb620` only frees. `0x005cf360` passes a count shifted left by 4.

## 0x0085f760 TSExplicitList<CHARCODEDESC>

`TSExplicitList_CHARCODEDESC_Realloc0xc` at `0x005cc870`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x0085f7b4 TSExplicitList<KERNNODE>

`TSExplicitList_KERNNODE_Realloc0xc` at `0x005cc9e0`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x0085f828 GRADIENTINFO

`CGxString_destroy` at `0x005cdae0`, size 274.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085f844 GXUFONTHYPERLINKINFO

`GXUFONTHYPERLINKINFO_FreeBuffer` at `0x005ce150`, size 23.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085f868 TSExplicitList<FACEDATA>

`TSExplicitList_FACEDATA_Grow` at `0x005d0e50`, size 319. `TSExplicitList_FACEDATA_Realloc` at `0x005d0ff0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0085f8a8 FACEDATA

`FACEDATA_VirtualFree` at `0x005d03e0`, size 35.

no constant allocation. The site frees with the name and does not pass a byte count.

Not entered: 0x00591260, 0x005c03d0, 0x005c0400, 0x005c0d50, 0x006462e0
