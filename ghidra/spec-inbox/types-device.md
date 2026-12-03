# types-device

`CGxDeviceOpenGl::New` allocates `0x3ab4` bytes. That constant is the size. `CGxDevice::Construct` runs on that pointer before the later stores. Every store below is inside `0x3ab4`. The byte at `at_0x20b` is not stored by either function, and `CGxDevice_InitSub204` was not entered, so that byte stays unnamed. Pointers stored at offset 0 and at `at_0x3a8c` are pointer stores. No vtable is attached. No shader program text is copied.

## CGxDeviceOpenGl::New

`CGxDeviceOpenGl::New` at `0x0058dd70`, size 563. No arguments.

Calls `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) with size `0x3ab4`, string `0x0085aaf8`, line `0x494`, and flag 0. Compares the return with 0. Zero returns 0. That is the failure return.

Nonzero moves the pointer into ecx and calls `CGxDevice::Construct` at `0x005916e0`. The stores in the next section run first. The stores in this section run after that return, so a repeated offset keeps this section's value. All of these are uint32 stores except the one byte:

- 0 at `at_0x3a04`, `at_0x3a08`, `at_0x3a0c`, `at_0x3a10`, `at_0x3a14`, `at_0x3a18`, `at_0x3a1c`, `at_0x3a20`, `at_0x3a24`, `at_0x3a28`, `at_0x3a2c`, `at_0x3a30`, `at_0x3a34`, and `at_0x3a38`
- 0 at `at_0x3a94` and `at_0x3a98`, then the pointer to `at_0x3a94` stored at `at_0x3a94`
- `0xdddddddd` at `at_0x3a90`
- the address of `at_0x3a94` with bit 0 set, at `at_0x3a98`
- 0 at `at_0x3aa0`, `at_0x3aa4`, `at_0x3aa8`, and `at_0x3aac`
- pointer `0x00809bf0` at `at_0x3a8c`
- 0 at `at_0x3a9c`
- if the uint32 at `at_0x3a90` is not `0xc`, unlinks while the uint32 at `at_0x3a98` has bit 0 clear and is not 0, then stores the pointer to `at_0x3a94` at `at_0x3a94`, stores `0xc` at `at_0x3a90`, and stores that pointer with bit 0 set at `at_0x3a98`
- `0xffffffff` at `at_0x3ab0`
- pointer `0x00809af8` at offset 0
- 0 at `at_0x1fc`
- 0 at `at_0x39e4`, `at_0x39e8`, `at_0x39f0`, `at_0x39f4`, `at_0x39f8`, `at_0x39fc`, and `at_0x3a00`. `at_0x39ec` is not in this list
- 6 at `at_0x3a40`
- 0 at `at_0x3a44` and `at_0x3a48`
- 0 at `at_0x3a50`
- 1 at `at_0x258`
- 0 at `at_0x25c`
- 0 at `at_0x39e0`

Calls `CGxDeviceOpenGl_InitStateCache` at `0x0059ba70` (not entered). Then 0 at `at_0x39d4`, byte 1 at `at_0x39d8`, and uint32 `0x2402` at `at_0x39dc`.

Six slots start at `at_0x3a58` and advance by 4. Each stores 0 at the slot and 1 at the slot plus `0x18`. The zeros are `at_0x3a58` through `at_0x3a6c`. The ones are `at_0x3a70`, `at_0x3a74`, `at_0x3a78`, `at_0x3a7c`, `at_0x3a80`, and `at_0x3a84`. Stores `0xffffffff` at `at_0x3a88`.

Calls `CGxDevice_CreateStreamPools` at `0x00594730` (not entered) and `CGxDevice_CreateStreamBufs` at `0x00591f20` (not entered). Returns the `0x3ab4` pointer.

## CGxDevice::Construct

`CGxDevice::Construct` at `0x005916e0`, size 1456. Fastcall. Ecx is the `0x3ab4` pointer. Returns that pointer. No compare of an object field except the loop counts. No failure return.

Stores uint32 0 at `at_0x4` through `at_0x30`, at `at_0xbc`, `at_0xc0`, and `at_0xc4`, then eight pairs at `at_0xc8` through `at_0x104`, then `at_0x108` through `at_0x124`, then eight groups of four uint32s at `at_0x128` through `at_0x1a4`, then `at_0x1a8` through `at_0x1d4`. `at_0x1d8` is not in that run. Then 0 at `at_0x1dc` through `at_0x1f8`.

Calls `CGxDevice_InitSub204` at `0x005898d0` (not entered). Stores 0 at `at_0x324`. Stores 0 at `at_0xf38`, `at_0xf3c`, `at_0xf40`, `at_0xf44`, `at_0xf48`, and `at_0xf4c`, skipping `at_0xf50` until the next group. Stores 0 at `at_0xf54` through `at_0xf60`, skipping `at_0xf64`. Stores 0 at `at_0xf68` through `at_0xf74`, skipping `at_0xf78`. Stores 0 at `at_0xf7c` through `at_0xf88`. Then stores uint32 `0x3f800000` at `at_0xf50`, `at_0xf64`, `at_0xf78`, `at_0xf8c`, and `at_0xf90`. Stores 0 at `at_0xf94`, `at_0xf98`, `at_0xf9c`, and `at_0xfa0`. Stores `0x3f800000` at `at_0xfa4`, 0 at `at_0xfa8` through `at_0xfb8`, `0x3f800000` at `at_0xfbc`, 0 at `at_0xfc0` through `at_0xfcc`, and `0x3f800000` at `at_0xfd0`.

Calls `GxMatrixRecord_InitIdentity` at `0x005912f0` (not entered) 11 times, then 8 times. The arguments are not recovered in the listing. Calls `C3Vector_StoreXYZ` at `0x004549a0` (not entered) with 0, 0, and `0x3f800000`, then `CGxDevice_Copy3AndStore` at `0x00597ad0` (not entered), and repeats that pair 6 times. Calls `GxTexSlot_Clear` at `0x00591cc0` (not entered) 4 times. Calls `CGxShader_Construct` at `0x00596170` (not entered) 2 times. Calls `CGxDevice_StoreZeroPtr` at `0x005912e0` (not entered) twice.

Stores 0 at `at_0x26a8` and `at_0x26ac`, then the pointer to `at_0x26a8` at `at_0x26a8`, that pointer with bit 0 set at `at_0x26ac`, and 0 at `at_0x26a4`. Stores 0 at `at_0x26b4` and `at_0x26b8`, then the pointer to `at_0x26b4` at `at_0x26b4`, 0 at `at_0x26b0`, and that pointer with bit 0 set at `at_0x26b8`.

Twice, starting at `at_0x27f4` and advancing `0x14` bytes: calls `CGxDevice_Construct_ZeroFour` at `0x00595fc0` (not entered) and stores byte 0 at `at_0x27f8` and at `at_0x280c`. Stores 0 at `at_0x281c` through `at_0x2830`. Stores 0 at `at_0x2838`, `at_0x283c`, and `at_0x2834`. Calls `GxTexList_InitSentinel` at `0x00597340` (not entered), then stores the pointer to `at_0x2838` at `at_0x2838`, that pointer with bit 0 set at `at_0x283c`, and `0x4c` at `at_0x2834`. Stores 0 at `at_0x285c`, `at_0x2860`, and `at_0x2858`. Calls `GxQueryList_InitSentinel` at `0x00597350` (not entered), then stores the pointer to `at_0x285c` at `at_0x285c`, 8 at `at_0x2858`, and that pointer with bit 0 set at `at_0x2860`. Stores 0 at `at_0x2870` through `at_0x287c`.

Stores the pointer `0x00809da0` at offset 0. Calls `CGxDevice_InitRenderState` at `0x00593bf0` (not entered). Clears 15 uint32s at `at_0x34` through `at_0x6c` and 15 uint32s at `at_0x70` through `at_0xa8`. Stores 6 at `at_0xac`, 2 at `at_0x1fc`, and 0 at `at_0xf28`. Stores the uint32 return of `thunk_Cpu_ClassifyVendorFeatures` at `0x00429d10` (not entered) at `at_0x200`. Clears `0x38` uint32s at `at_0x23c` through `at_0x318`. Stores 0 at `at_0x31c` and `at_0x320`, 1 at `at_0x2e8`, and `0xff000000` at `at_0x324`. Stores 0 at `at_0xf38`, `0x3f800000` at `at_0xf3c`, 0 at `at_0xf40`, `0x3f800000` at `at_0xf44`, 0 at `at_0xf48`, and `0x3f800000` at `at_0xf4c`. Stores 1 at `at_0xf34`.

Calls `CGxDevice_InitFourRecords254c` at `0x00591ef0` (not entered). Stores `0x3ff` at `at_0x269c` and `at_0x26a0`. Stores 0 at `at_0x2864`, `at_0x2868`, `at_0x286c`, `at_0xb0`, `at_0xb4`, `at_0xb8`, `at_0x26bc`, and `at_0x26c0`. Clears 13 uint32s at `at_0x27a4` through `at_0x27d4`. Stores 0 at `at_0x26c4` through `at_0x26d0` and at `at_0x2498`. Clears 24 uint32s at `at_0x249c` through `at_0x24f8`. Stores 0 at `at_0x27d8` and `at_0x27dc`, `0xd` at `at_0x27e0`, 0 at `at_0x27e4`, and 0 at `at_0x27ec` and `at_0x27f0`. `at_0x27e8` is not in that run.

Calls `GammaRamp256_StoreTripleUshort` at `0x00591680` (not entered) twice with `0x3f800000`. Clears 6 uint32s at `at_0x2840` through `at_0x2854`. Stores 0 at `at_0x2884`, `at_0x2888`, and `at_0x288c`, and 1 at `at_0x2880`. Clears `0x400` uint32s at `at_0x2890` through `at_0x388c`. Stores 0 at `at_0x3890`, `at_0xf2c`, and `at_0xf30`.

Not entered: 0x00429d10, 0x004549a0, 0x005898d0, 0x005912e0, 0x005912f0, 0x00591680, 0x00591cc0, 0x00591ef0, 0x00591f20, 0x00593bf0, 0x00594730, 0x00595fc0, 0x00596170, 0x00597340, 0x00597350, 0x00597ad0, 0x0059ba70, 0x006462e0
