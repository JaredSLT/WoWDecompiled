# render-fx

Particles and ribbons in the three functions below. None of these bodies allocates a particle, frees one, or subtracts a lifetime. A live bit, a sequence compare, and a call into a step or age function are stated only where the listing computes them. The step and age callees are not entered.

## FixupRecords_Stride0x1f8_CountTimes1

`FixupRecords_Stride0x1f8_CountTimes1` at `0x0071f210`, size 1078.

Returns uint32 0 on every failed range test and on any callee that returns 0. Returns uint32 1 after the last record. Does not emit or retire a particle.

Arguments: `param_1` is the base added to a file offset, `param_2` is the exclusive limit, `param_3` is a pair of uint32s. Reads `param_3[1]` (uint32 file offset) then `param_3[0]` (uint32 count).

Compares, in order, before any store:

- `param_2 < param_3[1]` returns 0.
- `param_2 < param_3[0] * 0x1f8 + param_3[1]` returns 0.

Stores `param_3[1]`. If the count is 0, stores uint32 0. Otherwise stores `param_3[1] + param_1`.

If the count is 0, returns 1. Otherwise walks `count` records of stride `0x1f8` from the rebased pointer. For each record, two raw spans, then ten groups, then three counted spans, then one callee. A raw span reads the uint32 pointer, compares `param_2 < pointer` and `param_2 < pointer + byte_count`, and stores 0 when the count field is 0, otherwise `pointer + param_1`.

Raw spans on the record:

- Pointer at `at_0x1c`, byte count at `at_0x18` added with no extra stride. Store back to `at_0x1c`.
- Pointer at `at_0x24`, byte count at `at_0x20` added with no extra stride. Store back to `at_0x24`.

Each of the next groups calls three functions and returns 0 if that call returns 0. The callees are not entered. Offsets are the record plus:

- `FixupOneSpan_Mul8_StoreParam3_1` at `0x0071e0c0`: `0x38`, `0x54`, `0x70`, `0x8c`, `0xa8`, `0xc4`, `0xe0`, `0xfc`, `0x118`, `0x134`.
- `FixupOneSpan_Mul4_StoreParam3_1` at `0x0071e110`: `0x40`, `0x5c`, `0x78`, `0x94`, `0xb0`, `0xcc`, `0xe8`, `0x104`, `0x120`, `0x13c`.
- `RebaseSpan_CountTimes4` at `0x0071f750`: `0x48`, `0x64`, `0x80`, `0x9c`, `0xb8`, `0xd4`, `0xf0`, `0x10c`, `0x128`, `0x144`.

Counted spans, same range rule, multiplier on the count:

- Pointer `at_0x1d8`, count `at_0x1d4`, bytes `count * 0xc`. Store `at_0x1d8`.
- Pointer `at_0x1e4`, count `at_0x1e0`, bytes `count * 8`. Store `at_0x1e4`.
- Pointer `at_0x1ec`, count `at_0x1e8`, bytes `count * 4`. Store `at_0x1ec`.

Then `RebaseSpan_CountTimes1` at `0x0071f700` on the record plus `0x1f0`. A 0 return fails the record. The loop then advances `0x1f8`.

## M2Model_AnimKernel

`M2Model_AnimKernel` at `0x00714260`, size 17703.

Returns void. No status code. If the uint32 at `param_1 + 0x10` is 0, or the uint32 at `param_1 + 0x40` equals the uint32 at `*(param_1 + 0x2c) + 0x10`, it returns without the stores below and does not write `param_1 + 0x40`.

`param_1 + 0x2c` is the shared object used below. `*(param_1 + 0x30) + 0x130` is the header. Call sites in `M2SceneNode_UpdateEmittersAndChildren` pass a matrix, `param_1 + 0x1a0`, `param_1 + 0x1ac`, and the float bits at `param_1 + 0x19c`. The fifth argument is used as a float.

Reads and stores before the counted loops, when `param_1 + 0x1cc` is not 0:

- If the uint32 at that object's `at_0x50` is 0, or the uint32 at `param_1 + 0x1d8` is 0, store uint32 0 at `param_1 + 0x50`. Otherwise store uint32 1.
- Copy the uint32 at the object's `at_0x17c` to `param_1 + 0x17c`.

Then three floats from the third argument times the floats at `param_1 + 0x184`, `+0x188`, and `+0x18c`, stored at `param_1 + 0x1a0`, `+0x1a4`, and `+0x1a8`. Three floats from the fourth argument plus the floats at `param_1 + 0x190`, `+0x194`, and `+0x198`, stored at `param_1 + 0x1ac`, `+0x1b0`, and `+0x1b4`. The fifth argument times the float at `param_1 + 0x180` is stored at `param_1 + 0x19c`.

