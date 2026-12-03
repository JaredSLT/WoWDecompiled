# render-light

Lighting clock and fog on the four functions below. The uint32 returned by `Gfx_ReadClassStoreMate` is not named in this image. These bodies do not give that value a field name. Float constants below were read from the image at the stated addresses.

## WorldLight_RefreshFogAndAmbient

`WorldLight_RefreshFogAndAmbient` at `0x0066ff60`, size 583. Fastcall: `ecx` is the first argument, `edx` is the optional three-dword pointer. `ret` with no result. No failure return. Both arms fall into the same tail.

Calls `WorldFrame_FillDayNight_Ptr` at `0x006d48b0` (not entered) and keeps the pointer. Stores uint32 0 in a local. That local stays 0 when `ecx` is not 0.

When `ecx` is not 0:

- If `edx` is not 0, copy three uint32s from `edx+0`, `edx+4`, and `edx+8` into the pointer from `0x006d48b0` at `at_0x18`, `at_0x1c`, and `at_0x20`.
- Call `Light_RefreshTableThenSkyStep` at `0x006d2210` (not entered) with `cl` equal to 1.
- Call `ClearBit_DAT_00ce99f8` at `0x006d4920` (not entered) with `ecx` equal to 1.

When `ecx` is 0:

- Read float at `0x00ce984c` and multiply by the float at `0x007ffd70` (bits `0x3eb33333`). Store that product in the local.
- Compare it with the float at `0x007ffd74` (bits `0x00000000`). Equal: call `0x006d4920` with `ecx` equal to 1. Not equal: call `RetPop8_25` at `0x006d4910` (not entered) with `edx` holding the product bits, and two stack dwords, the product bits then `0xff202020`.
- Call `Store_Store_DAT_00ce9bcc_OneOrProduct_DAT_00ce9ba0` at `0x006d4530` (not entered). No argument is set in this body immediately before that call.

Tail, both arms:

- Call `Fog_UpdatePushedEndStartColor` at `0x006cee30` (not entered). No argument is set immediately before the call.
- Call `Cmd_setShadow_StorePtr` at `0x00672590` (not entered) with `ecx` equal to the pointer from `0x006d48b0` plus `0x194`.
- Compute `(float at 0x007ff9d8 minus the local) * float at 0x007ffe58 + float at 0x008029cc`. Those bits are `0x3f800000`, `0x437f0000`, and `0x44000000`. Store the sum with `fstp`, reread those bits as a uint32, and shift right by `0xe`. This is not `fistp`. The low 8 bits are the scale byte.
- Call `ScaleRgb8_AddFf_KeepAlpha` at `0x00670750` (not entered) with `ecx` equal to the pointer from `0x006d48b0` plus `0x178` and the scale byte on the stack.
- Read the uint32 at `at_0x174` on that pointer. For each of its low three bytes, store `(byte * scale + 0xff) >> 8` in that byte. Keep bits `0xff000000`. Write the dword back to `at_0x174`. The later byte reads of `at_0x174` see this stored dword.
- Read the pointer at `0x00c89ef0`. Call `CharacterModelBase_CopyNormalizeVec3` at `0x0071b6a0` (not entered) with `ecx` equal to that pointer plus `0x7c`, and the stack argument equal to the pointer from `0x006d48b0` plus `0x168`.
- From that same base (pointer plus `0x7c`), store nine floats. Each is `fild` of a zero-extended byte, times the float at `0x008026c8` (bits `0x3b808081`):
  - `at_0x30` from byte `at_0x17a` of the `0x006d48b0` pointer, `at_0x34` from `at_0x179`, `at_0x38` from `at_0x178`.
  - `at_0x3c` from byte `at_0x176`, `at_0x40` from `at_0x175`, `at_0x44` from `at_0x174`.
  - `at_0x48` from byte `at_0xce`, `at_0x4c` from `at_0xcd`, `at_0x50` from `at_0xcc`.

Absolute from the pointer at `0x00c89ef0`, those nine floats are `at_0xac`, `at_0xb0`, `at_0xb4`, `at_0xb8`, `at_0xbc`, `at_0xc0`, `at_0xc4`, `at_0xc8`, and `at_0xcc`.

## MapScene_RenderPass_ChunkLiquidDoodad

`MapScene_RenderPass_ChunkLiquidDoodad` at `0x00681070`, size 846. No incoming argument is read. `ret` with no result. No failure return.

