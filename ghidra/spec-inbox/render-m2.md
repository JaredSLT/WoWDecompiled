# render-m2

No body in this batch adds bone weights. The only three-float product sum in `0x00707680` is the squared length of one transformed point, stored at element `at_0x18`. It is not a skinning sum.

## 0x00707680 M2Scene_DrawBuildBatches (4732)

`__thiscall`. `ECX` is the scene. One stack argument, a pointer to three floats (`p0`, `p1`, `p2`). `ret 4`. Returns `0` only from the epilogue at `0x007083a5`. Returns `1` from `0x007088f0`.

Reads, in order. `uint32` at `at_0x10`, then stores that plus 1. `uint32` at `at_0x148` compared with the `uint32` at `*(*(this+0x4)+0x8)`. If they differ, `0x708` dwords at `at_0x14c` are stored as `0xffffffff`, then that `uint32` is copied into `at_0x148`.

`ECX` = `this+0x9c`. Call `thunk_CGxDevice_CopyMatrixAtIndex1ac0` at `0x0058b0b0` (not entered). Then three float updates, each a dot of one matrix column with `(p0, p1, p2)`, subtracted from the translation float:

- `at_0xcc` minus (`at_0x9c` * `p0` + `at_0xac` * `p1` + `at_0xbc` * `p2`)
- `at_0xd0` minus (`at_0xa0` * `p0` + `at_0xb0` * `p1` + `at_0xc0` * `p2`)
- `at_0xd4` minus (`at_0xa4` * `p0` + `at_0xb4` * `p1` + `at_0xc4` * `p2`)

Pushes, right to left, `this+0x9c`, `0`, `this+0xdc`. Call `0x0074ad38` (`InitSlot_CM2_DispatchBatchKinds0to5_2`, not entered). The caller does not add to `esp`. The listing name `thunk_D3DXPSGP_TailCallSlot19` is not the instruction at `0x00707752`.

Byte at `*(*(this+0x4)+0x4)` bit `0x4`.

If that bit is clear, walk the pointer at `at_0x20`. While non-null, if the node's `uint32` at `at_0x1cc` is `0`, call `M2Model_AnimKernel` at `0x00714260` (not entered) with `ECX` = node and four stack values: `this+0x9c`, pointer to three floats `1.0` (`0x3f800000`), pointer to three zero floats, and the immediate `0x3f800000`. Next node is `at_0x48`.

If bit `0x4` is set, push the scene and `0x00707600`, then call `Store_Import_SetEvent_2` at `0x00706cd0` (not entered); the caller does not add to `esp`. The same walk calls `M2Model_AnimKernel` with the two three-float pointers swapped (zeros first, then the `1.0` triple) and the same `0x3f800000`. After each node it loads `at_0x48`; a null stops the walk, otherwise it loads `at_0x48` again, so the visited nodes are 0, 2, 4, and so on. Then `ECX` = `*(this+0x4)` and call `SSync_WaitOneInfinite` at `0x00706d00` (not entered).

Next, every node still on `at_0x20`: `ECX` = node, call `M2SceneNode_UpdateEmittersAndChildren` at `0x00718960` (not entered), step `at_0x48`. Then, while `at_0x20` is non-null: store the node's `at_0x48` into scene `at_0x20`, store `0` at node `at_0x44` and `at_0x48`, and call `M2SceneNode_UpdateLightAndBakeAttach` at `0x007192b0` (not entered) with `ECX` = that node.

Stores `0` at scene `at_0x40`, at `at_0x50`, `at_0x60`, and `at_0x70`, and at `at_0x30`. The batch index in the stack slot of the incoming argument starts at `0`.

### List at at_0x24

While the pointer at scene `at_0x24` is non-null, the node is unlinked before any texture check: scene `at_0x24` becomes node `at_0x58`, and node `at_0x54`, `at_0x58`, and `at_0x50` become `0`. Two zero dwords are pushed and `CM2Model_RequireTexturesAndChildren` at `0x00710450` (not entered) is called with `ECX` = node. A zero return skips the node. The next node is the value just written to scene `at_0x24`.

On a non-zero return, reads:

- `uint32` block A = `*(*(node+0x30)+0x130)`
- `uint32` at `node+0x3b8`
- `uint32` at that object's `at_0x19c`

If `at_0x19c` is `0`, side flag `front` = 1 and `back` = 0. Otherwise the three floats at `node+0xfc`, `+0x100`, `+0x104` are each squared and added (length squared, not a bone weight). The three sums `blockA+0xc0+blockA+0xb4`, `+0xc4+0xb8`, and `+0xc8+0xbc` are passed with `ECX` = a stack vector to `C3Vector_StoreXYZ` at `0x004549a0` (not entered). `C3Vector_ScaleByFloat` at `0x005f8cf0` (not entered) is called with `ECX` = a second stack vector, `EDX` = the first, and stack immediate `0x3f000000`. Radius is `sqrt(length squared) * float at blockA+0xcc`. `TransformOfAPoint` at `0x007bca80` (not entered) is called with `ECX` = a stack out buffer, `EDX` = the scaled vector, and the stack pointer `node+0xfc`. The returned pointer's three floats are dotted with the floats at `at_0x1a0`, `at_0x1a4`, and `at_0x1a8` of the `node+0x3b8` object, plus the float at `at_0x1ac`.

