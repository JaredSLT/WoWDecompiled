# objects-create

Create-object reads on the update-object path. Mask tests below use the mask values only. A byte above the stated range reads nothing further than the type byte already consumed.

## TheByteReader_OrShiftedBytes

`TheByteReader_OrShiftedBytes` at `0x00642ed0`, size 105. Fastcall: `ecx` is the store, `edx` is the uint64 out. Returns `ecx`. No failure return.

Clears both dwords of the out. Reads one mask byte via `TheByteReader` at `0x00418cb0` (not entered). Then for bit index 0 through 7: if mask bit `(1 << index)` is set, reads one more byte, zero-extends it, shifts it left by `index * 8`, and ORs it into the uint64. The shift counter steps 0, 8, 16, 24, 32, 40, 48, 56 and stops before `0x40`. A clear mask bit reads no byte. The low bit of the mask is the least-significant byte. This is the packed guid.

## Update-type dispatch

`0x004651a0` is `SMSG_UPDATE_OBJECT`. It is not a create manifest function. Its prefix and its type switch were measured in assembly. It returns 1.

Reads, in order:

1. One uint32 via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). This is the block count.
2. One byte via `TheByteReader` at `0x00418cb0` (not entered). This byte stays consumed. It is not the block count.
3. Save the store cursor at `+0x14`.
4. One more byte via `TheByteReader`. Compare it with 4.
   - Equal to 4: call `ObjectMgr_RemoveOutOfRange` at `0x00465ec0`. That function returns 0. Subtract the return from the byte in step 2. The subtract does not change that byte. A flag becomes 1.
   - Not equal to 4: restore the store cursor to the save from step 3. That byte is not consumed. The flag stays 0.

If the byte from step 2 is nonzero, call `ObjectMgr_DispatchUpdatePrepass` at `0x00466010` with last stack argument 1, then restore the cursor to the value saved just before that call. Then always call `0x00466010` with last stack argument 0. Both calls receive the flag from step 4 (1 only when the peeked byte was 4) and the uint32 block count.

`0x00466010`, size not stated here, returns with `ret 0xc`. It iterates `(block count - flag)` times, and only when the flag is below the block count. Each iteration reads one type byte via `TheByteReader` at `0x00418cb0`. Table at `0x00466084`, six entries, measured as raw dwords:

- 0 calls `0x00467160`. dl is the 0 or 1 pass argument. Not entered.
- 1 calls `0x00467050`. dl is that same pass argument. Not entered.
- 2 and 3 both call `0x004660a0` and both push that same pass argument. The prepass does not set it from a compare of the type byte with 3.
- 4 reads nothing further. Target is the loop tail.
- 5 calls `0x00467230`. dl is the pass argument. Not entered.
- A type byte above 5 reads nothing further.

After both prepass calls, the cursor is restored to the save from step 3. Then, while a counter is below the block count, read one type byte and jump through the table at `0x00465314`. Measured targets:

- 0 calls `0x00465330` with two zero stack dwords and dl 0. Not entered.
- 1 calls `0x00465ea0`. Not entered.
- 2 and 3 share `0x00465254`, which calls `0x00465c50`. Bytes at that site are compare with 3, then `sete`. The stack byte is 1 only when that type byte equals 3. Type 2 pushes 0. `0x00465c50` does not test the byte.
- 4 and 5 share `0x00465fd0`. Not entered here.
- A type byte above 5 calls no handler. The type byte was already read.

After that loop, while the pointer at `DAT_00b41414+0xb8` is nonzero and its low bit is clear, unlink that node and call virtual `+0xc`. Then return 1.

When the peeked byte was 4, `0x00465ec0` has already consumed its payload before the prepass, and the prepass iteration count is the block count minus 1. The cursor restore before the main loop puts that payload back in front of the main loop. Types 4 and 5 in the main loop still run.

## ObjectMgr_ReadCreateBlock

`ObjectMgr_ReadCreateBlock` at `0x00465c50`, size 550. Catalog name `ObjectMgr_ReadCreateBlock`. Returns void. No failure return.

The update-type stack byte is not tested in this body. It changes no read. It is 1 only for update type 3 and 0 for update type 2. Each constructor arm loads it from `[ebx+8]` and pushes it as the last argument.

Reads and calls, in order:

1. Packed guid via `0x00642ed0` into a local uint64.
2. One type byte via `TheByteReader` at `0x00418cb0` (not entered). Zero-extended. This is the object type, not the update type.
3. `RawGuidLookup` at `0x00464870` (not entered) of that guid. Its return becomes the constructor `this` (`edi`).
4. `Movement_C_ZeroExcept4` at `0x00469b70` (not entered) and `Movement_C_InitInfoVtable` at `0x00469bc0` (not entered).
5. One flag byte.
6. If `(flag & 0x20) != 0`, `ObjectMgr_ReadLivingMove` at `0x0047f050` (entered in objects-move; not re-opened here) and the `0x40` test is skipped. Else if `(flag & 0x40) != 0`, four floats via `TheFloatReader` at `0x00419130` (not entered). If both masks are clear, no bytes.
7. If `(flag & 0x08) != 0`, one uint32 via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Else the local dword is stored as 0. No object offset for that local was measured.
8. If `(flag & 0x10) != 0`, one uint32 via the same reader. Else the local dword is stored as 0. No object offset for that local was measured.
9. If `(flag & 0x04) != 0`, one packed guid via `0x00642ed0`. Else two zero dwords. No object offset for those dwords was measured.
10. If `(flag & 0x02) != 0`, one uint32 via `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered). A clear mask reads nothing.
11. Mask `0x01` is not tested. Mask `0x80` is not tested. A set `0x80` adds no bytes on this path.
12. `Object_TestE4Mask4` at `0x00614e90` (not entered). Nonzero: call `0x00465330` with `dl` set to 1 and the guid, and do not call a constructor and do not call `0x00465bb0`. Zero: if the type byte is above 7, call no constructor. If the type byte is 0 through 7, call the table at `0x00465e78`, then call `0x00465bb0` (`ObjectMgr_SkipUpdateValues`, not entered).

Constructor table at `0x00465e78`. The last argument is the update-type stack byte. `Object_C_CreateBase` discards it. Type 5 is the only constructor in this set that passes it on, to the call at virtual `+0x5c`. That callee was not entered, so what the byte changes there is unknown.

- 0: `Object_C_CreateBase` at `0x00613af0`, size 78. This body was read. It ORs 4 into the dword at `this+0xe4`. It calls virtual `+0x68`; a nonzero result becomes 2000 (`0x7d0`), a zero result stays 0. It passes that value to virtual `+0x6c`, passes the returned float to `0x00614f80` (not entered), stores virtual `+0x1c`'s float at `this+0x90`, and stores 0 at `this+0xa0`. It returns with `ret 0xc` and does not read its three stack arguments. The update-type byte is one of those discarded arguments. The other two arguments are not named here.
- 1 and 2: `Item_C_Create` at `0x005d8400`. Forwards the three arguments to `Object_C_CreateBase`, then calls `Item_C_RequestCache` at `0x005d8300` (not entered). The byte is not compared in this function.
- 3: `Player_C_UnitCreate` at `0x005fb880`. Forwards the three arguments to `Object_C_CreateBase`. It compares the low byte of that last argument. If the byte is nonzero and the bit `(dword at this[2] + 8 >> 4) & 1` is clear, store 9 at dword index `0x307` (offset `0xc1c`). Other stores in this function are not listed here.
- 4: `ObjectMgr_CreatePlayer` at `0x005debe0`. Stores the zero-extended byte at the pointer `this[0x44]` plus `0x210` into `this+0x1d68` (dword index `0x75a`), then forwards to `Player_C_UnitCreate`. The stack byte is forwarded, not that stored byte.
- 5: `GameObject_C_Create` at `0x005f7c40`. Forwards to `Object_C_CreateBase`, then stores float `0x3f800000` at `this+0x218`, `this+0x22c`, `this+0x240`, and `this+0x254` (dword indexes `0x86`, `0x8b`, `0x90`, `0x95`). It also passes the last argument (the update-type byte) to virtual `+0x5c` of the pointer at `this+0x210` (dword index `0x84`). That slot was not entered.
- 6: `DynamicObject_C_Create` at `0x005d5420`. Forwards the three arguments to `Object_C_CreateBase`. This function does not compare the byte. Later stores are not listed here.
- 7: `Corpse_C_Create` at `0x005d6260`. Forwards the three arguments to `Object_C_CreateBase`. This function does not compare the byte. Later stores are not listed here.

After the constructor or the skip, `0x00468b20` and `0x00469b30` run (not entered).

## ObjectMgr_PrepassCreateObject

`ObjectMgr_PrepassCreateObject` at `0x004660a0`, size 625. Catalog name `ObjectMgr_PrepassCreateObject`. Returns void. No failure return.

Reads a packed guid via `0x00642ed0`, then one byte (the object type). Let the high dword of the guid be `H`. If `(H & 0xf0000000) == 0x60000000` or `(H & 0xf0000000) == 0x80000000`, an internal byte is 1, else 0. If the caller's byte (the 0 or the 1 from `0x00466010`) is not equal to that internal byte, it calls `ObjectMgr_SkipCreatePayload` at `0x00466af0` (not entered) and returns. The pass with 1 keeps high nibble `0x6` and `0x8`. The pass with 0 keeps every other guid.

When they match, `ObjectMgr_IdleOrPromoteGuidField34` at `0x00464530` (not entered) looks up the guid. If the lookup is nonzero, it calls `ObjectMgr_UpdateExistingUnit` at `0x00466350`. If a local (the decompiler's `local_2c`) is nonzero after that, it calls virtual `+8` on the looked-up object and returns. That local's assignment was not visible. When it is set is not stated.

If the lookup is zero, the flag byte and the mask tests match `0x00465c50`, with the same widths: `0x20` then else `0x40` (four floats), then `0x08` (uint32, else local stored 0), `0x10` (uint32, else local stored 0), `0x04` (packed guid, else two zero dwords), `0x02` (uint32, else no bytes). Mask `0x80` is not named on this arm. Additionally, if `(flag & 0x01) != 0`, store the guid low dword at `DAT_00b41414+0xc0` and the guid high dword at `DAT_00b41414+0xc4`. A clear `0x01` does not store them.

Then, still on the zero-lookup path, in this order: `ObjectMgr_AllocSelfPlayer` at `0x00466e00` (not entered), `ObjectMgr_RebuildUpdateFields` at `0x00466c70` (not entered), `ObjectMgr_SetTypeAndWriteFields` at `0x00466320` (not entered) with the type byte, and `TheConstructorDispatch` at `0x00466a20` (not entered). `0x00466320` calls `Object_C_StoreTypeMask` at `0x00613880` (not entered) with that type byte, then calls `ObjectMgr_WriteMaskedFields` at `0x00466590` (not entered) with `param_5` equal to 1 and `param_6` equal to 0. `0x00466c70` is the rebuild. `0x00466a20` is the constructor dispatch. Links the allocation into the list at `DAT_00b41414+0xa4`. If `ObjectMgr_AllocSelfPlayer` returned 0, the node used is `DAT_00b41414+0xa8`. `ObjectMgr_LogCreatingKind` at `0x00466bc0` (not entered) selects a string from the type byte. The strings were not read in this pass. A type above 7 was not given a string here. Then unlink and `C3Vector_FreeOwnedBuffers` (address not stated).

## ObjectMgr_UpdateExistingUnit

`ObjectMgr_UpdateExistingUnit` at `0x00466350`, size 576. Catalog name `ObjectMgr_UpdateExistingUnit`. Returns void. No failure return. The packed guid and the object-type byte were already consumed by `0x004660a0` before this call.

`GuardNonNullIndexLt4(0x20)` is called first (not entered; address not stated).

If the dword at `[param_1+8]+8`, shifted right 3, has bit 0 clear, read one flag byte and consume fields without the movement constructor:

- `(flag & 0x20) == 0` and `(flag & 0x40) != 0`: `ObjectMgr_ReadPosition3` (not entered; address not stated) and one float.
- `(flag & 0x20) != 0`: `ObjectMgr_SkipLivingMove` (not entered; address not stated), and the `0x40` arm is skipped.
- If mask `0x20` is clear and mask `0x40` is clear, neither of those two reads runs.
- `(flag & 0x08) != 0`: one uint32, discarded.
- `(flag & 0x10) != 0`: one uint32, discarded.
- `(flag & 0x04) != 0`: one packed guid.
- `(flag & 0x02) != 0`: one uint32, discarded.

If that shifted bit is set, the same movement reads as `0x00465c50`: mask `0x20` calls `ObjectMgr_ReadLivingMove` at `0x0047f050` and skips `0x40`; else mask `0x40` is four floats; then `0x08`, `0x10`, `0x04`, and `0x02` with the same widths. Then `Unit_C_CopyPairE8_ThenTickIfFlag` (not entered; address not stated) with the movement local and the compare of `TheActivePlayerGetter` (not entered; address not stated) against the guid at `[param_1+8]`.

In both arms, `ObjectMgr_WriteMaskedFields` (not entered; address not stated) with the guid and the constants 0 and 1.

Not entered: 0x00418cb0, 0x00464870, 0x00469b70, 0x00469bc0, 0x00419130, 0x00418eb0, 0x00418fb0, 0x00614e90, 0x00465330, 0x00465bb0, 0x00468b20, 0x00469b30, 0x00614f80, 0x00466af0, 0x00464530, 0x00466e00, 0x00466c70, 0x00466320, 0x00466a20, 0x00613880, 0x005d8300, 0x00466bc0, 0x00467160, 0x00467050, 0x00467230, 0x00465ea0, 0x00465fd0, virtual +0x5c, virtual +8, TheActivePlayerGetter, ObjectMgr_ReadPosition3, ObjectMgr_SkipLivingMove, ObjectMgr_WriteMaskedFields, GuardNonNullIndexLt4
