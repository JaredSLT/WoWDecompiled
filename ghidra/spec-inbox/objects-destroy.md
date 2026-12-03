# objects-destroy

## ObjectMgr_RegisterUpdateOpcodes

`ObjectMgr_RegisterUpdateOpcodes` at `0x00465140` registers three handlers. The third argument of each registration is 0.

- Opcode `0xa9` to `SMSG_UPDATE_OBJECT`.
- Opcode `0x1f6` to `SMSG_COMPRESSED_UPDATE_OBJECT`. The body of the opcode `0x1f6` handler was not entered.
- Opcode `0xaa` to `SMSG_DESTROY_OBJECT` at `0x004674a0`.

No size was measured. No failure return was measured.

## SMSG_UPDATE_OBJECT

`SMSG_UPDATE_OBJECT` at `0x004651a0` returns 1. No size was measured. No other return was measured.

Before the per-block loop it reads one uint32 block count via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), then one byte via `TheByteReader` at `0x00418cb0` (not entered). That byte stays consumed and is not the block count. It saves the store cursor at `+0x14`, then reads one more byte.

If that byte equals 4, it calls `ObjectMgr_RemoveOutOfRange` at `0x00465ec0` and sets a flag to 1. The call returns 0, and that return is subtracted from the first byte, which does not change it. If the byte is not 4, it restores the cursor and the flag stays 0. The byte is not consumed on that path.

If the first byte is nonzero, it calls `ObjectMgr_DispatchUpdatePrepass` at `0x00466010` with last stack argument 1 and then restores the cursor. It always then calls `0x00466010` with last stack argument 0. Both calls receive the flag and the block count.

After both calls, `0x004651a0` restores the cursor to the save from after the first byte, so the main loop reads the type-4 payload again.

Main-loop types 4 and 5 both call `ObjectMgr_ReadUpdateGuidList` at `0x00465fd0`. They do not call `0x00465ec0`.

## ObjectMgr_DispatchUpdatePrepass

`ObjectMgr_DispatchUpdatePrepass` at `0x00466010`. No size was measured. No failure return was measured.

It iterates `(block count - flag)` times, only when the flag is below the block count. A flag of 1 therefore skips one block, the payload `0x00465ec0` already consumed. Both the flag and the block count are the values passed from `0x004651a0`. The last stack argument is the 0 or 1 pass byte.

Prepass type 5 calls `ObjectMgr_PrepassNearObjects` at `0x00467230` with dl equal to the 0 or 1 pass argument. Prepass type 4 reads nothing further.

## ObjectMgr_RemoveOutOfRange

`ObjectMgr_RemoveOutOfRange` at `0x00465ec0`, size 263. ecx is the store. Returns 0 on the path that was disassembled. No other return.