If byte `*(*(scene+0x4)+0x4)` bit `0x2` is clear: `front` stays 1 unless the compare of the dot with the float `0.0` at `0x007ffd74` has C0 set (`dot < 0` or unordered), in which case `front` = 0. `back` = 1 exactly when `front` is 0. If bit `0x2` is set: `front` is cleared only when the dot compared with `-radius` has C0 set. `back` is 1 when the following compare of the dot with `+radius` does not take `test ah, 0x41; jp` (ordered `dot <= radius`); the `jp` path, including unordered, sets `back` = 0.

`use_alt` is 1 when `uint32` at `node+0x404` is non-zero, else 0. Block B is `*(*(node+0x30)+0x138)`. Flag `mark` is 1 only when byte `*(*(scene+0x4)+0x4)` bit `0x1` is set, byte at `node+0x4` bit `0x1` is clear, and `uint32` at `node+0x1c4` is non-zero. Otherwise `mark` is 0. The loop count is `uint32` at `node+0x3f0` when `use_alt` is 1, else `uint32` at `blockB+0x20`. A zero count skips the loop.

Each index `i`:

- `use_alt` == 0: the record is `*(blockB+0x24) + i*0x18`. `uint16` at record `+0x4`, times `0x20`, plus `*(*(node+0x30)+0x158)`, is the sub-record pointer. If the `uint32` at `*(node+0x98) + that_uint16*4` is `0`, this index is skipped.
- `use_alt` != 0: the record is `*(node+0x3ec) + i*0x18`. The sub-record is `uint16` at `+0x4`, times `0x20`, plus `*(node+0x3f4)`. There is no `at_0x98` test.

Alpha starts as the float at `node+0x19c`. If `uint16` at record `+0x8` is below `uint32` at `blockA+0x54`, alpha is multiplied by the float at `*(node+0xa0) + uint16*0x50 + 0x3c`. If `uint16` at record `+0xe` is non-zero, alpha is multiplied by the float at `*(node+0xa8) + (uint16 at *(blockA+0xa8) + (uint16 at record+0x14)*2) * 0x20 + 0xc`.

Alpha is then compared twice with the float `0.0` at `0x007ffd74`. `test ah, 5; jnp` at `0x00707b48` rejects a less result. `test ah, 0x44; jnp` at `0x00707b5c` rejects equality. Anything that is not strictly greater skips the index. An unordered compare falls through both tests.

The 4-byte material is `*(blockA+0x88) + (uint16 at record+0x0a)*4`. `lit` is 1 when byte 0 of the `0x18` record has bit `0x4` and scene `at_0x11c` is non-zero, else 0. `far` is 1 when the `uint16` at material `+0x2` is greater than 1, or when alpha compared with the float at `0x00808120` (bits `0x3f7fff58`, value `0.9999899864196777`) has C0 set. Otherwise `far` is 0.

The element vector is scene `at_0x2c` (capacity), `at_0x30` (count), `at_0x34` (storage of `0x40`-byte records), `at_0x38` (step). If `count+1` exceeds capacity and step is `0`, `Pow2Under8_ElseStore8` at `0x0070daf0` (not entered) is called with `ECX` = the vector and the new count. `CeilToDivisor` at `0x0070db30` (not entered) and `M2Element_SetCapacity` at `0x0070db50` (not entered) follow. The slot is `storage + old_count*0x40`. The count is then incremented. A zero slot address jumps to `0x007083a5` and returns `0`.

Element stores, measured at `0x00707bf8`:

- `at_0x00`: `1` if `lit` is 1. Else `2` if `far` is 0 and node `at_0xb8` is non-zero and byte 0 of the `0x18` record has bit `0x10` and `*(*(node+0x3b8)+0x180)` is `0` and byte `*(*(scene+0x4)+0x4)` has bit `0x20`. Else `0`.
- `at_0x04`: the node pointer
- `at_0x08`: `0`
- `at_0x0c`: `1` only when `far` is 1, `front` is non-zero, `back` is non-zero, and `lit` is 0. Else `0`.
- `at_0x10`: the alpha float bits
- `at_0x1c`: the index `i`
- `at_0x28`: the `int16` at record `+0x2`
- `at_0x2c`: the `0x18` record pointer
- `at_0x30`: the sub-record pointer
- `at_0x34`: `use_alt` (`0` or `1`)
- `at_0x38` and `at_0x3c`: `0xffffffff`

If byte `*(*(scene+0x4)+0x4)` has bit `0x8` and `lit` is 0: the dword at `i*4` comes from `*(*(node+0x30)+0x150)` when `use_alt` is 0, else from `*(node+0x408)`. It is stored at element `at_0x38`. If material byte 0 bit `0x1` is clear, `*(*(node+0x3b8)+0x180)` is added first. `CacheSplitMod5Mod3Index` at `0x0070b040` (not entered) is called with `ECX` = scene and that dword, and the result replaces `at_0x38`. If byte `*(*(scene+0x4)+0x4)` also has bit `0x10`: when `*(*(node+0x3b8)+0x1b0)` is `0`, `at_0x38` is increased by `0xfffffc7c` (`-900`); otherwise `at_0x3c` becomes the dword at `i*4` in `*(*(node+0x30)+0x154)` or, when `use_alt` is 1, in `*(node+0x40c)`.