`ebx` is cleared once and stays the zero used in the compares below.

1. Call `thunk_DwordStack18_PushStored8` at `0x00589f40` (not entered).
2. Call `EGxRenderState_RecordFloatOrErr57` at `0x00589e30` (not entered) four times. Each pushes uint32 0. `ecx` is `0x27`, then `0x28`, then `0x29`, then `0x2a`. Those slot ids are unnamed.
3. Call `thunk_thunk_GxMatrixRecord_PushCopySlot` at `0x0058b200` (not entered) with `ecx` equal to 8.
4. Store uint32 0 at `0x00c7cfdc`, `0x00c7b6f8`, `0x00c7b600`, and `0x00c7b744`.
5. Call `thunk_Collide_StoreEightVec3ThenPlanes` at `0x00682910` (not entered) with `ecx` equal to `0x00c7bcd8`.
6. Store the float at `0x00c7b498` minus the float at `0x0080fee4` into `0x00c7d278`. The subtracted bits are `0x42055555`.
7. Call `WorldFrame_GetCamera` at `0x004818f0` (not entered). Load the dword at offset 0 of the returned pointer and call it with `ecx` equal to that pointer. The target address is not fixed in this body. The next instruction multiplies `st(0)` by the float at `0x007ffa24` (bits `0x3f000000`). `fcos` at `0x0068110a` consumes that product. Divide the float at `0x00c62964` by the cosine, subtract that same float, and store the result at `0x00c7d300`. This pair runs once, before the branch, on every entry.

Compare the uint32 at `0x00c7b748` with 0.

Zero:

- Store uint32 0 at `0x00c7b66c`.
- Store byte 1 at `0x00ca80c4`.
- Call `Fill_c7b750_With_c9742400` at `0x00685fe0` (not entered).
- Build a 16-byte local: uint32 0, uint32 0, bits `0x3f800000`, bits `0x3f800000`. Call `MapCull_Run32PassesIfSpanGe_8029d0` at `0x00682fa0` (not entered) with `ecx` pointing at that local.

Not zero:

- Call `0x00685fe0` again (not entered).
- Call `MapLight_DrawOne_CallB3b20` at `0x00685a90` (not entered) with `ecx` equal to the uint32 at `0x00c7b748` and `edx` equal to `0x00c7cd80`.
- Read the byte at `0x00c7bca8`. If bit 0 is clear, store that byte OR 1 back as a byte, store uint32 `0x10` at `0x00c7cb78`, and call `ClearFourDwords_ForSlots_DAT_00c7cb78` at `0x00687670` (not entered) sixteen times. `ecx` starts at `0x00c7cb7c` and steps by `0x14`. Then push `0x006813c0` and call `Crt_AtexitMapOnexitResult` at `0x00409aef` (not entered). This body does not call `0x006813c0`.
- Read the uint32 count at `0x00cbe320`. If it is above 0, copy `count * 5` dwords from `0x00cbe324` to `0x00c7cb7c`. The copy count is shifted left 2 and right 2, which clears its top two bits. Store the count at `0x00c7cb78` even when it is 0. While the index is below that count, each record is 0x14 bytes starting at `0x00c7cb7c`: store the float at record `at_0x10` plus the float at `0x0080fee4` into `0x00c7b66c`, call `0x00685fe0`, then call `0x00682fa0` with `ecx` equal to the record.

Both arms then:

