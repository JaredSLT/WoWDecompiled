# types-10

## 0x008666ac Storm::SFile::ARCHIVEREC

`SFile_InsertArchiveByPriority` at `0x00655a40`, size 417. At `0x00655aab` it pushes the name `0x008666b4`, at `0x00655ab0` it pushes `0x2a0`, and at `0x00655ab5` it calls `SMem3_AllocThenZeroIfFlag8`. Nonzero moves that pointer into `ecx` and calls `SFile_InitArchiveLocks` at `0x00657590`, which returns the same pointer.

Size `0x2a0`.

- `+0x0` pointer. Zero at `0x0065759e`. Later `0x00655b84` reads it and `0x00655ba8` stores a node pointer.
- `+0x4` pointer. Zero at `0x006575a4`. Later `0x00655bad` stores a node pointer.
- `+0x38` count. `inc` at `0x00655acf`.
- `+0x3c` at_0x3c. Counted bytes, length argument `0x104`, destination `esi+0x3c` at `0x00655aed`, call at `0x00655af1`. `0x3c + 0x104` ends at `0x140`.
- `+0x140` at_0x140. Dword store at `0x00655b13` of the return from `0x0066e230`.
- `+0x148` at_0x148. Dword store at `0x00655b2f`. Compared as a uint32 at `0x00655b60`.
- `+0x174` at_0x174. Dword store at `0x00655b21`.
- `+0x178` at_0x178. Counted bytes at `0x00655b3f`. The length argument pushed at `0x00655b1c` is `0x7fffffff`, which is larger than the `0x128` bytes left before `0x2a0`, so no fitted end was measured.
- `+0x298` at_0x298. Dword zero at `0x00655b35`.

`0x0065759a` and `0x006575ad` pass `+0x8` and `+0x20` to the dword at `0x007ff2dc` (target `0x0042413a`). That callee was not entered, so no interior fields are listed.

## 0x00866864 Storm::SFile::FILEREC

`SFile_OpenFileRec` at `0x00656690`, size 889. Both arms push the name `0x0086686c` and the constant `0x1a4` (`0x0065676f` / `0x00656774`, and `0x006568c4`). Each nonzero result is moved into `ecx` and passed to `SFile_InitFileRec` at `0x00656a10`, which returns it. A later `push 0x1000` at `0x00656947` uses the name `0x00866650`, not this RTTI name, so `0x1000` is not a second size.

Size `0x1a4`.

- `+0x0` at_0x0. Dword zero at `0x00656a1a`.
- `+0x4` at_0x4. Dword zero at `0x00656a1c`.
- `+0x20` count. `inc` at `0x006567a2` and `0x006568f2`.
- `+0x24` at_0x24. Counted bytes, length argument `0x104`, destinations at `0x006567b6` and `0x00656909`. `0x24 + 0x104` ends at `0x128`.
- `+0x128` pointer. Ctor zero at `0x00656a25`. Path at `0x006567d8` stores the return of `0x0064a620`.
- `+0x12c` pointer. Ctor zero at `0x00656a2b`. `0x006567de` stores the return of `0x0066cb80` after that return was tested against 0. The other arm stores 0 at `0x00656915`.
- `+0x130` pointer. Ctor zero at `0x00656a31`. `0x00656924` stores the value also used as a base at `0x0065687d`, `0x0065689c`, and `0x006569ac`.
- `+0x134` at_0x134, `+0x138` at_0x138, `+0x13c` at_0x13c, `+0x140` at_0x140, `+0x144` at_0x144, `+0x148` at_0x148, `+0x14c` at_0x14c, `+0x150` at_0x150, `+0x154` at_0x154, `+0x158` at_0x158, `+0x15c` at_0x15c. Eleven uint32 copies, `rep movsd` count `0xb` at `0x0065693d`.
- `+0x160` at_0x160. Dword store at `0x0065694c`.
- `+0x16c` at_0x16c. Dword store at `0x00656952`.
- `+0x170` at_0x170. Zero at `0x00656a37` and `0x00656958`.
- `+0x17c` pointer. Ctor zero at `0x00656a3d`. `0x00656967` stores the return of the `0x1000` allocation.
- `+0x18c` at_0x18c. Zero at `0x006567e4`. The other arm stores at `0x00656989`.
- `+0x190` at_0x190. Dword `1` at `0x0065698f`.
- `+0x19c` at_0x19c. Dword `0xffffffff` at `0x00656995`.

`0x00656a14` passes `+0x8` to the dword at `0x007ff2dc` (target `0x0042413a`). That callee was not entered. `SFile_OpenFileRec_Relink` at `0x00657810` receives the block and was not entered.

