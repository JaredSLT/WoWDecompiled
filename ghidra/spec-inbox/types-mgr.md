# types-mgr

No constant allocation of `0xe0` is in these three functions. None of them stores a guid at `at_0xc0` or `at_0xc4`. Public note, not read here: an older page places the manager size and the active-player guid at those spots. One slot pointer is at `at_0x1c`. A second global table is `DAT_00b232e4`, indexed by this. These listings do not show two guid tables on one object. The count is the uint32 at `at_0x18`. The pointer at `at_0x1c` is the slot array, stride `0xc`. No vtable is attached. An indirect call through the pointer at offset 0 of a looked-up object is not a class.

## ObjectMgr_InitHashMask3

`ObjectMgr_InitHashMask3` at `0x00469080`, size 337. Fastcall. Ecx is this.

Reads the uint32 at `at_0x18` and compares it with 4. Below 4, reads the uint32 at `at_0x14` and compares it with 4. Below 4, reads the uint32 at `at_0x20` and compares it with 0. Zero calls `ObjectMgr_HashPow2Clamp` at `0x00469d60` (not entered) with ecx equal to this plus `0x14` and argument 4. Then `ObjectMgr_HashAlignUp` at `0x00469da0` (not entered) with that same ecx, arguments 4 and the value just produced, then `TSExplicitList_CGObject_C_Realloc0xc` at `0x00469dc0` (not entered) with that ecx and the align result. Reads `at_0x18` again. While it is below 4, each new slot is this `at_0x1c` plus the running index times `0xc`. A non-null slot calls `ObjectMgr_InitHashSentinel0` at `0x00468ee0` (not entered), stores the uint32 `0xdddddddd` at the slot, and calls `ObjectMgr_InitHashSelfLink` at `0x004694b0` (not entered).

When `at_0x18` is above 4, the index runs from 4 while it is below `at_0x18`, and each step calls `CGObjectListNode_UnlinkOrDelete` at `0x004691e0` (not entered) with argument 0.

Stores the uint32 3 at `at_0x24` before those branches, and stores the uint32 4 at `at_0x18` after them. Then an index runs from 0 while it is below or equal to the uint32 at `at_0x24`, stride `0xc`. Reads the first uint32 of the slot and compares it with `0x1c`. Not equal: while the third uint32 has bit 0 clear and is not 0, unlinks that node by the same three-dword pattern as the grow function, storing 0 into the node's first and second uint32s. Then stores the address of the slot's second uint32 into that second uint32, stores `0x1c` into the first uint32, and stores that address with bit 0 set into the third uint32. The or is at `0x004691a0`.

Void. No failure return.

## ObjectMgr_GrowHashPast13

`ObjectMgr_GrowHashPast13` at `0x00469290`, size 535. Thiscall. Ecx is this. The stack argument is a slot index.

Reads the uint32 at `at_0x24` and compares it with `0x1fff`. Greater or equal returns 0. Reads the uint32 at `at_0x10` and compares it with 3. Below or equal stores 0 at `at_0x10`. Above stores that value minus 3 at `at_0x10`.

Reads the pointer at `at_0x1c`. The slot is that pointer plus the index times `0xc`. Reads the third uint32. If bit 0 is set or the value is 0, the walk value becomes 0. While bit 0 is clear and the value is not 0, adds 1 to `at_0x10` and compares it with `0xd`. At or below `0xd`, the next value is the uint32 at 4 plus the current value plus the slot's first uint32. Above `0xd`:

- ebx becomes `at_0x24` plus 1, and edi becomes that sum times 2. Stores 0 at `at_0x10`.
- A stack sentinel at ebp minus `0x18` is not a field of this. `ObjectMgr_InitHashSentinel0` at `0x00468ee0` (not entered) and `ObjectMgr_InitHashSelfLink` at `0x004694b0` (not entered) run on it. The function stores `0xdddddddd` there, compares it with `0x1c`, and on a mismatch calls `TSExplicitList_CGObject_C_UnlinkMembers` at `0x00468f80` (not entered), stores `0x1c`, and calls `0x004694b0` again.
- Walks slots from 0 while the index is below the old mask plus 1, stride `0xc`. A third uint32 with bit 0 clear and not 0 calls `TSExplicitList_CGObject_C_SlotOrSentinel` at `0x00468ec0` (not entered) and, when the first uint32 of that result is not 0, `TSExplicitList_CGObject_C_UnlinkNode` at `0x00468680` (not entered). The link stores are on that node and on the stack sentinel, not on this.
- Reads the count at `at_0x18`. If the new count is above it, calls `TSExplicitList_CGObject_C_Grow` at `0x00469c20` (not entered) with ecx equal to this plus `0x14`, the difference, and 1, then `ObjectMgr_InitSentinelDead` at `0x00468e90` (not entered) on each new slot. If the new count is below it, calls `CGObjectListNode_UnlinkOrDelete` at `0x004691e0` (not entered) with 0 for each extra slot.
- Stores the new count at `at_0x18`. For that many slots, calls `ObjectMgr_RetargetExplicitList` at `0x00468f10` (not entered) with ecx equal to the slot and argument `0x1c`.
- Subtracts 1 and stores that at `at_0x24`.
- While a link uint32 has bit 0 clear and is not 0, reads the uint32 at that link plus `0x18`, masks it with `at_0x24`, and calls `ObjectMgr_MoveExplicitLink` at `0x00468940` (not entered) with the slot at `at_0x1c` plus that masked index times `0xc`, and arguments the link, 2, and 0.
- Calls `TSExplicitList_CGObject_C_UnlinkChain` at `0x004688b0` (not entered) on the stack sentinel and returns 1.