If `far` is 0, element `at_0x18` is the `uint32` at `node+0x84`. If `far` is not 0, `TransformOfAPoint` (`0x007bca80`, not entered) is called with `ECX` = a stack buffer, `EDX` = sub-record `+0x14`, and the stack pointer `(uint16 at sub-record+0x12)*0x40 + *(node+0x94)`. Element `at_0x18` is the sum of the squares of the three floats at the returned pointer `+0`, `+4`, and `+8`. If `mark` is 0 or `lit` is non-zero, element `at_0x14` copies `at_0x18`. If `mark` is non-zero and `lit` is 0, `at_0x14` is the `uint32` at `node+0x84`.

The index stored in a side vector is the batch index before it is incremented. Each side vector is capacity, count, storage of `uint32` indices, step, at:

- kind `2`: `at_0x3c`
- `far` == 0, or `lit` != 0 while `*(node+0x3b8)+0x19c` is `0`: `at_0x4c` when `far` is 0, and `at_0x5c` in that `lit` case
- `far` == 1 and `lit` != 0 and `at_0x19c` != 0: `at_0x6c` only
- `far` == 1 and `lit` == 0: `at_0x5c` when `front` is non-zero, and also `at_0x6c` when `back` is non-zero
- any other `far` value: the vector at `scene + far*0x10 + 0x4c`

Growth when `count+1` exceeds capacity uses `ArrayGrow_Pow2Cap64` at `0x004292e0`, `ArrayGrow_AlignUp` at `0x00429320`, and `PtrVec_I_SetCapExact` at `0x00429340` (all not entered) with `ECX` = that vector. A null slot pointer skips the store and still increments the vector count, except the kind-`2` null slot still increments. After the append, the batch index increases by 1 (`0x00707f83`).

A second element is built when `mark` is non-zero, `lit` is 0, `far` is at least 1, and material byte 0 bit `0x10` is clear. Element `at_0x18` of the first record becomes `0x7f7fffff`. `M2Element_Grow` at `0x0070da00` (not entered) is called with `ECX` = scene `+0x2c` and two stack `1`s. The new slot is the next `0x40` bytes. A zero address returns `0`. Sixteen dwords are copied from the previous element, then `at_0x08` is stored as `1`. The batch index, already incremented, is appended to `at_0x5c` when `front` is non-zero and to `at_0x6c` when `back` is non-zero (`PtrVec_I_GrowCapByAlign` at `0x004291f0`, not entered, arguments `1, 1`). The index is incremented once more (`0x00708072`).

### Records under block A at_0x134

If `uint32` at `blockA+0x134` is non-zero, index `j` runs up to that count. The source record is `*(blockA+0x138) + j*0xdc`. The byte at `*(node+0x3c8) + j*0xd0 + 0xbc` must be non-zero. Alpha starts at `node+0x19c`. If `uint32` at source `+0x4c` is non-zero, it is multiplied by the float at `*(node+0x3c8) + j*0xd0 + 0x3c`. If that float compares below `0.0` at `0x007ffd74`, alpha is stored as `0.0`. The first `uint16` of the pointer at source `+0x20` selects the 4-byte material at `*(blockA+0x88) + uint16*4`.

The same element grow runs. A zero slot skips the record and does not return `0`. Stores: `at_0x00` = `3`, `at_0x04` = node, `at_0x08` = `0`, `at_0x0c` = `0`, `at_0x10` = alpha, `at_0x14` and `at_0x18` = `uint32` at `node+0x84`, `at_0x1c` = `j`, `at_0x28` = `0`. If material `uint16` at `+0x2` is greater than 1, or alpha is below the float at `0x00808120`, the index goes to `at_0x6c` when `front` is 0 and to `at_0x5c` when `front` is non-zero. Otherwise it goes to `at_0x4c`. The vector count and the batch index both increase by 1.

If `uint32` at `node+0x1b8` is non-zero, one more element is grown the same way. A zero slot skips it. Stores: `at_0x00` = `5`, `at_0x04` = node, `at_0x08` = `0`, `at_0x0c` = `0`, `at_0x10` = `0x3f800000`, `at_0x14` and `at_0x18` = `node+0x84`, `at_0x1c` = `0`, `at_0x28` = `0`. If `node+0x1c0` is `0`, the index goes to `at_0x6c` when `front` is 0 and to `at_0x5c` otherwise. If `node+0x1c0` is non-zero, it goes to `at_0x4c`.

### List at at_0x28

While scene `at_0x28` is non-null, that node is unlinked (`at_0x28` = node `at_0x3e0`, node `at_0x3dc` and `at_0x3e0` = `0`) and `CM2Model_RequireTexturesAndChildren` is called again with two zeros. A zero return skips the node.

Block A is again `*(*(node+0x30)+0x130)`. If `*(node+0x3b8)+0x19c` is `0`, flag `near` = 1. Otherwise the same length-squared, half-extent, scale, and `TransformOfAPoint` sequence runs. `near` is set to 0, then set to 1 unless `fcompp` of `-radius` against the plane dot takes `test ah, 0x41; jp` at `0x007084db` (ordered `dot < -radius`, or unordered). Count is `uint32` at `blockA+0x13c`.