Header count at `at_0x14`, uint32 durations at `at_0x18`. For each index, if the duration is 0 store uint32 0, otherwise store `(uint32 at shared + 0xc, minus uint32 at param_1 + 0x68) % duration`, into the uint32 array at `param_1 + 0x64`.

`thunk_D3DXPSGP_TailCallSlot3` at `0x0074a7c0` (not entered) is called with `param_1 + 0xfc`, `param_1 + 0xbc`, and the matrix argument.

Float at `param_1 + 0x84`: if `param_1 + 0x1cc` is 0, or byte `at_0x4` of that object has bit 0 set, store the sum of squares of the floats at `param_1 + 0x12c`, `+0x130`, and `+0x134`. Otherwise copy the uint32 at the object's `at_0x84`.

If `param_1 + 0x4c` is not 0 and the uint32 at shared `+0xc` is not 0, the delta is that uint32 minus `param_1 + 0x4c`, and `param_1 + 0x4c` is then overwritten with shared `+0xc`. The delta is added only in the bone time path below.

A local 4x4 is filled as identity (1.0 on the diagonal, 0 elsewhere) before the bone loop. A second local 4x4 is the same identity, with the integer bits `0x3f800000` written at the last diagonal element.

### Bones

Header count at `at_0x34`. File records at `at_0x38`, stride `0x6c`. Runtime records at `param_1 + 0x90`, stride `0x118`. Bone matrices written later are stride `0x40` at `param_1 + 0x94`. Animation records are stride `0x44` at header `at_0x20`.

Per bone, primary id is the int at runtime `at_0xa4`.

If that id is -1: parent is the uint16 at file `at_0x8`. If the parent index is below the bone count, copy three uint32s from that parent's runtime `at_0x98`, `at_0x9c`, and `at_0xa0`. Else if the bone index is not 0, copy those three fields from the first runtime record. The index-0 miss writes nothing in this branch.

If the id is not -1: when `param_1 + 0x4c` is not 0, add the delta to runtime `at_0xa8` and `at_0xac`. The animation record is `id * 0x44`. Let `now` be the uint32 at shared `+0xc`, `start` the int at animation `at_0x4`, and `end` the int at animation `at_0x8`. Byte at animation `at_0x10` is tested for bit 0.

- Bit 0 clear: if `start < end`, `TheTruncateItCalls` at `0x0040a2b0` (not entered) is called with no explicit argument after the float bits of `now - runtime at_0xa8` are written, and the time is `(that return + runtime at_0xb8) % (end - start) + start`. If `start >= end` this body does not assign the time.
- Bit 0 set, and runtime `at_0xac` is still greater than `now`: if runtime `at_0xa8` is also greater than `now`, the wrap path above uses `at_0xa8` in place of `now`. Otherwise it uses `now`.
- Bit 0 set and runtime `at_0xac` is not greater than `now`: `TheTruncateItCalls` again, plus runtime `at_0xb8`. If that sum is negative, time is `start`. If the sum is at most `end - start`, time is the sum plus `start`. Otherwise time is `end`.

Stores runtime `at_0x9c` from the old id at `at_0xa4`, runtime `at_0x98` from the time, and runtime `at_0xa0` from the bone index.

Secondary id is the int at runtime `at_0xd0`. The -1 branch copies two uint32s, parent's runtime `at_0xc4` and `at_0xc8` when the parent is in range, otherwise the first record's pair when the index is not 0, otherwise the primary pair just stored at `at_0x98` and `at_0x9c`. The non-minus-one branch adds the same delta to `at_0xd4` and `at_0xd8`, repeats the bit-0 time rule with `at_0xd4` and `at_0xe4` in place of `at_0xa8` and `at_0xb8`, stores the id at `at_0xc8` and the time at `at_0xc4`, then if `now >= runtime at_0x100` stores -1 at `at_0xd0`.

Blend float at runtime `at_0x10c`:

- If both ids at `at_0xa4` and `at_0xd0` are -1: copy the parent's `at_0x10c` when the parent is in range, else the first record's `at_0x10c` when the index is not 0, else store 0.
- Else let `diff` be the int `runtime at_0x100 - now`. If `diff < 1`, or the pair at `at_0x98`/`at_0x9c` equals the pair at `at_0xc4`/`at_0xc8`, store 0.
- Else `f` is `(float)diff *` the float at runtime `at_0x104`. If `f <` the float at `0x007ffd74`, store that float times the float at `at_0x108`. If `f <=` the float at `0x007ff9d8`, store `(float at 0x0080297c - (f + f)) * f * f *` the float at `at_0x108`. Otherwise store the float at `0x007ff9d8` times the float at `at_0x108`.

Flags are the uint32 at runtime `at_0xf4` OR the uint32 at file `at_0x4`. If the uint16 at file `at_0x8` is `0xffff`, the source matrix is `param_1 + 0xfc`. Otherwise it is that uint16 times `0x40` plus `param_1 + 0x94`.