Reads one uint32 count via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Saves the store cursor at `+0x14` after that count. Then, while the count is nonzero, decrement it and read one packed guid via `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered). Let the guid high dword be `H`.

- If `(H & 0xf0000000) == 0x60000000` or `(H & 0xf0000000) == 0x80000000`: increment a counter. Do not call `TheActivePlayerGetter`. Do not call `ObjectMgr_ForgetObject`.
- Else compare the guid with `TheActivePlayerGetter` at `0x00468550` (not entered). Not equal: `ObjectMgr_ForgetObject` at `0x00464920` (not entered) with the two guid halves. Equal: do not forget.

If the counter is 0, return 0. The second pass does not run. If the counter is nonzero: save the current cursor (after every guid of the first pass), restore the cursor to the save from after the count, then read packed guids again. A guid whose high dword matches `(H & 0xf0000000) == 0x60000000` or `(H & 0xf0000000) == 0x80000000` calls `ObjectMgr_ForgetObject` at `0x00464920` (not entered) and decrements the counter. Any other guid is read and not forgotten. This pass does not compare with `TheActivePlayerGetter`. Stop when the counter hits 0. Then restore the cursor to the save from after the first pass. Return 0.

The only stores measured here are those cursor saves and restores at the store `+0x14`.

## ObjectMgr_ReadUpdateGuidList

`ObjectMgr_ReadUpdateGuidList` at `0x00465fd0`, size 56. This is the main-loop handler for update types 4 and 5. Returns void. No failure return.

Reads one uint32 count via `0x00418eb0` (not entered), then that many packed guids via `0x00642ed0` (not entered), and discards them. Does not call `ObjectMgr_ForgetObject`. Does not test the high dword. Stores nothing.

## ObjectMgr_PrepassNearObjects

`ObjectMgr_PrepassNearObjects` at `0x00467230`, size 179. Fastcall. The second argument, dl, is the 0 or 1 pass byte from `0x00466010`. Returns the number of promotes. A run that promotes nothing returns 0. No separate failure return.

Reads one uint32 count via `0x00418eb0` (not entered), then that many packed guids via `0x00642ed0` (not entered). A guid equal to `TheActivePlayerGetter` at `0x00468550` (not entered) is skipped. It is not promoted. For every other guid, an internal byte is 1 when `(high & 0xf0000000) == 0x60000000` or `(high & 0xf0000000) == 0x80000000`, else 0. If the pass byte equals that internal byte, call `ObjectMgr_PromoteThenLogRemember` at `0x004644f0` (not entered) and add 1 to the return count.

No store was measured in this function.

## SMSG_DESTROY_OBJECT

`SMSG_DESTROY_OBJECT` at `0x004674a0`, size 464. Opcode `0xaa`, registered at `0x00465140`. Returns 1 on every path read, including a missed bucket and the path where `DAT_00b41414+0x4c` is `0xffffffff`.

Reads 8 bytes via `TheEightByteReader` at `0x004190b0` (not entered). This is not a packed guid. Then `ObjectMgr_ForgetObject` at `0x00464920` (not entered) with those two dwords. Low dword first, high dword second.

If the uint32 at `DAT_00b41414+0x4c` is `0xffffffff`, skip the bucket and return 1. `ObjectMgr_ForgetObject` has already run.

Otherwise the bucket is the slot `(DAT_00b41414+0x4c masked with the low dword) * 0xc` inside the array at `DAT_00b41414+0x44`, and the node pointer is the dword at that slot plus 8. Walk while the node pointer is nonzero and its low bit is clear. A null or odd pointer returns 1. A match is the node whose dword at index 6 equals the low dword, whose dword at index `0xc` equals the low dword, and whose dword at index `0xd` equals the high dword. All three compares are required. A miss advances to the next node. No match returns 1.

On a match:

- If the dword at index 8 is nonzero: if the dword at index 7 is nonzero, call `CGObject_C_LinkOffset` at `0x00468bd0` (not entered) with `0xffffffff` and unlink the pair at indexes 7 and 8, storing 0 in both. If the dword at index 9 is nonzero, the same unlink for indexes 9 and 10.
- If the dword at index `0xe` is nonzero, unlink that list node and store 0 in the dwords at indexes `0xe` and `0xf`. This unlink does not call `0x00468bd0`.
- Load the 8-byte guid at the object pointer in index 2, and call `TheActivePlayerGetter` at `0x00468550` (not entered).
- Switch on the dword at that object plus 8. Cases 1, 7, `0x19`, and `0x41` call virtual `+0` with argument 0. Cases 3, 9, `0x21`, and `0x81` call the same virtual `+0` with argument 0. No other case calls it.
- Then, if the loaded guid equals the getter, call `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the node, the string address `0x00836930`, and the constant `0x30d`. Otherwise call `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered).
- Return 1.

## ObjectMgr_DestroyAllObjects

`ObjectMgr_DestroyAllObjects` at `0x00467800`, size 710. Returns void. No failure return.

First walk: the node pointer starts at `DAT_00b41414+0xc`. A null or odd pointer ends the walk. The next node is taken before the body. The high dword tested is the dword at the object pointer's `+4`, masked with `0xf0000000`. If `(that dword & 0xf0000000) == 0x60000000` or `(that dword & 0xf0000000) == 0x80000000`, skip the body. Otherwise:

- If the dword at node index 8 is nonzero, call `TSExplicitList_CGObject_C_UnlinkNode` at `0x00468680` (not entered) twice.
- If the dword at `(DAT_00b41414+0xa4) + 4 + node` is nonzero, call `0x00468680` (not entered) once.
- `Object_FreeMirrorHandlers` at `0x00464c40` (not entered).
- Load the 8-byte guid at the object pointer in index 2. Call `TheActivePlayerGetter` at `0x00468550` (not entered).
- Switch on the dword at that object plus 8. The same two case groups as `0x004674a0`: cases 1, 7, `0x19`, and `0x41`, and cases 3, 9, `0x21`, and `0x81`. Both groups call virtual `+0` with 0. No other case calls it.
- If the guid equals the getter, `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the node, string address `0x00836930`, and `0x30d`. Else `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered).

Second walk: reload the pointer at `DAT_00b41414+0xc` each iteration. Same null and odd end. This walk does not test the high dword. The unlink, mirror free, switch, and alloc free are the same as the first walk.

Third walk: while the dword at `DAT_00b41414+0x34` is nonzero and its low bit is clear, that dword is the node. If the dword at node `+0x20` is nonzero, call `0x00468680` (not entered) twice. If the dword at node `+0x38` is nonzero, unlink that slot and store 0 at node `+0x38` and node `+0x3c`. Then `ObjectMgr_FreeObjectNode` at `0x00467bf0` (not entered).

Then `ObjectMgr_ClearIndexedSlots` at `0x00537a80` (not entered) three times, with `0xa9`, then `0x1f6`, then `0xaa`.

Not entered: 0x00418eb0, 0x00418cb0, 0x00642ed0, 0x00468550, 0x00464920, 0x004644f0, 0x004190b0, 0x00468bd0, 0x00646430, 0x00463b00, 0x00468680, 0x00464c40, 0x00467bf0, 0x00537a80, opcode 0x1f6 handler
