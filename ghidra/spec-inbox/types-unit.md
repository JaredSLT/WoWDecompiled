# types-unit

No constant allocation of a unit or a player is in these two functions. There is no RTTI name for either, and no vtable is attached. `ObjectMgr_RebuildUpdateFields` is the clear. It is not a constructor that stores fields before that clear. `ObjectMgr_AllocSelfPlayer` returns on the matching guid before any clear, and its allocation size is not a constant. The clear lengths below were measured at `0x00466c70`. A value other than 0 through 7 stores nothing.

## ObjectMgr_RebuildUpdateFields

`ObjectMgr_RebuildUpdateFields` at `0x00466c70`, size 327. Fastcall. Ecx is the type value. Edx is the object. Two stack uint32s are the guid, read only in case 4.

Compares ecx with 7. Above 7 returns. The jump table at `0x00466db8` selects the case. Each case sets ebx to a byte count and edi to the clear pointer. After the case, `0x00466d9e` moves ebx into ecx, shifts that count right by 2, and clears that many uint32s at edi. The remainder after masking the count with 3 is a byte clear. Every count below is a multiple of 4, so that byte count is 0. No failure return.

- 0: clear pointer the object plus `0x110`, count `0x18`. Calls `Object_C_BindLiveAndShadow` at `0x00613980` (not entered) with ecx equal to the object and the pointers at `0x110` and `0x128`.
- 1: clear at `0x348`, count `0xc0`, end pointer `0x408`. Calls `Item_C_BindFields` at `0x005d81b0` (not entered).
- 2: clear at `0x6e0`, count `0x1e8`, end pointer `0x8c8`. Calls `Container_C_BindFields` at `0x005d76f0` (not entered).
- 3: clear at `0xe68`, count `0x2f0`, end pointer `0x1158`. Calls `Unit_C_BindFieldView` at `0x005fad10` (not entered).
- 4: calls `TheActivePlayerGetter` at `0x00468550` (not entered) and compares eax with the first stack uint32 and edx with the second. Equal sets the count to `0x1408` and calls `ObjectMgr_SetActiveFieldSpill` at `0x00466de0` (not entered) with ecx equal to the object. Not equal sets the count to `0x798` and stores the uint32 0 at the object `at_0x1c68`. The clear pointer is the object plus `0x1d70`. Calls `ObjectMgr_PlayerFieldsAt2f0` at `0x005dd2a0` (not entered) with ecx equal to the object and the pointers at `0x1d70` and at `0x1d70` plus the count.
- 5: clear at `0x288`, count `0x68`, end pointer `0x2f0`. Calls `GameObject_C_BindFieldView` at `0x005f6ef0` (not entered).
- 6: clear at `0x1a0`, count `0x40`, end pointer `0x1e0`. Calls `DynamicObject_C_BindFieldPtrs` at `0x005d5100` (not entered).
- 7: clear at `0x2b8`, count `0x98`, end pointer `0x350`. Calls `Corpse_C_BindFieldPtrs` at `0x005d6220` (not entered).

Cases other than 4 do not store a constant of their own before the clear. The bind calls are not entered, so stores inside them are not listed.

## ObjectMgr_AllocSelfPlayer

`ObjectMgr_AllocSelfPlayer` at `0x00466e00`, size 430. Thiscall. Ecx is this and is also the index. Two stack uint32s are the guid.

Calls `TheActivePlayerGetter` at `0x00468550` (not entered). Compares its eax with the first stack uint32 and its edx with the second. Equal: pushes 0, `0x3d8`, and the string `0x00836930`, calls `ObjectMgr_SelfPlayerFieldCount` at `0x0047d540` (not entered), calls `ObjectMgr_ActiveSpillSize` at `0x00467040` (not entered), pushes that return plus the field-count return times 4 plus `0x3178`, and calls `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered). There is no stack adjustment between those calls. The allocation result is not stored. Returns. That size is not a constant allocation of the player.

Not equal: reads the pointer at `DAT_00b41414 + ((this * 3) + 0x12) * 4 + 4`. Compares its low bit with 1 and the pointer with 0. Bit 0 set, or a null pointer, skips the release. Otherwise these stores are on the looked-up object:

- If the uint32 at `at_0x20` is not 0 and the uint32 at `at_0x1c` is not 0, calls `CGObject_C_LinkOffset` at `0x00468bd0` (not entered) with ecx equal to `at_0x1c` and argument `0xffffffff`, then stores 0 at `at_0x1c` and `at_0x20` after the unlink writes.
- If the uint32 at `at_0x24` is not 0, stores 0 at `at_0x24` and `at_0x28` after the unlink writes.
- If the uint32 at `at_0x38` is not 0, stores 0 at `at_0x38` and `at_0x3c` after the unlink writes.
- Reads the pointer at `at_0x8`, then two uint32s at that pointer, and compares them with a second call to `0x00468550`.
- Reads the uint32 at that pointer plus 8, subtracts 1, and compares it with `0x80`. Values 1, 7, `0x19`, and `0x41`, and values 3, 9, `0x21`, and `0x81`, call through the pointer at offset 0 of the looked-up object with argument 0. That call is not a class. Other values do not call.
- A guid match calls `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the object, string `0x00836930`, line `0x30d`, and flag 0. A mismatch reads `at_0x14` and `at_0x10` and calls `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered).

The path that continues loads ecx from `DAT_00b232e4` indexed by this, passes 0 and the address of a stack uint32 to `CObjectHeapList_LockedAllocOrError57` at `0x00463a60` (not entered), and compares the return with 0. Zero returns. Nonzero calls `ObjectMgr_LockedHashBucket` at `0x00463b30` (not entered) and stores that stack uint32 at the bucket return plus `0x10`. This function does not write that stack uint32 itself. Void. The zero return from `0x00463a60` is the failure path. No failure value is returned. No field of a unit is stored before a clear in this function.

Not entered: 0x00463a60, 0x00463b00, 0x00463b30, 0x00466de0, 0x00467040, 0x00468550, 0x00468bd0, 0x0047d540, 0x005d5100, 0x005d6220, 0x005d76f0, 0x005d81b0, 0x005dd2a0, 0x005f6ef0, 0x005fad10, 0x00613980, 0x006462e0, 0x00646430