If `(flags & 7) != 0`, 16 floats are copied to a local matrix. A pivot float triple is the local basis times the three floats at file `at_0x60`, `at_0x64`, and `at_0x68`, plus the local translation. Then `(flags & 6)`:

- 2: three calls to `Return_62` at `0x004549f0` (not entered). For each row, if the absolute value of the square root of that return is at least the float at `0x008029d4`, scale the row by the float at `0x007ff9d8` divided by that square root.
- 4: for each of the three rows at `param_1 + 0xfc`, `+0x10c`, and `+0x11c`, if the row's length squared is greater than the float at `0x0080c5c8`, the scale is the square root of `(local row length squared / that length squared)`, otherwise the scale is the float at `0x007ff9d8`. The local row is replaced by the `param_1` row times that scale.
- 6: copy the three rows from `param_1 + 0xfc`, `+0x10c`, and `+0x11c` with no length test.
- `(flags & 1) == 0`: local translation becomes the pivot minus the new basis times file `at_0x60`, `at_0x64`, and `at_0x68`.
- `(flags & 1) != 0`: local translation is the three floats at `param_1 + 0x12c`, `+0x130`, and `+0x134`.

`(flags & 0x280) == 0` copies those 16 local floats into bone-index times `0x40` at `param_1 + 0x94`. Otherwise the rotation and translation are sampled, then `thunk_D3DXPSGP_TailCallSlot3` at `0x0074a7c0` (not entered) writes that bone matrix from the sampled 4x4 and the source matrix.

Sampled path:

- If the uint32 at file `at_0x34` is 0, the rotation 4x4 is identity, last element `0x3f800000`. If it is not 0 and `param_1 + 0x8c` is below that uint32, `M2Anim_SampleQuaternion` at `0x00713ea0` (not entered) receives file `+0x28` and runtime `+0x30`. `thunk_D3DXPSGP_TailCallSlot39` at `0x0074b6b5` (not entered) then receives the local 4x4 and runtime `+0x3c`.
- If the uint32 at file `at_0x50` is not 0 and `param_1 + 0x8c` is below it, `Anim_KeyframeSearch` at `0x00713d50` (not entered) uses runtime `at_0x98` and `at_0x9c`, the track at file `+0x44`, and runtime `+0x68`. The value pointer is file `at_0x5c`, stride `0xc`. Short at file `+0x44` equal to 0 copies the indexed triple into runtime `at_0x74`. Otherwise it is a linear blend of the two triples by the float at runtime `+0x70`. If the float at runtime `at_0x10c` is not the float at `0x007ffd74` and the short at file `+0x46` is -1, a second search uses runtime `at_0xc4` and `at_0xc8`, and the first triple is mixed by `at_0x10c`. `Mat44_ScaleBasisByVec` at `0x007bdca0` (not entered) receives runtime `+0x74`.
- If flags as a signed byte are negative and runtime `at_0xf0` is not 0, `thunk_D3DXPSGP_TailCallSlot3` at `0x0074a7c0` (not entered) multiplies the local 4x4 by the pointer at runtime `at_0xf0`.
- Translation starts as file `at_0x60`, `at_0x64`, `at_0x68`. If file `at_0x18` is not 0 and `param_1 + 0x8c` is below it, the same keyframe rule runs on file `+0xc` with values at file `at_0x24`, into runtime `at_0xc`. Those three floats are added to the translation. The local translation is then that sum minus the local basis times the original pivot. The matrix write is the `0x0074a7c0` call above.

If `(flags & 0x78) != 0`, the bone matrix just written is adjusted. Lengths of its first three rows are saved. The pivot is recomputed from file `at_0x60`, `at_0x64`, and `at_0x68`. Switch on `flags & 0x78`:

- 8: if `(flags & 0x280) == 0`, row 0 becomes `(0, 0, -1)`, row 1 `(1, 0, 0)`, row 2 `(0, 1, 0)`. Otherwise row 0 is `(local[1], local[2], -local[0])`, row 1 `(local[5], local[6], -local[4])`, row 2 `(local[9], local[10], -local[8])`, and each row is normalized through `Return_62` at `0x004549f0` (not entered) with the same `0x008029d4` and `0x007ff9d8` test as flag 2.
- `0x10`: normalize row 0 the same way, set row 1 to `(row0.y, -row0.x, 0)` and normalize it, then row 2 is the cross of row 0 and row 1 as stored in this body.
- `0x20`: normalize row 1, set row 0 to `(-row1.y, row1.x, 0)` and normalize it, then row 2 is the cross of row 0 and row 1.
- `0x40`: if the absolute length of row 2 is at least the float at `0x008029d4`, scale row 2 by the float at `0x007ff9d8` over that length. Row 1 becomes `(row2.y, -row2.x, 0)` and is normalized the same way. Row 0 becomes the cross written from row 2 and row 1.

