# render-device

The four manifest functions do not map a state index. `CGxDevice_DispatchRenderStateIndex` at `0x005a2f00`, size 1375, does. The decompiler prints the index as a float. The integer index is that bit pattern. Slot base is the pointer at device `+0x2824`. The value is the float at that base plus index times `0x18`. A call through offset `0xe4` is the function pointer at that offset of the object at device `+0x38a8`. It is not a class. Numeric state ids are the dwords passed as `iStack_18`. They are not named. No shader program text is in this function.

Indexes 23 through 30 call `CGxDeviceOpenGl_BindOrClearStageTex` at `0x005a29d0` (not entered) with stage `index-0x17`. Indexes 47 through 54 call `CGxDeviceOpenGl_BuildTexGenMatrix` (not entered) with stage `index-0x2f`. Indexes 63 and 64 call `CGxDeviceD3d_SetPixelShaderOrNull` and `CGxDeviceD3d_SetVertexShaderOrNull` (not entered). The apply callee `GfxObj_ApplyDeviceStateAndCacheAt3a6c` at `0x005a2570` was not entered, so which API receives the numeric ids inside it is unknown.

## CGxDevice_Create

`CGxDevice_Create` at `0x00589ac0`, catalog name `CGxDevice_Create`, size 92. ecx 0 calls `CGxDeviceOpenGl_New`. ecx 1 calls `CGxDeviceD3d_New` (not entered). The pointer is stored at `DAT_00c0ed38`. Then the function pointer at `*device+0x20` is called with the two stack arguments. If that returns 0 and the device pointer is nonzero, the function pointer at `*device+0x18` is called with 1 and this function returns 0. Success returns the device pointer. An ecx other than 0 or 1 does not assign `DAT_00c0ed38` in this listing and still calls through it.

## CGxDeviceOpenGl::New

`CGxDeviceOpenGl::New` at `0x0058dd70`, catalog name `CGxDeviceOpenGl::New`, size 563. Allocates `0x3ab4` bytes. A null allocation returns 0. `CGxDevice_Construct` (not entered). Stores 0 at dword indexes `0xe81` through `0xe8f`, `0xea5`, and `0xea6`. The slot at `0xea5` points at itself. `0xea4` is `0xdddddddd`. `0xea6` is that pointer ORed with 1. Zeros `0xea8` through `0xeab`. Stores `&PTR_FUN_00809bf0` at `0xea3`. If `0xea4` is not `0xc`, walks the odd-tagged link and unlinks, then sets `0xea4` to `0xc` and the odd bit on `0xea6`. Stores `0xffffffff` at `0xeac`. Stores `&PTR_FUN_00809af8` at offset 0. Zeros `0x7f`, `0xe79`, `0xe7a`, and `0xe7c` through `0xe80`. Stores 6 at `0xe90`. Zeros `0xe91`, `0xe92`, and `0xe94`. Stores 1 at `0x96` and 0 at `0x97` and `0xe78`. `CGxDeviceOpenGl_InitStateCache` (not entered). Stores 0 at `0xe75`, byte 1 at `0xe76`, and `0x2402` at `0xe77`. Two passes of three stores at `0xe96`: each step writes 1 at `+6` dwords and 0 at the current dword, then advances one dword. Stores `0xffffffff` at `0xea2`. `CGxDevice_CreateStreamPools` and `CGxDevice_CreateStreamBufs` (not entered). Returns the object. This body does not map a state id.

## CGxDeviceD3d::ILoadD3dLib

`CGxDeviceD3d::ILoadD3dLib` at `0x00598e40`, catalog name `CGxDeviceD3d::ILoadD3dLib`, size 110. Zeros both out pointers. `LoadLibraryA` of the exe string `d3d9.dll` at `0x0085b1b8`. Failure logs the string at `0x0085b180` through `CGxDevice_LogIfFileOpen` (not entered), calls `CGxDeviceD3d_ReleaseAndFreeLib` (not entered), and returns 0. Else calls through `PTR_FUN_0088249c` with `Direct3DCreate9` at `0x0085b170`. A null result logs `0x0085b138` and returns 0. Else calls that creator with `0x20`. Nonzero stores the pointer and returns 1. Zero logs `0x0085b100` and returns 0. No state-id map.

## CGxDeviceOpenGl_SwapOrFinishThenRestore

`CGxDeviceOpenGl_SwapOrFinishThenRestore` at `0x0059ba10`, catalog name `CGxDeviceOpenGl_SwapOrFinishThenRestore`, size 89. Reads the dword at device index `0xa19`. `CGxDevice_BumpTickStoreRdtscAvg` (not entered). Calls the function pointer at `*device+0x14`. If the signed byte at index `0x9a8` is negative, `wglSwapLayerBuffers` with the HDC at index `0xe7c` and the constant 1. Else `glFinish`. If the saved `0xa19` dword was nonzero, `CGxDevice_StoreTruncPairCall48` (not entered). `CGxDevice_RestoreViewportAroundSlot6c` (not entered). Void. No failure return. No state-id map.