- Call `Unlink_HorizonPools32_SpliceOffFC_E04` at `0x00680390` (not entered) with `ecx` equal to `0x00c7bd40`.
- Call `CMapChunk_AllocVtxIdx` at `0x006ae640`, `CChunkLiquid_AllocVtxIdx` at `0x0068ca50`, `Zero_DAT_00ca8084` at `0x006a3420`, and `CDetailDoodad_AllocVtxIdx` at `0x006b1d30`. None of those four set an argument in this body. All not entered.
- Call `CGxDevice_CopyField324_ReturnArg` at `0x0058a940` (not entered) with `ecx` pointing at an uninitialized local dword. This body reads that dword after the call.
- Call `0x006d48b0` again (not entered). Keep that pointer.
- Compare the byte at `0x00ca80c4` with 0. If it is 0, the stack dword for the next call is the uint32 at `at_0x80` on the `0x006d48b0` pointer. If it is not 0, compare the uint32 at `0x00c7f288` with `0xf`: equal passes stack dword 0, otherwise the uint32 at `at_0x70` on that pointer. Call `PortraitButton_ForwardAt64` at `0x0058a920` (not entered) with that stack dword. `ecx` is not set for this call.
- Call `CGxDevice_ForwardArgAt6c` at `0x0058a970` (not entered) with `ecx` equal to 3.
- Call `0x0058a920` again with the local dword from `0x0058a940` on the stack.
- If the byte at `0x00ca80c4` is not 0 and the uint32 at `0x00ca8080` is not 0: call `Nonempty_StoreIndexed0to2` at `0x006d4810` (not entered) with `ecx` 0 and the uint32 at `at_0x7c` on the `0x006d48b0` pointer on the stack, then call it again with `ecx` 1, `edx` 0, and stack dword 0. If `0x00c7f288` equals `0xf`, call `WorldFrame_TickModelsAndDayNight` at `0x006d4940` (not entered).
- Call, with no argument set immediately before each call: `DrawFlag2_Cae0_UnlinkD4_OrBfc10` at `0x00684510`, `DrawFlag100_Caf8_DecC7cfe0` at `0x00684840`, `GxPass_Cb34_De40Mode2` at `0x006855a0`, `M2Model_FadeLinkByRadius68` at `0x00683f80`, `UnlinkFc_M2Link_CallD78f0_If400` at `0x00683dd0`, and `CamPersp_Walk8c0_CallBd780` at `0x006841a0`. All not entered.
- Zero six local floats. If the uint32 at `0x00c6326c` is not 0, call `MapWeather_CopySixAfterLiveIndex` at `0x0067bdd0` (not entered) with a pointer to those six. If `al` is not 0, add the float at `0x00c7cf20` to locals 0 and 3, the float at `0x00c7cf24` to locals 1 and 4, and the float at `0x00c7cf28` to locals 2 and 5. This function does not store those six floats afterward.
- Call `thunk_thunk_GxMatrixRecord_PopIndex` at `0x0058b220` (not entered) with `ecx` equal to 8, then `thunk_CGxDevice_PopStateIdStack18` at `0x00589f50` (not entered), then `Cursor_DownsampleHeld64AndBlit` at `0x00523840` (not entered).
- If the uint32 at `0x00c7b2a4` has bit `0x200000` set: call `GxDraw_TranslatedBatch_If_c962f8` at `0x006bd2a0` (not entered). While an index is below the uint32 at `0x00c962f8`, re-read that count each pass, and call `SMem3_FreeLockedAlways1_33` at `0x00687680` (not entered) with stack dword 0 and `ecx` equal to the uint32 at `0x00c962fc` plus index times `0x10`. Then store uint32 0 at `0x00c962f8` and at `0x00c89ecc`. A clear bit skips the draw, the frees, and both zero stores.

## Billboard_DrawScale24Stream18

`Billboard_DrawScale24Stream18` at `0x007e57e0`, size 812. Fastcall: `ecx` is the object. `ret` with no result. No failure code. If any one of three gates fails, the function returns without the draws. The gates, in order, are: uint32 at `0x00ce8c34` not 0, uint32 at object `at_0x8` not 0, and byte at object `at_0x1b` not 0. The third component computed below is not compared with a constant.

On the pass path:

- Call `0x006d48b0` (not entered) and keep the pointer.
- Store a 16-float identity at a local (1 on the diagonal, 0 elsewhere, including the last element). Call `thunk_CGxDevice_CopyMatrixAtIndex1ac0` at `0x0058b0b0` (not entered) with `ecx` pointing at it. After the return, copy floats at local offsets `0x8`, `0x18`, and `0x28` into a 3-float. Those three slots were 0, 0, and bits `0x3f800000` before the call. The callee was not entered, so this body does not show whether it left them.
- Store a second 16-float identity. Call `BuildOrthonormalFrameFromVec3` at `0x007e5670` (not entered) with `ecx` pointing at the 3-float and `edx` pointing at the second matrix.
- Pass three floats on the stack to `C3Vector_StoreXYZ` at `0x004549a0` (not entered), `ecx` still the 3-float: object float `at_0xc` minus float `at_0x18` on the `0x006d48b0` pointer, object `at_0x10` minus `at_0x1c`, object `at_0x14` minus `at_0x20`.
- Copy the 3-float back into the second matrix at element offsets `0x30`, `0x34`, and `0x38`.
- Read the float at object `at_0x24` and write that same value into all three slots of the 3-float. Call `Mat44_ScaleBasisByVec` at `0x007bdca0` (not entered) with `ecx` pointing at the second matrix and the 3-float pointer on the stack.
- Call `thunk_GxMatrixRecord_PushThenCopy16` at `0x0058b210` (not entered) with `ecx` equal to 8 and `edx` pointing at the second matrix.
- Zero six local dwords. Call `thunk_CGxDevice_ReadViewportFloats` at `0x0058b060` (not entered) with `ecx` pointing at slot A, `edx` pointing at slot B, and four stack pointers, in first-to-last argument order, to slots C, D, E, and F. The six slots are distinct.
- Call `CGxDevice_StoreViewportIfChangedClamped` at `0x0058af60` (not entered) with six stack dwords: the uint32 now in A, the uint32 in B, the uint32 in C, the uint32 in D, the bits of `(float at 0x007ff9d8 minus float at 0x0080fec4)`, and immediate `0x3f800000`. The subtracted bits at `0x0080fec4` are `0x3ba3d70a`. The bits at `0x007ff9d8` are `0x3f800000`.
- Call `0x00589f40` (not entered).
- Call `EGxRenderState_RecordDwordSlot8OrErr57` at `0x00589e60` (not entered) five times. The pairs are `edx`/`ecx`: `3`/`7`, `0`/`0xe`, `0`/`0xf`, `0`/`0x12`, `0`/`0x14`. The slot ids are unnamed.
- Call `Texture_WaitField140OrError57` at `0x0044acf0` (not entered) with `ecx` equal to the uint32 at object `at_0x1c`, `edx` equal to 1, and stack dword 0. Keep `eax`.
- Call `thunk_EGxRenderState_RecordPtrCallIfNeg` at `0x00589e80` (not entered) with `edx` equal to that `eax` and `ecx` equal to `0x17`.
- Call `0x00589e60` once more with `edx` equal to 1 and `ecx` equal to `0x1f`.
- Call `CGxDevice_CopyFiveStreamsThenLoadDecl` at `0x0058a3d0` (not entered) with `ecx` equal to 4 and `edx` equal to `0x00ce8c5c`. The nine stack dwords, first argument first, are `0xc`, 0, 0, object plus `0x18`, 0, `0x00ce8c38`, 8, 0, 0. The bytes at those two addresses are not copied here.
- Call `CGxDevice_ResizeThenDefaultWHStore27ec` at `0x0058a750` (not entered) with `ecx` equal to 4 and `edx` equal to `0x0086f3d0`. The bytes at that address are not copied here.
- Build a 14-byte local: uint32 4, uint32 0, uint16 4, uint16 0, uint16 3. Call `thunk_CEffect_FillCch65_Forward3` at `0x0058a830` (not entered) with `ecx` pointing at it and `edx` equal to 1.
- Call `0x0058af60` again with the six viewport slots, first argument first: A, B, C, D, E, F.
- Call `0x0058b220` with `ecx` equal to 8, then `0x00589f50`. Both not entered.

## Light_BuildColourTable

`Light_BuildColourTable` at `0x006d2260`, size 2710. No incoming argument is read. `ret` with no result. No failure return. `Gfx_ReadClassStoreMate` at `0x00672470` (not entered) is called with `ecx` equal to 0. Its uint32 return is unnamed. The low 4 bits and the full uint32 are tested. This body does not name either test.

Store the return. Let the flag be uint32 1 when `(return & 0xf)` is 0 or 1, otherwise uint32 0. Zero four uint32s at `0x00ce9bbc`, `0x00ce9bc0`, `0x00ce9bc4`, and `0x00ce9bc8`. Store uint32 0 at `0x00ce9bb4` and at `0x00ce9bb8`. Those six stores always happen.

If the uint32 at `0x00ce98dc` is 0 and the uint32 at `0x00ce9bac` is 0, fill 36 uint32s (`0x24` dwords) at `0x00ce9c0c` through `0x00ce9c98` with `0xffffffff`, then overwrite:

- `0x00ce9c60`, `0x00ce9c64`, `0x00ce9c68`, `0x00ce9c5c`, `0x00ce9c6c` with uint32 0.
- `0x00ce9c54` with the uint32 at `0x0081150c` (bits `0x3f000000`).
- `0x00ce9c50` with `0x501502f9`.
- `0x00ce9c10` with `0xff404040`.
- `0x00ce9c70` and `0x00ce9c74` with `0x3f000000`.
- `0x00ce9c7c` with `0x3f400000`.
- `0x00ce9c80` and `0x00ce9c78` with `0x3f800000`.
- `0x00ce9c94` with uint32 0.
- `0x00ce9c84` and `0x00ce9c8c` with uint32 0. The stride is 8. `0x00ce9c88` and `0x00ce9c90` stay `0xffffffff`.

That arm then jumps to the common tail. It does not call the record builders.

Otherwise, if the full return equals `0xf`, or the flag is not 0, take the record arm. Else if the low 4 bits equal 2, take the id arm that compares `0x00ce9d80` with 7 and reads `at_0x1c`. Else if the low 4 bits equal 3, take the id arm that compares `0x00ce9d80` with 6 and reads `at_0x18`. Any other low 4 bits jump to the common tail and leave `0x00ce9c0c` unchanged.

Id arm, low 4 bits 2: if the uint32 at `0x00ce9d80` is signed-less than 7, the id is 0; otherwise the id is the uint32 at `(uint32 at 0x00ce9d7c) + 0x1c`. Id arm, low 4 bits 3: if `0x00ce9d80` is signed-less than 6, the id is 0; otherwise the id is the uint32 at `(uint32 at 0x00ce9d7c) + 0x18`. Both arms `fistp` the float at `0x00ce9b64` times the float at `0x00811630` (bits `0x45340000`) minus the float at `0x0086f2c8` (bits `0x3f000000`). This body does not write the x87 control word. Call `Fill_Record_From_ce9da4_And_ce9d90` at `0x006d64d0` (not entered) with `ecx` equal to that integer, `edx` equal to `0x00ce9c0c`, and the id on the stack. Then jump to the common tail.

Record arm:

- Zero uint32s at stack-record offsets 0, 4, `0x8` through `0x1c` (six dwords), `0x4c`, `0x88`, and `0x8c`.
- Call `CharacterComponent_CallFnN` at `0x00404130` (not entered) three times. Stack arguments, first to last: pointer, count A, count B, function. The triples are record offset `0x20` / 4 / 5 / `StoreZeroIntoParam` at `0x005a6980`; offset `0x34` / 4 / 4 / `0x005a6980`; offset `0x78` / 8 / 2 / `ZeroParam_Field0_And_Field1` at `0x006d5440`. Those three addresses are not entered.
- If the uint32 at `0x00ce98dc` is 0, skip to the `-1` test below. The blend call does not run.
- If it is not 0, read the pointer at `0x00ce98e0`. `fistp` the same `0x00ce9b64 * 2880.0 - 0.5` key. Call `Return_DAT_00ce9d7c_Via_Plus0x1c` at `0x006d6ab0` (not entered) with `ecx` equal to the uint32 at that pointer's offset 0 and `edx` equal to the flag (0 or 1). Then call `0x006d64d0` with `ecx` equal to the key, `edx` pointing at the stack record, and the return on the stack.
- Compare the float at `0x00ce9bcc` with the float at `0x007ffd74`. The inner block runs only when `0x00ce9bcc` compares greater than 0. It builds a second stack record with the same three `0x00404130` calls, `fistp`s the key again, calls `0x006d6ab0` with `ecx` equal to the first dword of the pointer at `0x00ce98e0` and `edx` equal to the flag plus 2 (so 2 or 3), and calls `0x006d64d0` into the second record. Then call `LerpRecord_BlendRgb_Fields_ByParam3` at `0x006d67c0` (not entered) with `ecx` the first record, `edx` the second, and the raw dword at `0x00ce9bcc` on the stack. Release the second record's inner arrays through `ArrayRelease_CallFnN` at `0x004044b0` (not entered): pointer at second-record offset `0x20`, then 4, 5, `Return_439` at `0x006d52a0`; then pointer at offset `0x8`, then 4, 6, `0x006d52a0`. `0x006d52a0` is not entered.
- If `0x00ce98dc` was not 0, call `Light_BlendRecordsByCameraDistance` at `0x006d2d00` (not entered) with `ecx` pointing at the first stack record and `edx` equal to the flag. This call runs even when `0x00ce9bcc` was not greater than 0.

Then read the uint32 at `0x00ce9bb0`.