Elements 3, 7, and 11 of that matrix are set to 0. The three rows are multiplied by the saved lengths. Translation is the saved pivot minus the new basis times file `at_0x60`, `at_0x64`, and `at_0x68`. Element 15 is set to 1.0.

### Later header counts

`param_1 + 0x8c` is compared as a uint32. A track is sampled only when that uint32 is strictly below the track's sequence uint32. Unless a bone ushort is named, `Anim_KeyframeSearch` at `0x00713d50` (not entered) reads its time pair from the first stride-`0x118` record at `param_1 + 0x90`, primary `at_0x98` and `at_0x9c`, secondary `at_0xc4` and `at_0xc8`. The blend float is that record's `at_0x10c`, tested against the float at `0x007ffd74`. A secondary sample runs only when that compare is unequal and the short at track+2 is -1. Linear means `(next - current) * fraction + current`.

Header `at_0x54`, file `at_0x58` stride `0x38`, runtime `param_1 + 0xa0` stride `0x50`. Sequence at file `at_0xc`: vec3 values at file `at_0x18`, stride `0xc`, into runtime `at_0xc`. Short 0 copies; any other short is linear, then the secondary mix. Sequence at file `at_0x28`: uint16 values at file `at_0x34`, each times the float at `0x00811610`, into runtime `at_0x3c`. The non-zero short path calls `U16Base_IndexTimesTwo` at `0x0071aff0` and `StoreCopiedU16` at `0x0071b010` (not entered) on both indices, scales both results, and blends by the key fraction. The secondary path repeats that and mixes by `at_0x10c`.

Header `at_0x64`, file `at_0x68` stride `0x1c`, runtime `param_1 + 0xa8` stride `0x20`. One uint16 track at file `+0`, values at file `at_0x18`, same `0x00811610` scale, stored at runtime `at_0xc`. Sequence uint32 is file `at_0xc`.

Header `at_0x6c`, file `at_0x70` stride `0x1c`, runtime `param_1 + 0xac` stride `0x20`. Sequence at file `at_0xc`. Stores the uint16 at `values + index * 2` into runtime `at_0xc`. A non-zero short does not blend that uint16. The secondary sample, under the same `at_0x10c` and track+2 == -1 test, stores a second uint16 at runtime `at_0x1c` and does not combine the two.

Header `at_0x74`, file `at_0x78` stride `0x54`, a stride-`0x40` block at `param_1 + 0xb4`, and a stride-`0x98` block at `param_1 + 0xb0`. Once per process, if `(uint32 at 0x00cf04c4 & 1) == 0`, OR 1 into that uint32, store float 0.5 at `0x00cf043c`, float 0.5 at `0x00cf0440`, and float 0.0 at `0x00cf0444`, then call `Crt_AtexitMapOnexitResult` at `0x00409aef` (not entered) with `Return_462` at `0x007187e0` (not entered). Each record first writes identity into the stride-`0x40` block: `0x3f800000` at elements 0, 5, 10, and 15, and 0 in the other twelve. If the float at file `at_0x28` is not 0, `M2Anim_SampleQuaternion` at `0x00713ea0` (not entered) gets file `+0x1c` and the stride-`0x98` record `+0x30`; `Mat44_AddTransformedOffset` at `0x007bdc40` (not entered) gets `0x00cf043c`; `StoreTheProduct16` at `0x007bddb0` (not entered) gets the record `+0x3c`; then `0x007bdc40` is called again with the negation of those three floats. If the float at file `at_0x44` is not 0, a vec3 track at file `+0x38` with values at file `at_0x50` is sampled into record `+0x74` by the linear rule, using the first bone record's time pair, then `0x007bdc40`, `Mat44_ScaleBasisByVec` at `0x007bdca0` (not entered), and `0x007bdc40` on the negated global triple. If the float at file `at_0xc` is not 0, a vec3 track at file `+0` with values at file `at_0x18` is sampled into record `+0xc` and passed to `0x007bdc40`.