For index `k`, the source is `*(blockA+0x140) + k*0x1f8`. The dword at `*(node+0x3d0) + k*0x16c + 0x164` must be non-zero. The float at `node+0x19c` must pass the same two compares against `0.0` at `0x007ffd74` (strictly greater) or the index is skipped. The element slot uses the same grow. A zero slot address skips the index and does not return `0` (`je` at `0x0070859c` goes to the loop step, not to `0x007083a5`). Stores: `at_0x00` = `4`, `at_0x04` = node, `at_0x08` = `0`, `at_0x0c` = `0`, `at_0x10` = the float at `node+0x19c`, `at_0x14` and `at_0x18` = `node+0x84`, `at_0x1c` = `k`, `at_0x28` = `uint16` at source `+0x2e`. If `uint16` at source `+0x28` is greater than 1, or the alpha compare with `0x00808120` has C0 set, the index goes to `at_0x5c` when `near` is non-zero and to `at_0x6c` when `near` is 0. Otherwise it goes to `at_0x4c`. The batch index increases by 1 (`0x00708647`).

### Sort

This runs only after `at_0x28` is null. `n` is the `uint32` at scene `at_0x40` (the kind-`2` count). If `n` is greater than 1, `0xfb` dwords at `0x00cefff8` are stored as `0xffffffff`. For each `i` in `0 .. n-1`, the index dword is loaded from `*(scene+0x44) + i*4`. `Mix19_BatchSortKey` at `0x0070a600` (not entered) is called with `ECX` = scene and the element pointer `*(scene+0x34) + index*0x40` pushed. `eax % 0xfb` is the start slot. The probe begins at that remainder plus 1 and wraps to 0 when the slot reaches `0xfb`. If the dword at `0x00cefff8 + slot*4` is `0xffffffff`, or the slot equals the original remainder, that dword becomes the element index. Otherwise `Mix19Fields_LexCmp` at `0x0070a710` (not entered) is called with `ECX` = the element index and the scene pushed. A non-zero result continues the probe. A zero result does not overwrite the slot. The dword then in the slot is stored at element `at_0x24`.

`M2Scene_HeapSortByCmp` at `0x0071f860` (not entered) is then called with the scene and `n` pushed, `ECX` = `0x0070aa00`, and `EDX` still holding `*(scene+0x44)`.

The coalesce walks the same index array. A run of indices for which `Stride40_CmpDword24` at `0x0070aa00` (not entered; `ECX` = first index, `EDX` = next index, scene pushed) returns 0 is kept. If the run length is greater than 1, element `at_0x20` of the first index becomes that length, and the compacted array keeps the run. If the run length is 1, element `at_0x00` of that index is stored as `0` and the index is appended to the vector at scene `at_0x4c`, using the inline step: if step `at_0x58` is `0` and the new count is below `0x40`, the step is the highest power of two at or below the count, or `1` if that power is `0`; if the count is at least `0x40`, step `at_0x58` is stored as `0x40`. `ArrayGrow_AlignUp` and `PtrVec_I_SetCapExact` (not entered) follow. After the walk, if the compacted count is greater than both the old `at_0x40` and the capacity at `at_0x3c`, the same power-of-two step (cap `0x40`) grows the vector at `at_0x3c`. Scene `at_0x40` is then the compacted count.

Three more calls of `M2Scene_HeapSortByCmp` (not entered):

- count at `at_0x50`, `EDX` = `*(scene+0x54)`, `ECX` = `0x0070aa30`
- count at `at_0x60`, `EDX` = `*(scene+0x64)`, `ECX` = `0x0070ae10`
- count at `at_0x70`, `EDX` = `*(scene+0x74)`, `ECX` = `0x0070ae10`

Each also pushes the scene. Then `eax` = `1`.

Failure return: `0` when a new `0x40`-byte slot address on the `at_0x24` list is `0`, including the cloned slot. A null index-vector slot does not fail. A zero return from `0x00710450` skips that node.

## 0x00708900 CM2_Stamp148_FillMinus1_ThenField4c (172)

`__thiscall`. `ECX` is the scene. One stack `int`, called `slot` below. `ret 4`. Always returns `1`. No failure return.

`Crt_chkstk_Probe` at `0x0040a280` (not entered) is entered with `eax` = `0x335c`. `uint32` at `at_0x148` is compared with the `uint32` at `*(*(this+0x4)+0x8)`. If they differ, `0x708` dwords at `at_0x14c` are stored as `0xffffffff`, and that `uint32` is copied into `at_0x148`.

The scene is pushed and `InitMat4Identity_Field10_CallFnN58` at `0x0070b0e0` (not entered) is called with `ECX` = `ebp-0x335c`. Then `Store_thunk_DwordStack18_PushStored8` at `0x0070b360` (not entered) is called with `ECX` = that same stack pointer and four dwords pushed, top to bottom: `slot`, the `uint32` at `this+0x34`, the `uint32` at `this + slot*0x10 + 0x54`, and the `uint32` at `this + (slot+5)*0x10`. If `slot` is `0`, the same callee is called again with `slot` (`0`), `this+0x34`, `this+0x44`, and `this+0x40`.

`ArrayRelease_CallFnN` at `0x004044b0` (not entered) is called with `ebp-0x31fc`, `0x10`, `4`, and the address `0x0070dbf0` (`Return_457`, not entered). `ebp-0x31fc` is `0x160` bytes above `ebp-0x335c`. `eax` = `1`.

## 0x0070ebd0 M2Model_BuildRuntime (5885)

`__fastcall`. `ECX` is the model. No stack arguments. `ret`. Returns `0` from the null-allocation epilogues, and `1` from `0x007102c1`. No skinning sum is computed.