- Equal to `0xffffffff`: copy all `0x90` bytes of the first stack record onto `0x00ce9c0c` (36 uint32s, offsets 0 through `0x8c`).
- Not equal, and the pointer saved from `0x00ce98e0` is 0: do not copy. That is the `0x00ce98dc == 0` path.
- Not equal, and that pointer is not 0: let the row pointer be the uint32 at `0x00ce9bac` when that uint32 is not 0. When it is 0, call `0x006d6ab0` with `ecx` equal to the first dword of the `0x00ce98e0` pointer and `edx` still holding the value read from `0x00ce9bb0`, and use `eax` as the row pointer. A 0 row pointer skips the rest of this bullet. Otherwise `fistp` the key, call `0x006d64d0` with `edx` equal to `0x00ce9c0c` and the row pointer on the stack, then overwrite eleven uint32s of `0x00ce9c0c` from the same offsets of the stack record: `0x64`, `0x68`, `0x6c`, `0x70`, `0x74`, `0x88`, `0x8c`, `0x78`, `0x7c`, `0x80`, `0x84`. Read the signed uint32 at the row pointer `at_0x8`. If it is 0, or it is signed greater-or-equal to the uint32 at `0x00ce9db4`, skip the insert. Otherwise if it is signed below 0 or signed above the uint32 at `0x00ce9dbc`, the pointer used next is 0; else it is the uint32 at `(uint32 at 0x00ce9db8) + id * 4`. Load the uint32 at that pointer plus 4. A 0 pointer therefore reads address `0x4`. Call `Nonempty_find_or_insert` at `0x006d4640` (not entered) with that uint32 in `ecx`. Store `eax` at `0x00ce9bb4` and bits `0x3f800000` at `0x00ce9bb8`.

Either way, call `0x004044b0` on the first record: offset `0x20` / 4 / 5 / `0x006d52a0`, then offset `0x8` / 4 / 6 / `0x006d52a0`. Reload the original return into a register and enter the common tail.

Common tail:

- Call `CopySkyPacked_Lerp80_HsvFlatness_ce9cf0` at `0x006d37e0` (not entered).
- If the flag is 0, skip the next three stores. If the flag is 1, first write bits `0x3f800000` into the flag local. If the full return is not 1, leave that 1.0 in place. If the full return is 1, replace it: compare the float at `0x00ce9b80` with 0.0 and with the float at `0x0081162c` (bits `0xc1f00000`). The value used is `0x00ce9b80` when it is inside the closed range from `-30.0` through `0.0`, `0.0` when it compares above `0.0`, and `-30.0` when it compares below `-30.0`. Multiply that value by the float at `0x00811628` (bits `0xbd088889`) and subtract the product from the float at `0x007ff9d8`. Store that result. Then, for either sub-case, the weight is `(that local + 1.0) * 0.5`, using the float at `0x007ffa24` for the half.
- With the flag still 1, call `M2Model_CopyFirstDword` at `0x00597ac0` (not entered) and `Color_RgbThroughHsvToPacked` at `0x006d1620` (not entered) three times. The first passes the weight bits and the address `0x00ce9bd0`, then stores the returned dword at `0x00ce9bd0`. The second passes the weight bits and `0x00ce9cd8`, then stores the returned dword at `0x00ce9cd8`. The third passes the float `(flag local * float at 0x008029b0) + float at 0x008012cc` (bits `0x3e800000` and `0x3f400000`) and the address `0x00ce9cd4`, then stores the returned dword at `0x00ce9cd4`. The slot beside that third float is not written by this body. Both callees are not entered.
- Call `FillSkyRows_LerpKey_Blend_ce9ba4` at `0x006d0f50` (not entered) with `ecx` equal to `0x00ce99a0`.
- Zero-extend the byte at `0x00ce9ba4`. Copy the uint32 at `0x00ce9c2c` to `0x00ce9864`, `0x00ce97c0`, `0x00ce9884`, and `0x00ce9710`. `fild` the byte and compare with 0. Equal skips the four blends below. Not equal:
  - If the byte is not 0, call `BlendRgb_Scale255_OrReplace_KeepHigh` at `0x00690ae0` (not entered) with `ecx` equal to `0x00ce9bd0`, the byte on the stack, and a pointer to a local holding the uint32 loaded from `0x00ce9ba5`. That load is unaligned: bytes at `0x00ce9ba5`, `0x00ce9ba6`, `0x00ce9ba7`, and `0x00ce9ba8`. After the call this body reloads the dword at `0x00ce9ba5` and the dword at `0x00ce9864`.
  - Re-read the byte at `0x00ce9ba4`. If it is 0, skip the `0x00ce9cd8` blend. If it is `0xff`, call `ReplaceLow24KeepHighByte` at `0x0069eb70` (not entered) with `ecx` equal to `0x00ce9cd8` and a pointer to the `0x00ce9ba5` dword. Otherwise, for each low byte of `0x00ce9cd8`, zero-extend the source byte from `0x00ce9ba5` and the destination byte, subtract destination from source, `imul` by the weight byte, take bits 8..15, add the destination byte, and keep that low 8 bits. Keep bits `0xff000000` of `0x00ce9cd8`.
  - Re-read the byte. The same 0 / `0xff` / other split updates `0x00ce9cd4`, then `0x00ce9864`, then `0x00ce9884`. The `0xff` case on these three is inline: replace the low 24 bits with the low 24 bits of the dword at `0x00ce9ba5` and keep `0xff000000`. It does not call `0x0069eb70`. The other case is the same per-byte formula. `0x00ce97c0` and `0x00ce9710` are not written in these blends.