Header `at_0x11c`, file `at_0x120` stride `0xd4`, runtime `param_1 + 0x200` stride `0x170`. Bone is the uint16 at file `at_0x2`, times `0x118`, plus `param_1 + 0x90`. If runtime `at_0x100` is 0, the tracks below run only when `param_1 + 0x8c` is 0. If it is not 0 and file `at_0xc4` is not 0, a byte track at file `+0xb8` with values at file `at_0xd0` is stored at runtime `at_0xec`. A non-zero short stores that same indexed byte, not a blend, and the secondary path stores another byte at runtime `at_0xfc`. The tracks then run when the byte at `at_0xec` is not 0, or when `param_1 + 0x8c` is 0. Sequence file `at_0x38`: float values at file `at_0x44`, stride 4, into runtime `at_0x3c`, linear plus secondary mix. Sequence file `at_0x1c`: vec3 at file `at_0x28`, stride `0xc`, into runtime `at_0xc`. Those three floats are then multiplied by runtime `at_0x3c` and by `param_1 + 0x19c` and stored at runtime `at_0x134`. Sequence file `at_0x70`: float values at file `at_0x7c` into runtime `at_0x8c`. Sequence file `at_0x54`: vec3 at file `at_0x60` into runtime `at_0x5c`, then times runtime `at_0x8c` and `param_1 + 0x19c`, stored at runtime `at_0x140`.

Header `at_0x124`, file `at_0x128` stride `0x7c`, runtime `param_1 + 0x3c4` stride `0x84`. Time pair is again the first bone record. Sequence at file `at_0x1c`: keys at file `at_0x28`, stride `0x24`, three floats stored at runtime `at_0xc`. Short 0 copies key floats 0..2. Short 1 is linear on those three. Short 2 and short 3 use `t` from the key fraction, `t2 = t*t`, `t3 = t2*t`, `A` = float at `0x0080297c`, `B` = float at `0x00802990`, `ONE` = float at `0x007ff9d8`. With `cur` the current key and `nxt` the next key, component `i` in 0..2:

- Short 2: `(A*t2 - A*t3) * nxt[3+i] + (A*t3 - B*t2 + A*t) * cur[6+i] + t3 * nxt[i] + (A*t2 - t3 - A*t + ONE) * cur[i]`.
- Short 3: `((t3 - 2*t2) + t) * cur[6+i] + (A*t2 - 2*t3) * nxt[i] + ((2*t3 - A*t2) + ONE) * cur[i] + (t3 - t2) * nxt[3+i]`.

The secondary block repeats that and mixes each float by the first bone's `at_0x10c` when file short at `at_0x12` is -1. Sequence at file `at_0x6c`: keys at file `at_0x78`, stride `0xc`, one float at runtime `at_0x6c`. Short 0 copies key float 0. Short 1 is linear on float 0. Short 2 is `(A*t2 - t3 - A*t + ONE) * cur[0] + (A*t2 - A*t3) * nxt[1] + (A*t3 - B*t2 + A*t) * cur[2] + t3 * nxt[0]`. Short 3 is `(A*t2 - 2*t3) * nxt[0] + ((2*t3 - A*t2) + ONE) * cur[0] + (t3 - t2) * nxt[1] + ((t3 - 2*t2) + t) * cur[2]`. The secondary mix uses the short at file `at_0x62`.

### Ribbons

Header count at `at_0x134`. File at `at_0x138`, stride `0xdc`. Runtime at `param_1 + 0x3c8`, stride `0xd0`. Bone is the uint16 at file `at_0x4`, times `0x118`, plus `param_1 + 0x90`. This loop does not spawn or drop a ribbon point. It only samples tracks.

- Sequence file `at_0xcc`, track file `+0xc0`, byte values at file `at_0xd8`. Short 0 stores the indexed byte at runtime `at_0xbc`. Any other short stores that same byte, not a blend. The secondary path stores a second byte at runtime `at_0xcc` and does not combine them.
- Sequence file `at_0x30`, track file `+0x24`, vec3 values at file `at_0x3c`, stride `0xc`, linear plus secondary, into runtime `at_0xc`.
- Sequence file `at_0x4c`, track file `+0x40`, uint16 values scaled by the float at `0x00811610` through `U16Base_IndexTimesTwo` at `0x0071aff0` and `StoreCopiedU16` at `0x0071b010` (not entered), into runtime `at_0x3c`.
- Sequence file `at_0x68`, track file `+0x5c`, float values at file `at_0x74`, stride 4, linear plus secondary, into runtime `at_0x5c`.
- Sequence file `at_0x84`, track file `+0x78`, float values at file `at_0x90`, stride 4, into runtime `at_0x7c`.
- Sequence file `at_0xb0`, track file `+0xa4`, uint16 values at file `at_0xbc`. Short 0 stores the indexed uint16 at runtime `at_0x9c`. Any other short stores that same uint16. The secondary path stores another uint16 at runtime `at_0xac` and does not combine them.

### Particles

Store uint32 0 at `param_1 + 0x3d8` before the loop. Header count at `at_0x13c`. File at `at_0x140`, stride `0x1f8`. Runtime at `param_1 + 0x3d0`, stride `0x16c`. A pointer per record is read from `param_1 + 0x3d4` and is not used in this loop. Bone is the uint16 at file `at_0x14`.