Block A is the pointer at `*(*(this+0x30)+0x130)`. Block B is the pointer at `*(*(this+0x30)+0x138)`. Every `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) is called with the byte size, the C string at `0x00873240`, a line immediate, and `0`. A null result stores a null pointer and returns `0` after the store named below. Counts of `0` skip that block.

- `uint32` at block A `+0x14`, times 4, line `0x1db`. The dwords are filled with `0`. Pointer stored at `at_0x64`.
- `uint32` at block A `+0x1c`, times 4, line `0x1e3`. Filled with `0`. Stored at `at_0x6c`.
- `uint32` at block A `+0x34`, times `0x118`, plus 4, line `0x1eb`. The leading dword is the count. Each following record is passed to `M2Bone_Construct` at `0x0071b0a0` (not entered). The pointer stored at `at_0x90` is the first record, not the leading count. Then for each index below the count, the `uint32` at `*(block A+0x38) + index*0x6c + 4` is stored at record `+0xf4` (stride `0x118`). `M2_AllocAligned` at `0x0071f9a0` (not entered) is stored at `at_0x94`. A zero result returns `0`.
- `uint32` at block B `+0x18`, times 4, line `0x1fb`. Filled with `1`. Stored at `at_0x98`. If `this+0x34` is non-zero, `count & 0x3fffffff` dwords are copied from `*(*(this+0x34)+0x98)`.
- If the `uint32` at `*(*(block A+0x50)+0x18)` is non-zero and block B is not the pointer at `block A+0x50`: that count times 4, line `0x206`, filled with `1`, stored at `at_0x9c`. If `this+0x34` is non-zero, the same masked count is copied from the other object's `at_0x9c`.
- `uint32` at block A `+0x54`, times `0x50`, plus 4, line `0x211`. Leading count, then each record calls `M2_ZeroVec3Track` at `0x0071b240` and `M2_ZeroTrack16` at `0x0071ac30` twice (not entered). Records stored at `at_0xa0`.
- `uint32` at block A `+0x5c`, shifted left 2, line `0x219`. Stored at `at_0xa4`. For each index, if `this+0x34` is `0` the source dword is `*(*( *(this+0x30)+0x13c ) + index*4)`, else `*(*( *(this+0x34)+0xa4 ) + index*4)`. A zero source stores `0`. A non-zero source stores the result of `Fastcall_AddRefOrNull` at `0x0041af50` (not entered).
- `uint32` at block A `+0x64`, shifted left 5, line `0x227`. Each `0x20`-byte record calls `M2_ZeroVec3` at `0x0071b090` (not entered), stores `uint32` `0` at `+0xc`, and calls `M2_ZeroTrack16`. Base stored at `at_0xa8`.
- `uint32` at block A `+0x6c`, times `0x20`, line `0x22f`. Same shape, but `uint16` `0` at `+0xc` and `M2TexAnim_ZeroTrack16` at `0x0071ac50` (not entered). Stored at `at_0xac`.
- `uint32` at block A `+0x74`, times `0x98`, plus 4, line `0x237`. Leading count. Each record calls `M2_ZeroVec3Track`, `M2TexXform_ZeroQuatTrack` at `0x0071b290`, and `M2_ZeroVec3Track` (not entered). Stored at `at_0xb0`. `M2_AllocAligned` is stored at `at_0xb4`. A zero result returns `0`.
- `uint32` at block A `+0x104`, times `0x20`, line `0x244`. `M2_ZeroVec3`, byte `0` at `+0xc`, `M2Attach_ZeroTrack16` at `0x0071ac70` (not entered). Stored at `at_0x1c8`.
- `uint32` at block A `+0x114`, times `0x20`, line `0x24c`. `M2_ZeroVec3`, `uint32` `0` at `+0xc`, `M2Event_ZeroTrack16` at `0x0071ac90` (not entered). Stored at `at_0x1f0`.
- `uint32` at block A `+0x11c`, times `0x170`, plus 4, line `0x254`. Leading count. `M2Light_Construct` at `0x0071b370` (not entered) on each record. Stored at `at_0x200`. For each index, source is `*(block A+0x120) + index*0xd4` and the record stride is `0x170`. `M2Light_BindSceneClock` at `0x0071b5f0` (not entered) receives `*(this+0x2c)`. `LightRec_StoreTypeAndRelink` at `0x0071b620` (not entered) receives the `uint16` at the start of the source. Stores `0x3f800000` at record `+0x3c` and `+0x8c`, and byte `1` at `+0xec`.
- `uint32` at block A `+0x124`, times `0x84`, plus 4, line `0x269`. Leading count. Two `M2_ZeroVec3Track`, one `M2_ZeroFloatTrack` at `0x0071b2e0` (not entered), and `uint32` `0` at record `+0x80`. Stored at `at_0x3c4`. For each index, source is `*(block A+0x128) + index*0x7c`. `HCAMERA_Create` at `0x007ac930` (not entered) is stored at record `+0x80`. `SoundFileRecord_ResetType6Triple` at `0x007ac3a0` (not entered) is called with the `uint32`s at source `+0x4`, `+0xc`, and `+0x8`.

### Count at block A +0x134

Allocation is `count * 0xd0 + 4`, line `0x27d`. Leading count. Each record calls `M2_ZeroVec3Track`, three `M2_ZeroFloatTrack`, `M2Ribbon_ZeroTexSlot` at `0x0071b310`, and `M2_ZeroByteTrack` at `0x0071b340` (not entered). Stored at `at_0x3c8`. A second allocation, `count << 2`, line `0x282`, is filled with `0` and stored at `at_0x3cc`.

For each index, source is `*(block A+0x138) + index*0xdc`. `0x168` bytes are allocated, line `0x28e`. A non-null pointer is passed to `CRibbonEmitter_InitFields` at `0x007b7070` (not entered). The pointer is stored at `*(this+0x3cc) + index*4`. Null returns `0`.

On the first pass through this loop, bits `0x1`, `0x2`, and `0x4` of `DAT_00cf045c` are tested. A clear bit is set, four dwords are stored as `0` (`DAT_00cf04b0` through `DAT_00cf04bc`, then `DAT_00cf044c` through `DAT_00cf0458`, then `DAT_00cf0460` through `DAT_00cf046c`), and `Crt_AtexitMapOnexitResult` at `0x00409aef` (not entered) is called once per bit. The `uint32` at source `+0x14` is the count used to grow those three global vectors: `M2RibbonTex_AllocStep` `0x0071ada0`, `M2Model_AlignUpToMultiple` `0x0071ade0`, `M2_HTEXTURE_SetCapacity` `0x0071ae00`; `CRibbonMat_AllocStep` `0x0071acb0`, `CRibbonMat_RoundCapacity` `0x0071acf0`, `CRibbonMat_Reserve` `0x0071ad10`, and `CRibbonMat_InitFlags` `0x0071b000` for each new slot; then `ArrayGrow_Pow2Cap64`, `ArrayGrow_AlignUp`, and `PtrVec_I_SetCapExact`. All not entered.

For each `t` below source `+0x14`, `uint16` at `*(source+0x18) + t*2` indexes both `*(this+0xa4)` (stored through `DAT_00cf04b8`) and `*(block A+0x60)` at `uint16*0x10` (stored through `DAT_00cf0468`). The 4-byte material is `*(block A+0x88) + (uint16 at *(source+0x20)+t*2)*4`. Into the `uint32` at `DAT_00cf0454 + t*8`, from the low byte of that material: bit 0 becomes the inverse of source bit 0, bit 1 the inverse of source bit 1, bit 2 the inverse of source bit 3, bit 3 the inverse of source bit 4, and bit 4 the inverse of source bit 2. The next dword, at `+4`, is the dword at `0x00812044 + (uint16 at material+2)*4`. The first eight dwords at `0x00812044` are `0, 1, 2, 0xA, 3, 4, 5, 0xE`. The following dword is `0x3b808081`; this function does not bound the index.

`M2Ribbon_BuildMesh` at `0x007b73a0` (not entered) is called with source `+0x94`, source `+0x98`, a stack `0xffffffff`, `&DAT_00cf04b0`, `&DAT_00cf044c`, `&DAT_00cf0460`, a stack triple `0, 0, 0x3f800000` and a following `0x3f800000`, and the `uint16`s at source `+0xa0` and `+0xa2`. `M2Ribbon_SetGravity` at `0x007b7bb0` (not entered) receives source `+0x9c`. `M2Model_SetFlag148Bit2` at `0x007b7b40` (not entered) receives `0`. Byte `1` is stored at `*(this+0x3c8) + index*0xd0 + 0xbc`, and `0x3f800000` at `+0x3c` of that record.

### Count at block A +0x13c

Allocation is `count * 0x16c` with no leading count, line `0x2c7`. Each record calls `M2_ZeroFloatTrack` ten times and `M2_ZeroByteTrack` once (not entered), then stores `1` at `+0x130`, `1` at `+0x134`, and `0` at `+0x138`. Base stored at `at_0x3d0`. A `count<<2` zeroed pointer array, line `0x2cc`, is stored at `at_0x3d4`.

For each index, source is `*(block A+0x140) + index*0x1f8`. The `int16` at source `+0x2a` selects the allocation:

- `1`: `0x2a0` bytes, line `0x2dd`, `CParticleEmitter2_CtorType1` at `0x007b8770`
- `2`: `0x2a4` bytes, line `0x2e1`, `CParticleEmitter2_CtorType2` at `0x007b8c50`
- `3`: `0x2d0` bytes, line `0x2e5`, `CParticleEmitter2_CtorType3` at `0x007b91e0`
- any other value returns `0`

A null allocation or a null constructor result returns `0`. The pointer is stored at `*(this+0x3d4) + index*4`. `M2Model_SetFlag1acBit0` at `0x007b4ba0` (not entered) is called with `0, 1`. The emitter's first dword is a pointer. Through it, with `ECX` = the emitter, the call at `+0x28` receives `**(source+0xf4)`, `+0x20` receives `**(source+0x84)`, `+0x24` receives `**(source+0xa0)`, `+0x18` receives `**(source+0x110)`, and `+0x1c` receives `**(source+0x12c)`. Those five targets are not fixed addresses. Direct calls, all not entered, receive the dword at the start of the nested pointer: `M2Model_SetDword17c` `0x007b4c50` from source `+0x4c`, `M2Model_SetDword184` `0x007b4c70` from `+0x68`, `M2Model_SetDword180` `0x007b4c60` from `+0xbc`, `M2Model_SetFloatAcDirty` `0x007b4c20` from `+0xd8`, and `M2Model_SetFloat188OrZero` `0x007b5cd0` from `+0x148`.

The `uint32` at emitter `+0x1ac` is updated by clear-then-xor from the `uint32` at source `+0x4`:

- bit `0x10` sets `0x100`
- bit `0x40` sets `0x400`
- bit `0x20` sets `0x200`
- bit `0x800` sets `0x1000`
- bit `0x1000` sets `0x2000`
- when source `+0x2a` is `2`, bit `0x80` sets `0x800` and bit `0x100` sets `0x4000`
- bit `0x200` sets `0x8000`
- bit `0x2000` sets `0x20000`
- bit `0x4000` sets `0x40000`

If bit `0x8000` of source `+0x4` is set, `M2Model_SetFlag1acBit0` is called again with `0, 1`. `M2Particle_SetHeadTail` at `0x007b4f60` (not entered) depends on the `int16` at source `+0x2c`: `0` passes `1, 0, source+0x17c` and bit 0 of `(source+4) >> 10`; `1` passes `0, 1, source+0x17c` and that bit; `2` passes `1, 1, source+0x17c` and that bit. Other values skip the call.

A local mode starts at `0` and a flag word starts as `old | 7`. The `uint16` at source `+0x28` changes them: `1` sets mode `1` and leaves the flags; `2` sets mode `2` and clears bit `0x4`; `4` sets mode `3` and clears bit `0x4`; `5` sets mode `4` and clears bit `0x4`; `6` sets mode `5` and clears bit `0x4`. Bit 0 of the flag then becomes the inverse of source bit 0, and bit 1 becomes the inverse of source bit 2. If source bit `0x2` is set, `M2Particle_SetCameraSort` at `0x007b5d00` (not entered) receives `1`. `M2Particle_SetTexGrid` at `0x007b4ed0` receives the `uint16`s at source `+0x30` and `+0x32`. `M2Particle_SetBlendTexture` at `0x007b4c80` receives the mode and the dword at `*(this+0xa4) + (uint16 at source+0x16)*4`.

`CParticleEmitter2_InitDefaults` at `0x007b9c70` (not entered) is called twice. `M2ParticleSeg_SetLifeFrac` at `0x007b9cd0` receives `0` and source `+0x14c`, then source `+0x14c` and `0x3f800000`. `M2ParticleSeg_SetCellMode` at `0x007b9d40` receives the `uint16` at source `+0x16c`, then the `uint16` at `+0x172`, each converted to float. If source `+0xd4` is `0`, `M2Model_SetEmitterCellScale` at `0x007b9cf0` receives `0` twice; otherwise it receives `**(source+0xd8)` twice. `M2Model_CopyFirstDword` at `0x00597ac0` (not entered) and `M2ParticleSeg_SetColor` at `0x007b9d50` run on source `+0x154` with `+0x150`, then on `+0x158` with `+0x154`. `M2ParticleSeg_SetHeadCells` at `0x007b9da0` receives `+0x168` with `+0x16a`, then `+0x16e` with `+0x170`. `M2ParticleSeg_SetTailCells` at `0x007b9de0` receives `+0x174` with `+0x176`, then `+0x178` with `+0x17a`. `M2ParticleSeg_SetSize` at `0x007b9e20` receives `+0x15c` with `+0x160`, then `+0x160` with `+0x164`. `M2Particle_CopySegment` at `0x007b4d60` is called with `0` and a 96-byte stack buffer, then with `1` and a second 96-byte buffer.

Emitter stores from the source, as `uint32` or float bits: `+0x1b0` from `+0x180`, `+0x1b4` from `+0x184`, `+0x1b8` and `+0x1bc` from `+0x188` and `+0x18c`, `+0x1c0` from `+0x18c - +0x188`, `+0x1c4` from `+400` (`0x190`), `+0x1c8` from `+0x19c`, `+0x1cc` from `+0x1a8 - +0x19c`, `+0x1d0` from `+0x1a0`, `+0x1d4` from `+0x1ac - +0x1a0`, `+0x1d8` from `+0x1a4`, `+0x1dc` from `+0x1b0 - +0x1a4`, `+0x1e0` from `+0x194`, `+0x18c` from `+0x198` (decompiler index `99`), `+0x1e4` from `+0x1b4`, `+0x1e8` from `+0x1b8`, `+0x1ec` from `+0x1bc`, `+0x1f0` from `+0x1c0`. `M2Particle_FitSegment` at `0x007b5d30` receives source `+0x1c4`, `+0x1c8`, `+0x1cc`, and `+0x1d0`. If source `+0x2a` is `3`, `thunk_TaxiArcLength` at `0x007b9a80` receives `+0x1d8` and `+0x1d4`. If the C string at source `+0x1c` is non-null and its first byte is non-zero, `M2Particle_LoadSpawnModel` at `0x007b1c80` receives `*(this+0x2c)` and that string. The same test on source `+0x24` calls `M2Particle_BindChildEmitters` at `0x007b5da0`. Byte `1` is stored at the `0x16c` runtime record `+0x14c`. All of those callees are not entered.

### After the two counts

If byte `this+0x4` bit `0x2` is clear, the `uint32` at `*(this+0x30)+0x160` is greater than 1, and either `this+0x34` is `0` or `*(*(this+0x34)+0xb8)` is non-zero, `at_0xb8` is stored as `1`. Otherwise it is `0`. If `this+0x34` is non-zero, `M2Model_Release` at `0x007103a0` (not entered) is called and `at_0x34` is stored as `0`.

The cursor starts at `this+0x1dc`. While the pointer there is non-null, `M2Model_LookupU16OrFFFF` at `0x00710310` (not entered) is called with `ECX` = the child `at_0x1d0` and `EDX` = block A `+0x10c`. The returned `uint16`, zero-extended, is compared with `0xffff`. Equal: `M2SceneNode_UnlinkAndRelease` at `0x00713020` (not entered) with `ECX` = the child, and the cursor is loaded again. Not equal: the value is stored at child `at_0x1d4`, and the cursor becomes `child+0x1e4`.

`at_0x10` is stored as `1` and `at_0x14` as `0`. `M2Model_ResolveSeqIndex` at `0x00711bf0` (not entered) is called with `ECX` = this, a pointer to a stack dword pushed, and `0` pushed. `M2Model_HasAnimId` at `0x00711960` (not entered) receives the `uint16` at the returned pointer. If that call returns `0`, the next argument is the `uint32` at `**(block A+0x20)`. Otherwise the argument is `0`. `CommandOpcode` at `0x007121a0` (not entered) is called with `ECX` = this and seven dwords: `0xffffffff`, that argument, `0`, `0`, `0x3f800000`, `0`, `1`.

The `uint32` at `*(*(this+0x2c)+0xc)` is saved. While `this+0x38` is non-null, `*(*(this+0x2c)+0xc)` is replaced by the record's `uint32` at `+0x8`. The `uint32` at record `+0x0` is compared with `9`. Above `9`, no call is made. The jump table at `0x007102e8` is:

- `0` at `0x007101cc`: `M2Model_ReplaceTexture` `0x00710ec0` with record `+0xc` and `+0x10`
- `1` at `0x007101e0`: `M2Model_SetGeosetRange` `0x007110d0` with `+0xc`, `+0x10`, `+0x14`
- `2` at `0x007101f8`: `M2Model_RebuildBatches` `0x00711230` with `ECX` = this only
- `3` at `0x00710204`: `M2Model_SetBoneFlags` `0x00711f10` with `+0xc`, `+0x10`, `+0x14`
- `4` at `0x00710219`: `CommandOpcode` `0x007121a0` with `+0xc`, `+0x10`, `+0x14`, `+0x18`, `+0x1c`, `+0x20`, `+0x24`
- `5` at `0x0071023e`: `Opcode` `0x007127f0` with `+0xc` and `+0x10`
- `6` at `0x0071024f`: `M2Model_SetBoneWindow` `0x00712910` with `+0xc` and `+0x10`
- `7` at `0x00710260`: `M2Model_SetBoneMatrix` `0x00712b00` with `+0xc` and the address `record+0x10`
- `8` at `0x00710271`: `M2Model_SetLightState` `0x00713430` with `+0xc` and `+0x10`
- `9` at `0x00710282`: `M2Model_TickEvents` `0x00719370` with `+0xc`

All not entered. `this+0x38` becomes the record's `+0x4`. `ReleaseAndDeleteAtZero_IfSlot0Null` at `0x0070dd50` (not entered) receives the record in `ECX`. `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) is called with the record, the C string `delete` at `0x0082e1f8`, `0xffffffff`, and `0`. After the list, `*(*(this+0x2c)+0xc)` is restored and `CM2Model_InvokeReadyCallbackChain` at `0x00710560` (not entered) is called. `eax` = `1`.