- Compare the float at `0x00ce9bcc` with 0. The next stores run when that compare is not equal. Compute `(1.0 - that float) * 255.0 + 512.0` with the constants at `0x007ff9d8`, `0x007ffe58`, and `0x008029cc`. `fstp`, reread the bits, shift right by `0xe`. This is not `fistp`. Store that low byte at `0x00ce9867`, `0x00ce97c3`, `0x00ce9887`, `0x00ce9713`, and `0x00ce98a7`. Those first four are the high bytes of the dwords at `0x00ce9864`, `0x00ce97c0`, `0x00ce9884`, and `0x00ce9710`.
- Walk pairs at `0x00ce9c84` and `0x00ce9c8c` (step 8, stop before `0x00ce9c94`). For each, let the id be the uint32 at the pair and the weight be the float at the pair plus 4. If the id is not 0, the weight compares greater than 0, and the id is signed below the uint32 at `0x00ce9db4`: resolve the id the same way as the row insert above, including the read at address `0x4` when the resolved pointer is 0, call `0x006d4640` with the uint32 at that pointer plus 4, store `eax` at `0x00ce9bbc` then `0x00ce9bc0`, and store the weight bits at `0x00ce9bc4` then `0x00ce9bc8`.
- Call `LerpKeyframeY_GlobalPlusArg` at `0x006d4860` (not entered) with a stack dword 0, and `fstp` the result at `0x00ce9d0c`. Call `LerpKeyframeY_AtGlobal` at `0x006d4890` (not entered) and `fstp` the result at `0x00ce9d10`.

Not entered: 0x00404130, 0x004044b0, 0x00409aef, 0x0044acf0, 0x004549a0, 0x004818f0, 0x00523840, 0x00589e30, 0x00589e60, 0x00589e80, 0x00589f40, 0x00589f50, 0x0058a3d0, 0x0058a750, 0x0058a830, 0x0058a920, 0x0058a940, 0x0058a970, 0x0058af60, 0x0058b060, 0x0058b0b0, 0x0058b200, 0x0058b210, 0x0058b220, 0x00597ac0, 0x005a6980, 0x00670750, 0x00672470, 0x00672590, 0x0067bdd0, 0x00680390, 0x006813c0, 0x00682910, 0x00682fa0, 0x00683dd0, 0x00683f80, 0x006841a0, 0x00684510, 0x00684840, 0x006855a0, 0x00685a90, 0x00685fe0, 0x00687670, 0x00687680, 0x0068ca50, 0x00690ae0, 0x0069eb70, 0x006a3420, 0x006ae640, 0x006b1d30, 0x006bd2a0, 0x006cee30, 0x006d0f50, 0x006d1620, 0x006d2210, 0x006d2d00, 0x006d37e0, 0x006d4530, 0x006d4640, 0x006d4810, 0x006d4860, 0x006d4890, 0x006d4910, 0x006d4920, 0x006d4940, 0x006d52a0, 0x006d5440, 0x006d64d0, 0x006d67c0, 0x006d6ab0, 0x0071b6a0, 0x007bdca0, 0x007e5670