The byte track is sampled even when later tracks are skipped. Sequence file `at_0x1e8`, track file `+0x1dc`, byte values at the uint32 at file `at_0x1f4`. Short 0 stores the indexed byte at runtime `at_0x14c`. Any other short stores that same byte. The secondary path stores a second byte at runtime `at_0x15c` and does not combine them.

Live bits, which are the only death-or-emission decision in this function:

- If the byte at runtime `at_0x14c` is 0, or the uint32 at `param_1 + 0x50` is 0, store 0 at runtime `at_0x160`. Otherwise store 1.
- If `at_0x160` is 0, call `ParticleNode_AnySlot100Set` at `0x007b5f60` (not entered) with no argument visible here. If that call returns 0, the next store is 0; if it returns non-zero, the next store is 1. If `at_0x160` is already 1, the call is skipped and the next store is 1.
- Store that 0 or 1 at runtime `at_0x164`, and OR it into `param_1 + 0x3d8`.

The float tracks run only when the byte at `at_0x14c` is not 0, or `param_1 + 0x8c` is 0. Each is the linear-plus-secondary rule. Value stride is 4 unless noted.

- Sequence file `at_0x40`, track `+0x34`, values file `at_0x4c`, store runtime `at_0xc`.
- Sequence `at_0x5c`, track `+0x50`, values `at_0x68`, store `at_0x2c`.
- Sequence `at_0x78`, track `+0x6c`, values `at_0x84`, store `at_0x4c`.
- Sequence `at_0x94`, track `+0x88`, values `at_0xa0`, store `at_0x6c`.
- Sequence `at_0xb0`, track `+0xa4`, values `at_0xbc`, store `at_0x8c`.
- Sequence `at_0xcc`, track `+0xc0`, values `at_0xd8`, store `at_0xac`.
- Sequence `at_0xe8`: `Anim_LerpFloatAt98` at `0x0071af20` (not entered) with file `+0xdc` and runtime `+0xc0`.
- Sequence `at_0x104`: same callee, file `+0xf8`, runtime `+0xe0`.
- Sequence `at_0x120`: file `+0x114`, runtime `+0x100`.
- Sequence `at_0x13c`: file `+0x130`, runtime `+0x120`.

No particle index is advanced here, and no lifetime field is written.

### Children and the stamp

If `param_1 + 0x1c8` is not 0, header count `at_0x104`, file `at_0x108` stride `0x30`, bytes at `param_1 + 0x1c8` stride `0x20`. When `param_1 + 0x8c` is below the uint32 at file `at_0x20`, `Anim_SampleU8At98` at `0x0071ae90` (not entered) is called with file `+0x14` and that byte slot.

Then walk `param_1 + 0x1dc` through the pointer at `at_0x1e4`. If `at_0x1d4` is not `0xffff` and the byte at `at_0x1d4 * 0x20 + 0xc + (param_1 + 0x1c8)` is not 0, copy 16 floats from the bone uint16 at the matching file record `at_0x4`, add file `at_0x8`, `at_0xc`, and `at_0x10` into the translation, and call `M2Model_AnimKernel` at `0x00714260` with that matrix, `param_1 + 0x1a0`, `param_1 + 0x1ac`, and the float at `param_1 + 0x19c`. The listing does not pass a different receiver.

On the path that entered the function, store the uint32 at shared `+0x10` into `param_1 + 0x40`.

## M2SceneNode_UpdateEmittersAndChildren

`M2SceneNode_UpdateEmittersAndChildren` at `0x00718960`, size 2374.

Returns void. If the uint32 at `param_1 + 0x10` is 0, it reads that dword and returns. It does not store `param_1 + 0x8c` on that path.

Header is `*(*(param_1 + 0x30) + 0x130)`. Shared object is `param_1 + 0x2c`.

Parent link at `param_1 + 0x3b8`. Read `param_1 + 0x1cc`. If that is 0, or the byte at its `at_0x4` has bit 0 set, store `param_1 + 0x204`. Otherwise copy that object's `at_0x3b8`. If the stored value is 0, store `param_1 + 0x204` again.

Read the float at `param_1 + 0x88`, then store uint32 0 at `param_1 + 0x88`. The scale passed to the ribbon age call and the particle step is that read value, truncated to a uint and converted back to float by this listing, times the float at `0x00801360`.

### Lights

Header count `at_0x11c`, file `at_0x120` stride `0xd4`, runtime `param_1 + 0x200` stride `0x170`. If runtime `at_0x100` is 0 or the byte at runtime `at_0xec` is 0, the enabled argument is 0. Otherwise it is 1. If the uint16 at file `+0` is 1, `TransformOfAPoint` at `0x007bca80` (not entered) is called on the bone uint16 at file `+2` times `0x40` plus `param_1 + 0x94`, then again on shared `+0xdc`, and `LightRec_SetPosAndRelink` at `0x0071b650` (not entered) receives the second return. Otherwise the three floats at that bone matrix plus `0x20` are negated, multiplied by the 3x3 at shared `+0xdc`, `+0xec`, and `+0xfc`, and passed to `CharacterModelBase_CopyNormalizeVec3` at `0x0071b6a0` (not entered). `LightRec_SetEnabledAndLink` at `0x0071b780` (not entered) receives the 0 or 1. Store the uint32 at shared `+0x10` into runtime `at_0x108`.