## 0x00866abc RGN

`RGN_GlobalStaticDtor` at `0x0065ba80`, size 399; `RGN_Locked_scalar_dtor` at `0x0065bc10`, size 212; `RGN_ClearGlobalNodes` at `0x0065c7f0`, size 187; `RGN_Container_scalar_dtor` at `0x0065df50`, size 209; `RGN_ContainerUnlink_scalar_dtor` at `0x0065e030`, size 225. Each only frees the name at `0x00866ac4`.

no constant allocation.

## 0x00866ad0 _SOURCE

`RGN_UnlinkNested` at `0x0065e1e0`, size 189, only frees. `RGN_FreeSourcePtr` at `0x0065e410`, size 23, only frees. `RGN_GrowSourceArray` at `0x0065e320`, size 231, passes `uVar5 * 0x1c` with the name at `0x00866ad8`.

no constant allocation.

## 0x00866ae8 _FOUNDPARAM

`RGN_UnlinkNested` at `0x0065e1e0`, size 189, and `RGN_FreeFoundParamPtr` at `0x0065e450`, size 23, only free the name at `0x00866af0`.

no constant allocation.

## 0x00866b04 RECTF

`RGN_FreeRectFPtr` at `0x0065e430`, size 23, only frees the name at `0x00866b0c`. `RGN_UnlinkNested` at `0x0065e1e0` also only frees that name.

no constant allocation.

## 0x00866b18 TSExplicitList<RGN>

`TSExplicitList_RGN_Grow` at `0x0065f410`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_RGN_Resize` at `0x0065f5b0`, size 264, passes `param_2 * 0xc`. Name at `0x00866b20`.

no constant allocation.

## 0x0086702c TSExplicitList<ZipFileDirEntry>

`ZipFileDirList_Resize` at `0x006696c0`, size 264, passes `param_2 * 0xc` with the name at `0x00867034`.

no constant allocation.

## 0x0086786c IOAlignUnit::IOCacheEntry

`IOAlignUnit_Destroy` at `0x0066d4b0`, size 62, only frees the name at `0x00867874`.

no constant allocation.

## 0x008683a8 Packet<Snow::Flake>

`Snow_DestroyFlakePackets` at `0x006775d0`, size 236, only frees the name at `0x008683b0`.

no constant allocation.

## 0x008684c4 Packet<Sand::Grain>

`Sand_DestroyGrainPackets` at `0x00679290`, size 232, only frees the name at `0x008684cc`.

no constant allocation.

## 0x008685dc PosDelta

`Weather_Shutdown` at `0x0067b900`, size 335, only frees the name at `0x008685e4`. `MapWeather_SamplePosDelta` at `0x0067c150`, size 1380, pushes that name at `0x0067c388` and `0x0067c465` and pushes `0x18` at `0x0067c38d` and `0x0067c46a`, then calls `SMem3_AllocThenZeroIfFlag8`. Nonzero moves the pointer into `ecx` and calls `PosDelta_Clear` at `0x0067d5d0`, which returns it.

Size `0x18`.

- `+0x0` at_0x0. Dword zero at `0x0067d5d4`.
- `+0x4` pointer. Zero at `0x0067d5d6`. The walk at `0x0067c520` loads `+0x4` and uses it as the next node.
- `+0x8` at_0x8. Float dword at `0x0067c3d9` and `0x0067c4b3`. Added as a float at `0x0067c51d`.
- `+0xc` at_0xc. Float dword at `0x0067c3de` and `0x0067c4b8`. Added as a float at `0x0067c529`.
- `+0x10` at_0x10. Float dword at `0x0067c3e1` and `0x0067c4bb`. Added as a float at `0x0067c52e`.
- `+0x14` at_0x14. Uint32 difference at `0x0067c3ee` and `0x0067c4c7`. Added as an int at `0x0067c518`.

`0x0067d740` is called with the new block and was not entered. Stores at `+0x50` and above in this function are on the caller object, past `0x18`, and are dropped.

## 0x00868688 CWFrustum

`CWFrustum_FreeAll` at `0x006807f0`, size 50, only frees the name at `0x00868690`.

no constant allocation.

## 0x0086a1fc LODArrays

`LODArrays_Resize` at `0x00690c80`, size 335, passes `uVar2 * 0x44` with the name at `0x0086a204`.

no constant allocation.

## 0x0086a28c Water0Ripple

`Water0Ripple_Resize` at `0x00690670`, size 379, passes `uVar2 * 0x50` with the name at `0x0086a294`.

no constant allocation.

Not entered: 0x0042413a, 0x00657810, 0x0066e230, 0x0067d740