Failure return: `0` when any allocation or constructor pointer above is null, and when the `int16` at a `+0x1f8` source record `+0x2a` is not `1`, `2`, or `3`.

Not entered: 0x0040a280, 0x004044b0, 0x00409aef, 0x0041af50, 0x004291f0, 0x004292e0, 0x00429320, 0x00429340, 0x004549a0, 0x0058b0b0, 0x00597ac0, 0x005f8cf0, 0x006462e0, 0x00646430, 0x00706cd0, 0x00706d00, 0x0070a600, 0x0070a710, 0x0070aa00, 0x0070aa30, 0x0070ae10, 0x0070b040, 0x0070b0e0, 0x0070b360, 0x0070da00, 0x0070daf0, 0x0070db30, 0x0070db50, 0x0070dbf0, 0x0070dd50, 0x00710310, 0x007103a0, 0x00710450, 0x00710560, 0x00710ec0, 0x007110d0, 0x00711230, 0x00711960, 0x00711bf0, 0x00711f10, 0x007121a0, 0x007127f0, 0x00712910, 0x00712b00, 0x00713020, 0x00713430, 0x00714260, 0x00718960, 0x007192b0, 0x00719370, 0x0071ac30, 0x0071ac50, 0x0071ac70, 0x0071ac90, 0x0071acb0, 0x0071acf0, 0x0071ad10, 0x0071ada0, 0x0071ade0, 0x0071ae00, 0x0071b000, 0x0071b090, 0x0071b0a0, 0x0071b240, 0x0071b290, 0x0071b2e0, 0x0071b310, 0x0071b340, 0x0071b370, 0x0071b5f0, 0x0071b620, 0x0071f860, 0x0071f9a0, 0x0074ad38, 0x007ac3a0, 0x007ac930, 0x007b1c80, 0x007b4ba0, 0x007b4c20, 0x007b4c50, 0x007b4c60, 0x007b4c70, 0x007b4c80, 0x007b4d60, 0x007b4ed0, 0x007b4f60, 0x007b5cd0, 0x007b5d00, 0x007b5d30, 0x007b5da0, 0x007b7070, 0x007b73a0, 0x007b7b40, 0x007b7bb0, 0x007b8770, 0x007b8c50, 0x007b91e0, 0x007b9a80, 0x007b9c70, 0x007b9cd0, 0x007b9cf0, 0x007b9d40, 0x007b9d50, 0x007b9da0, 0x007b9de0, 0x007b9e20, 0x007bca80