### Sounds

Header count `at_0x124`, file `at_0x128` stride `0x7c`, runtime `param_1 + 0x3c4` stride `0x84`. Add file `at_0x2c`, `at_0x30`, `at_0x34` to runtime `at_0xc`, `at_0x10`, `at_0x14`. Call `TransformOfAPoint` at `0x007bca80` (not entered) on `param_1 + 0xfc`, then on shared `+0xdc`, then `SoundFileRecord_MaskVec3OrError57` at `0x007ac250` (not entered) with that return and a 0. Repeat with runtime `at_0x3c`, `at_0x40`, `at_0x44` plus file `at_0x54`, `at_0x58`, `at_0x5c`. Then `SoundFileRecord_ResetType6Triple` at `0x007ac3a0` (not entered) with the uint32 at runtime `at_0x6c`.

### Ribbons

Header count `at_0x134`, file `at_0x138` stride `0xdc`, runtime `param_1 + 0x3c8` stride `0xd0`. An extra pointer is read from `param_1 + 0x3cc` indexed by the loop and is not used again in this body. This loop does not compute a point lifetime. The age call is not entered.

When `param_1 + 0x8c` is below the uint32 at file `at_0x30`, `PackFourTruncatedBytes_At300` at `0x007b7a80` (not entered) receives runtime `at_0xc`, `at_0x10`, and `at_0x14`. `Store_TheTruncateItCalls` at `0x007b7b10` (not entered) receives runtime `at_0x3c` times `param_1 + 0x19c`. Below file `at_0x68`: `SetDword_15c` at `0x007b7b90` (not entered) receives runtime `at_0x5c`. Below file `at_0x84`: `SetDword_160` at `0x007b7ba0` (not entered) receives runtime `at_0x7c`. Below file `at_0xb0`: `M2Ribbon_SetTileIfChanged` at `0x007b7b70` (not entered) receives the uint16 at runtime `at_0x9c`.

Copy 16 floats from the bone uint16 at file `at_0x4` times `0x40` plus `param_1 + 0x94`. Add file `at_0x8`, `at_0xc`, and `at_0x10` to the translation. `thunk_D3DXPSGP_TailCallSlot3` at `0x0074a7c0` (not entered) multiplies that matrix by shared `+0xdc`. A vec3 is set to 0, 0, 0. `Pose_ApplyDeltaIfBit2StorePrev` at `0x007b76c0` (not entered) receives the matrix, that zero vec3, and the uint32 at `param_1 + 0x17c`. `Trail28_AgeWrapAndLerpStep` at `0x007b7e60` (not entered) receives the scale from `param_1 + 0x88` and a 1 when the byte at runtime `at_0xbc` is 0, otherwise a 0. If `param_1 + 0x8c` is below file `at_0xcc`, `M2Model_SetFlag148Bit2` at `0x007b7b40` (not entered) receives 1 when that byte is not 0, otherwise 0.

### Particles

Header count `at_0x13c`, file `at_0x140` stride `0x1f8`, runtime `param_1 + 0x3d0` stride `0x16c`. The pointer at `param_1 + 0x3d4`, indexed by the loop, is the object whose code pointers are called. Those calls have no fixed address in this body. They are not entered. This loop does not allocate, free, or age a particle except by the calls below.

The uint32 at file `at_0x4` is shifted right by 8 and the low 8 bits are read as a signed char. If that char is negative:

- If the byte at runtime `at_0x14c` is 0, or the float at runtime `at_0xcc` is less than or equal to the float at `0x007ffd74`, the gate is 0. Otherwise the gate is 1.
- If `param_1 + 0x50` is not 0, the gate is 1, and the uint32 at runtime `at_0x168` is 0, call `OrFlag20_At1ac` at `0x007b5c50` (not entered) with no argument visible here.
- Store the gate at runtime `at_0x168`.

If the char is not negative, `M2Model_SetFlag1acBit0` at `0x007b4ba0` (not entered) receives the uint32 at runtime `at_0x160` and the constant 1.

If runtime `at_0x160` is 0, the value passed on is 0. Otherwise it is the uint32 bits at runtime `at_0xcc`. Call the code pointer at offset `0x28` of the `param_1 + 0x3d4` object with that value.