If the chain never passes 13, returns 0. Failure return is 0.

## ObjectMgr_AllocSelfPlayer

`ObjectMgr_AllocSelfPlayer` at `0x00466e00`, size 430. Thiscall. Ecx is this and is also the index. Two stack uint32s are the guid.

Calls `TheActivePlayerGetter` at `0x00468550` (not entered). Compares its eax with the first stack uint32 and its edx with the second. Equal: pushes 0, `0x3d8`, and the string `0x00836930`, calls `ObjectMgr_SelfPlayerFieldCount` at `0x0047d540` (not entered), calls `ObjectMgr_ActiveSpillSize` at `0x00467040` (not entered), pushes that return plus the field-count return times 4 plus `0x3178`, and calls `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered). There is no stack adjustment between those calls. The allocation result is not stored. Returns. The size is not a constant, and it is not `0xe0`.

Not equal: reads the pointer at `DAT_00b41414 + ((this * 3) + 0x12) * 4 + 4`. Compares its low bit with 1 and the pointer with 0. Bit 0 set, or a null pointer, skips the release. Otherwise the looked-up object is the base of the following stores. None of them are at `at_0xc0` or `at_0xc4`.

- If the uint32 at `at_0x20` is not 0 and the uint32 at `at_0x1c` is not 0, calls `CGObject_C_LinkOffset` at `0x00468bd0` (not entered) with ecx equal to this object's `at_0x1c` and argument `0xffffffff`, then stores the link through the return and stores 0 at `at_0x1c` and `at_0x20`.
- If the uint32 at `at_0x24` is not 0, unlinks the pair at `at_0x24` and `at_0x28` and stores 0 in both.
- If the uint32 at `at_0x38` is not 0, unlinks the pair at `at_0x38` and `at_0x3c` and stores 0 in both.
- Reads the pointer at `at_0x8`, then the uint32 at that pointer and the uint32 at that pointer plus 4. Calls `0x00468550` again and compares those two uint32s with eax and edx. Equal sets a flag; not equal clears it.
- Reads the uint32 at the `at_0x8` pointer plus 8, subtracts 1, and compares it with `0x80`. The byte table at `0x00466fbc` selects one of three targets at `0x00466fb0`. Values 1, 7, `0x19`, and `0x41` jump to `0x00466f35`. Values 3, 9, `0x21`, and `0x81` jump to `0x00466f3f`. Both targets call through the pointer at offset 0 of the looked-up object, with ecx equal to that object and argument 0. Every other value in 1 through `0x81`, and any value whose decrement is above `0x80`, skips the call.
- If the guid flag is set, calls `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the object, string `0x00836930`, line `0x30d`, and flag 0. If clear, reads the uint32s at the object `at_0x14` and `at_0x10`, loads ecx from `DAT_00b232e4` indexed by the `at_0x14` value, and calls `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered).

Then, on every path that did not return at the equal-guid allocation: ecx is the pointer at `DAT_00b232e4` indexed by this, edx is the address of a stack uint32, and the stack argument is 0. Calls `CObjectHeapList_LockedAllocOrError57` at `0x00463a60` (not entered). Compares the return with 0. Zero returns. Nonzero calls `ObjectMgr_LockedHashBucket` at `0x00463b30` (not entered) with that same ecx and the stack uint32 in edx, and stores that stack uint32 at the return plus `0x10`. This function does not write the stack uint32 before the call. Void. The zero return from `0x00463a60` is the failure path. No failure value is returned.

Not entered: 0x00463a60, 0x00463b00, 0x00463b30, 0x00467040, 0x00468550, 0x00468680, 0x004688b0, 0x00468940, 0x00468bd0, 0x00468e90, 0x00468ec0, 0x00468ee0, 0x00468f10, 0x00468f80, 0x004691e0, 0x004694b0, 0x00469c20, 0x00469d60, 0x00469da0, 0x00469dc0, 0x0047d540, 0x006462e0, 0x00646430
