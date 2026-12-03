# types-12

## 0x0086f424 TSExplicitList<DNOverrideSky>

`TSExplicitList_DNOverrideSky_Realloc0xc` at `0x006d5960`, size 264, passes `param_2 * 0xc` with the name at `0x0086f42c`.

no constant allocation.

## 0x0086f460 LightRef

`LightRef_PtrArray_SetCapacity` at `0x006d6b90`, size 133, passes `param_2 * 4` with the name at `0x0086f468`.

no constant allocation.

## 0x0086f718 TSExplicitList<MINIMAPMD5NAME>

`TSExplicitList_MINIMAPMD5NAME_Realloc0xc` at `0x006dbbe0`, size 264, passes `param_2 * 0xc` with the name at `0x0086f720`.

no constant allocation.

## 0x0086f838 TSExplicitList<RACECLASSINFO>

`TSExplicitList_RACECLASSINFO_Grow` at `0x006e00a0`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_RACECLASSINFO_Realloc0xc` at `0x006e0500`, size 264, passes `param_2 * 0xc`. Name at `0x0086f840`.

no constant allocation.

## 0x0086f874 TSExplicitList<SKILLCOSTSINFO>

`TSExplicitList_SKILLCOSTSINFO_Grow` at `0x006e0230`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_SKILLCOSTSINFO_Realloc0xc` at `0x006e0610`, size 264, passes `param_2 * 0xc`. Name at `0x0086f87c`.

no constant allocation.

## 0x0086f8b4 TSExplicitList<SKILLLINEREC>

`TSExplicitList_SKILLLINEREC_Grow` at `0x006e03c0`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_SKILLLINEREC_Realloc0xc` at `0x006e0720`, size 264, passes `param_2 * 0xc`. Name at `0x0086f8bc`.

no constant allocation.

## 0x0086f9f0 TSExplicitList<ITEMCOOLDOWNHASHNODE>

`TSExplicitList_ITEMCOOLDOWNHASHNODE_Grow` at `0x006eb400`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_ITEMCOOLDOWNHASHNODE_Realloc0xc` at `0x006eb540`, size 264, passes `param_2 * 0xc`. Name at `0x0086f9f8`.

no constant allocation.

## 0x0086fa34 SPELLHISTORY

`SPELLHISTORY_PushOrReuse` at `0x006e12c0`, size 284. At `0x006e136b` it pushes the name `0x0086fa3c`, at `0x006e1370` it pushes `0x30`, and at `0x006e1372` it calls `SMem3_AllocThenZeroIfFlag8`.

Size `0x30`.

- `+0x0` pointer. The reuse arm loads it at `0x006e12f8` and dereferences it. The alloc arm zeros it at `0x006e137b` before the call at `0x006ea450`.
- `+0x4` pointer. The reuse arm loads it at `0x006e12fe`. The alloc arm zeros it at `0x006e1381`.
- `+0x8` at_0x8. Dword at `0x006e13a3`.
- `+0xc` at_0xc. Dword at `0x006e13a9`.
- `+0x10` at_0x10. Dword at `0x006e13af`.
- `+0x14` at_0x14. Dword at `0x006e13b5`.
- `+0x18` at_0x18. Dword at `0x006e13b8`.
- `+0x1c` at_0x1c. Dword at `0x006e13c1`.
- `+0x20` at_0x20. Dword at `0x006e13c7`.
- `+0x24` at_0x24. Byte at `0x006e13cd`.
- `+0x28` at_0x28. Dword at `0x006e13d0`.
- `+0x2c` at_0x2c. Dword at `0x006e13d3`.

## 0x00870f88 BlizzardObject

`BlizzardObject_AllocAndSpawn` at `0x006ece30`, size 233, calls `CDataAllocator_Alloc` with first argument `0` and the name at `0x00870f90`. `0` is not a measured object size.

no constant allocation.

## 0x00870fa8 LightningObject

`Lightning_FreeObjectsAndPools` at `0x006ec130`, size 171, only frees the name at `0x00870fb0`.

no constant allocation.

## 0x00870fc8 LightningObject::Bolt

`LightningObject_Bolt_FreeBuf` at `0x006ed060`, size 23, only frees the name at `0x00870fd0`.

no constant allocation.

## 0x00871294 TSExplicitList<HashedNode>

`TSExplicitList_HashedNode_Realloc0xc` at `0x006f0eb0`, size 264, passes `param_2 * 0xc` with the name at `0x0087129c`.

no constant allocation.

## 0x008712f0 TSExplicitList<FrameFactoryNode>

`TSExplicitList_FrameFactoryNode_Realloc0xc` at `0x006f0fc0`, size 264, passes `param_2 * 0xc` with the name at `0x008712f8`.

no constant allocation.

## 0x00872988 FrameScript_EventObject

`FrameScript_CopyEventNames` at `0x00703d90`, size 178, only frees. `FrameScript_EventObject_Resize` at `0x007053b0`, size 381, passes `param_2 << 4` with the name at `0x00872990`.

no constant allocation.

## 0x008731b4 M2SceneCallback

`M2Scene_PushCallbackNoPos` at `0x0070a280`, size 376, and `M2Scene_PushCallbackPos` at `0x0070a400`, size 409, both pass `uVar8 * 0x30` with the name at `0x008731bc`.

no constant allocation.

Not entered: 0x006ea450