If the byte at runtime `at_0x14c` is not 0, or `param_1 + 0x8c` is 0, each of the following runs only when `param_1 + 0x8c` is below the named file uint32:

- File `at_0x40`: `M2Model_SetDword17c` at `0x007b4c50` (not entered) with runtime `at_0xc`.
- File `at_0x5c`: `M2Model_SetDword184` at `0x007b4c70` (not entered) with runtime `at_0x2c`.
- File `at_0x78`: code pointer at offset `0x20` of the `0x3d4` object, argument runtime `at_0x4c`.
- File `at_0x94`: code pointer at offset `0x24`, argument runtime `at_0x6c`.
- File `at_0xb0`: `M2Model_SetDword180` at `0x007b4c60` (not entered) with runtime `at_0x8c`.
- File `at_0xcc`: `M2Model_SetFloatAcDirty` at `0x007b4c20` (not entered) with runtime `at_0xac`.
- File `at_0x104`: code pointer at offset `0x18`, argument runtime `at_0xec`.
- File `at_0x120`: code pointer at offset `0x1c`, argument runtime `at_0x10c`.
- File `at_0x13c`: `M2Model_SetFloat188OrZero` at `0x007b5cd0` (not entered) with runtime `at_0x12c`.

Then store the uint32 bits of the float at `param_1 + 0x19c` at offset `0x1a8` of the `0x3d4` object.

If the uint32 at runtime `at_0x164` is not 0, copy 16 floats from the bone uint16 at file `at_0x14` times `0x40` plus `param_1 + 0x94`, add file `at_0x8`, `at_0xc`, and `at_0x10` to the translation, and multiply by shared `+0xdc` through `thunk_D3DXPSGP_TailCallSlot3` at `0x0074a7c0` (not entered). A vec3 is set to 0, 0, 1. `Mat4_ApplyAxisAngleProduct` at `0x007bdd60` (not entered) receives the float at `0x0081203c` times the float at `0x007ffa24`, that vec3, and the constant 1. `CParticleEmitter2_ApplyXformStepDt` at `0x007b5230` (not entered) receives the scale from `param_1 + 0x88`, the matrix, shared `+0x10c`, and the uint32 at `param_1 + 0x17c`.

`ParticleNode_SumSlot100IfType1` at `0x007b5fa0` (not entered) returns a count with no argument visible here. For each index below that count, `ParticleNode_FindType1Record3c` at `0x007b5fe0` (not entered) is called with a pointer to the index. Then `M2Model_AnimKernel` at `0x00714260` is called with shared `+0x9c`, `param_1 + 0x1a0`, `param_1 + 0x1ac`, and the float at `param_1 + 0x19c`. The listing does not pass a different receiver. Then `M2SceneNode_UpdateEmittersAndChildren` at `0x00718960` is called with no argument visible here. The record returned by `0x007b5fe0` then receives the caller's `param_1 + 0x3b8` at its `at_0x3b8`.

### Lists and children

If `param_1 + 0x50` is not 0, store shared `+0x24` at `param_1 + 0x54`, link `param_1` at the head of shared `+0x24`, and if the previous head is not 0 store `param_1 + 0x58` at that head's `at_0x54`. `param_1 + 0x58` receives the previous head.

If `param_1 + 0x3d8` is not 0, the same insert uses shared `+0x28`, `param_1 + 0x3dc`, and `param_1 + 0x3e0`.

If `param_1 + 0x1c8` is not 0, walk `param_1 + 0x1dc` through `at_0x1e4`. If `at_0x1d4` is not `0xffff` and the byte at `at_0x1d4 * 0x20 + 0xc + (param_1 + 0x1c8)` is not 0, call `M2SceneNode_UpdateEmittersAndChildren` at `0x00718960` with no argument visible in the listing.

Store uint32 1 at `param_1 + 0x8c`.

Not entered: 0x00409aef, 0x0040a2b0, 0x004549f0, 0x00713d50, 0x00713ea0, 0x007187e0, 0x0071ae90, 0x0071af20, 0x0071aff0, 0x0071b010, 0x0071b650, 0x0071b6a0, 0x0071b780, 0x0071e0c0, 0x0071e110, 0x0071f700, 0x0071f750, 0x0074a7c0, 0x0074b6b5, 0x007ac250, 0x007ac3a0, 0x007b4ba0, 0x007b4c20, 0x007b4c50, 0x007b4c60, 0x007b4c70, 0x007b5230, 0x007b5c50, 0x007b5cd0, 0x007b5f60, 0x007b5fa0, 0x007b5fe0, 0x007b76c0, 0x007b7a80, 0x007b7b10, 0x007b7b40, 0x007b7b70, 0x007b7b90, 0x007b7ba0, 0x007b7e60, 0x007bca80, 0x007bdc40, 0x007bdca0, 0x007bdd60, 0x007bddb0