## CGxDevice_DispatchRenderStateIndex

`CGxDevice_DispatchRenderStateIndex` at `0x005a2f00`, catalog name `CGxDevice_DispatchRenderStateIndex`, size 1375. An index with no row returns with no store.

- 0. If device `+0x2ec` is 0, return. Else value is the negation of the slot float. State `0xc3` through the `0xe4` pointer.
- 1, 2, 3, and 4 share one arm. Copies the dword at slot-base `+0x60` through three `CGxDevice_InitRenderState_SlotStride18` calls (not entered) with 3, then 2, then 1, each followed by `CopyFirstDwordToDest` (not entered), then `GfxObj_ScaleConstantsAndCallC4` (not entered). Stores 0 at slot-base `+0x2c`, `+0x44`, `+0x5c`, and `+0x74`. If the float at `0x007ffd74` is below slot-base `+0x60` and the dword at slot-base `+0x48` is nonzero, apply state `0x5c` with value 1. Else apply state `0x5c` with value 0.
- 5. If the slot float equals `DAT_0085c820`, return. Else state `0x8f` through `0xe4`, then store that float at `DAT_0085c820`.
- 6. Apply state `0x54` with the slot float.
- 7. If the slot value is not 0 and not 1: apply state `0x55` with 1, state 0 with `(&DAT_0080a1fc)[value]`, and state 1 with `(&DAT_0080a228)[value]`. The tables were not dumped. Else apply state `0x55` with 0.
- 8. If the int value is below 1, apply state `0x56` with 0 and return. Else apply state `0x57` with the value, then state `0x56` with 1.
- 9. Value from `(&DAT_0080a28c)[value]`. State `0x8c` through `0xe4`.
- 10. Slot float. State `0x24` through `0xe4`.
- 11. Slot float. State `0x25` through `0xe4`.
- 12. Slot float. State `0x26` through `0xe4`.
- 13. Slot float. State `0x22` through `0xe4`.
- 14. If device `+0x269c` has bit 0, the value becomes 0 or 1 from a nonzero slot. Apply state `0x5b`.
- 15. If bit 1, value 0 or 1. Apply state `0x58`.
- 16 and 17. If bit 2 is clear or slot-base `+0x180` is 0, the value is integer 8. Else the value is `(&DAT_0080a298)[*(slot-base+0x198)]`. Apply state `0x5f`. Store 0 at slot-base `+0x194` and `+0x1ac`.
- 18. If bit 3, value 0 or 1. Apply state `0x59`.
- 19. If bit 4, the value is the slot float, not forced to 0 or 1. Apply state `0x5a`.
- 20. If bit 5, value 0 or 1, then replaced by `(&DAT_0080a2a8)[that int]`. Apply state `0x5d`.
- 21. Slot float. Apply state `0x5e`.
- 22. Value 0 or 1. State `0xa1` through `0xe4`.
- 23 through 30. Slot float. Stage `index-0x17`. `CGxDeviceOpenGl_BindOrClearStageTex` (not entered).
- 31 through 38. Slot float. Stage `index-0x1f`. `GfxObj_ApplyPairStatesIfByte3bfc` (not entered).
- 39 through 46. Slot float. Stage `index-0x27`. `GfxObj_SetStageIf2f0AndIndexLt23c` (not entered).
- 47 through 54. Slot float. Stage `index-0x2f`. `CGxDeviceOpenGl_BuildTexGenMatrix` (not entered).
- 63. `CGxDeviceD3d_SetPixelShaderOrNull` (not entered). No program text.
- 64. `CGxDeviceD3d_SetVertexShaderOrNull` (not entered). No program text.
- 65. If the three floats at slot-base `+0x630`, `+0x634`, and `+0x638` differ from `DAT_00c0ef70`, `DAT_00c0ef74`, and `DAT_00c0ef78`, the slot float is divided by `((1.0 - device+0xf40) - (1.0 - device+0xf44)) * *(ptr+8)`, where `1.0` is the float at `0x007ff9d8` and `ptr` is `CGxDevice_ReturnPtr1ec` (not entered). State `0x9a` through `0xe4`.
- 66. If the three floats equal `DAT_00c0ef70`, `DAT_00c0ef74`, and `DAT_00c0ef78`, b is 0, else 1. Apply state `0x63` with b. If b is 0, return. Else apply state `0x60` with float 0, state `0x61` with float 1, and state `0x62` with float 2.
- 67. Slot float. State `0x9b` through `0xe4`.
- 68. Slot float. State `0xa6` through `0xe4`.
- 69. Value 0 or 1. State `0x9c` through `0xe4`.

Not entered: 0x005a2570, 0x005a29d0
