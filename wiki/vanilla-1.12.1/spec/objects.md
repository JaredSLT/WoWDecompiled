# Objects

Create block, values mask, destroy, movement record, and the constructors for object type bytes 0 through 7. Offsets are byte offsets unless a sentence says dword index. A dword index `N` is `N * 4` bytes from `this` only where this page also prints that product. A field with no string in the executable stays an offset or an unnamed local. A pointer constant is the store that was measured. It is not a class layout, and it is not attached to a call slot.

A callee marked not entered is invoked at the stated point. Its body is not specified. Call slots written as virtual `+N` are the slots the listings call. This page does not attach a stored pointer to those slots.

## State

### Packed guid

`TheByteReader_OrShiftedBytes` at `0x00642ed0`, size 105, builds the packed guid. Fastcall: `ecx` is the store, `edx` is the uint64 out. It returns `ecx`. No failure return.

It clears both dwords of the out. It reads one mask byte through `TheByteReader` at `0x00418cb0` (not entered). For bit index 0 through 7, if mask bit `(1 << index)` is set, it reads one more byte, zero-extends it, shifts it left by `index * 8`, and ORs it into the uint64. The shift counter is 0, 8, 16, 24, 32, 40, 48, 56 and stops before `0x40`. A clear mask bit reads no byte. The low bit of the mask is the least-significant byte.

### Update store

The update reader is a store whose cursor is the dword at `+0x14`. Opcode `0xa9` consumes one uint32 block count, then one byte that stays consumed and is not the block count. A later peek of one type byte is either kept or rolled back by restoring that cursor.

`ObjectMgr_RegisterUpdateOpcodes` at `0x00465140` registers three handlers. The third argument of each registration is 0.

- Opcode `0xa9` to `SMSG_UPDATE_OBJECT` at `0x004651a0`.
- Opcode `0x1f6` to `SMSG_COMPRESSED_UPDATE_OBJECT`. That handler was not entered.
- Opcode `0xaa` to `SMSG_DESTROY_OBJECT` at `0x004674a0`.

No size and no failure return were measured for `0x00465140`.

### Create flag byte

On the create paths the flag is one byte. The tested masks are only the masks named in the steps. Mask `0x01` is tested on the zero-lookup prepass and is not tested in `0x00465c50`. Mask `0x80` is not tested in `0x00465c50`. A set `0x80` adds no bytes on that path. Mask `0x80` is not named on the prepass arm.

The `0x08` and `0x10` uint32s, and the `0x04` packed guid, are locals on `0x00465c50`. No object offset for those locals was measured. The same widths are consumed on the prepass. No object offset was measured there either.

### Movement record

The record is the second argument of `MovementInfo_ReadRecord`. The executable does not name the six floats after the record, or the fields inside the `0x00400000` arm. Tests use the flags uint32 after it has been stored at `at_0x10`.

| Offset | Read width when the step reads it |
|---|---|
| `at_0x10` | uint32, flags, always |
| `at_0x00` | uint32, always |
| `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30` | four floats, always |
| `at_0x08` and `at_0x0c` | 8 bytes, or two uint32 zeros |
| `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20` | four floats, only with the 8-byte read |
| `at_0x34` | one float, or one uint32 zero |
| `at_0x38` | uint32, always |
| `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48` | four floats, or not stored |
| `at_0x4c` | one float, or not stored |
| `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x64` | six floats after the record, only on the ReadLivingMove path |
| `at_0x80`, `at_0x70`, `at_0x74`, `at_0x78`, `at_0x68`, `at_0x7c`, `at_0x84`, `at_0x8c`, `at_0x90`, `at_0xc0`, `at_0xc4`, `at_0xc8` | only inside the `0x00400000` arm |

`MovementInfo_AppendToStore` appends uint32-width values from the same offsets. It does not append `at_0x50` through `at_0x64` and does not append the `0x00400000` arm.

### Values mask

The mask is a local array of `0x29` uint32 slots, indexes 0 through `0x28`. These functions do not name that array. The count byte is one byte. The mask blocks are uint32s. The read is not clamped to `0x28`.

If the count byte is greater than `0x28`, do not zero-fill. If the count is less than or equal to `0x28`, store uint32 0 into each remaining slot through index `0x28`. The number of zeros is `0x29` minus the count. A count above `0x28` still reads that many uint32s into the `0x29`-dword array. A count above `0x29` writes past that array. The compare `0x28 < count` only skips the zero-fill. `0x00465330`, `0x00466590`, and `0x00465bb0` share that read-then-compare shape.

### Field count

`ObjectMgr_UpdateFieldCount` at `0x00465a80`, size 133, reads no update-stream bytes and stores nothing. The caller at `0x00465330` loads `ecx` from the dword at `[[looked-up object + 8] + 8]`, pushes the two guid halves, and calls it. The two guid halves are the stack arguments. It returns with `ret 8`.

The switch is on that `ecx` dword, as `(value - 1)`, using the byte table at `0x00465b2c`. Do not label the arms. A value outside `1..0x81` returns 0. An unmatched value inside that span also returns 0. That 0 is a count.

- `1` returns 6
- `3` returns `0x30`
- `7` returns `0x7a`
- `9` returns `0xbc`
- `0x19` calls `TheActivePlayerGetter` at `0x00468550` (not entered) and compares the 8-byte value it returns with the pushed guid. Not equal: return `0x1e6`. Equal: return `0x502`. The `0x502` result is only that matching guid. Every other guid on this arm returns `0x1e6`.
- `0x21` returns `0x1a`
- `0x41` returns `0x10`
- `0x81` returns `0x26`
- every other value returns 0

### Manager dwords

`DAT_00b41414` is the base used below.

- `+0x14` is not this object. The store cursor is on the update store.
- `+0xb8` is the node walked at the end of opcode `0xa9`.
- `+0xc0` and `+0xc4` receive the guid low and high when create flag `0x01` is set on the zero-lookup prepass.
- `+0xa4` is the list the prepass links. `+0xa8` is the node used when `ObjectMgr_AllocSelfPlayer` returns 0.
- `+0x4c` and the array at `+0x44` are the destroy-object bucket.
- `+0xc` is the first and second destroy-all walks.
- `+0x34` is the third destroy-all walk.
- `DAT_00b4143c` is indexed by the values block counter. Its table values were not read.

### Link node

Several inits write the same 3-dword node. Stride is 3 dwords, `0xc` bytes. The first of the three is the sibling dword. Unless a function states a different order: store 0 in the three dwords, then store the address of the second dword into the second dword, and store that address with bit 0 set into the third dword. `CGObject_C_SelfLink` is a separate callee and was not entered. Its address was not stated.

### Field clear

`ObjectMgr_RebuildUpdateFields` at `0x00466c70` is the rebuild. Size was not stated. Fastcall. The switch is on the first argument, the type value. A value other than 0 through 7 returns without a clear. There is no separate failure value beyond that return.

After the case, it zeros `(size >> 2)` dwords starting at the clear pointer. A following byte-clear loop starts its count at 0 and does not run.

- 0: clear pointer `param_2 + 0x110`, size `0x18`. Second argument of `Object_C_BindLiveAndShadow` is `param_2 + 0x128`. That callee was not entered. Its address was not stated. Other arguments were not stated.
- 1: clear `param_2 + 0x348`, size `0xc0`, end `param_2 + 0x408`, callee `Item_C_BindFields`. Not entered. Address not stated.
- 2: clear `param_2 + 0x6e0`, size `0x1e8`, end `param_2 + 0x8c8`, callee `Container_C_BindFields`. Not entered. Address not stated.
- 3: clear `param_2 + 0xe68`, size `0x2f0`, end `param_2 + 0x1158`, callee `Unit_C_BindFieldView`. Not entered. Address not stated.
- 4: compare the guid arguments with `TheActivePlayerGetter` at `0x00468550` (not entered). Equal: size `0x1408` and call `ObjectMgr_SetActiveFieldSpill` at `0x00466de0`. The argument list of that call was not stated. Not equal: size `0x798` and store 0 at `param_2 + 0x1c68`. Clear pointer is `param_2 + 0x1d70`. The end pointer passed to `ObjectMgr_PlayerFieldsAt2f0` is `param_2 + 0x1d70 + size`. That callee was not entered. Its address was not stated.
- 5: clear `param_2 + 0x288`, size `0x68`, end `param_2 + 0x2f0`, callee `GameObject_C_BindFieldView`. Not entered. Address not stated.
- 6: clear `param_2 + 0x1a0`, size `0x40`, end `param_2 + 0x1e0`, callee `DynamicObject_C_BindFieldPtrs`. Not entered. Address not stated.
- 7: clear `param_2 + 0x2b8`, size `0x98`, end `param_2 + 0x350`, callee `Corpse_C_BindFieldPtrs`. Not entered. Address not stated.

`ObjectMgr_SetActiveFieldSpill` at `0x00466de0` calls `ObjectMgr_SelfPlayerFieldCount` (not entered; address not stated) and stores `param_1 + 0x3178 + (that return * 4)` at `param_1 + 0x1c68`. It does not store a constant size in that slot.

## Steps

### Opcode 0xa9

`SMSG_UPDATE_OBJECT` at `0x004651a0` returns 1. No size was measured. No other return was measured.

1. Read one uint32 block count through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).
2. Read one byte through `TheByteReader` at `0x00418cb0` (not entered). That byte stays consumed. It is not the block count.
3. Save the store cursor at `+0x14`.
4. Read one more byte through `TheByteReader`. Compare it with 4.
   - Equal to 4: call `ObjectMgr_RemoveOutOfRange` at `0x00465ec0`. That function returns 0. Subtract the return from the byte in step 2. The subtract does not change that byte. A flag becomes 1.
   - Not equal to 4: restore the store cursor to the save from step 3. That byte is not consumed. The flag stays 0.
5. If the byte from step 2 is nonzero, call `ObjectMgr_DispatchUpdatePrepass` at `0x00466010` with last stack argument 1, then restore the cursor to the value saved just before that call.
6. Always call `0x00466010` with last stack argument 0. Both calls receive the flag from step 4 and the uint32 block count.
7. Restore the cursor to the save from step 3. The main loop therefore reads a type-4 payload again when step 4 kept it.
8. While a counter is below the block count, read one type byte and jump through the table at `0x00465314`.
9. While the pointer at `DAT_00b41414+0xb8` is nonzero and its low bit is clear, unlink that node and call virtual `+0xc`. Then return 1.

`0x00466010` returns with `ret 0xc`. Size was not stated. No failure return was measured. It iterates `(block count - flag)` times, and only when the flag is below the block count. A flag of 1 skips one block, the payload `0x00465ec0` already consumed. Each iteration reads one type byte through `TheByteReader` at `0x00418cb0`. The table at `0x00466084` has six entries, measured as raw dwords. The pass argument below is the last stack argument, 0 or 1. The prepass does not set that argument from a compare of the type byte with 3.

- Type byte 0 calls `0x00467160`. `dl` is the pass argument. Not entered.
- Type byte 1 calls `0x00467050`. `dl` is the pass argument. Not entered.
- Type bytes 2 and 3 both call `ObjectMgr_PrepassCreateObject` at `0x004660a0` and both push that pass argument.
- Type byte 4 reads nothing further. Its target is the loop tail.
- Type byte 5 calls `ObjectMgr_PrepassNearObjects` at `0x00467230`. `dl` is the pass argument.
- A type byte above 5 reads nothing further.

Main-loop table at `0x00465314`:

- Type byte 0 calls `ObjectMgr_ApplyValuesUpdate` at `0x00465330` with two zero stack dwords and `dl` 0.
- Type byte 1 calls `0x00465ea0`. Not entered.
- Type bytes 2 and 3 share `0x00465254`, which calls `ObjectMgr_ReadCreateBlock` at `0x00465c50`. Bytes at that site compare the type byte with 3, then `sete`. The stack byte is 1 only when that type byte equals 3. Type byte 2 pushes 0. `0x00465c50` does not test the byte.
- Type bytes 4 and 5 share `ObjectMgr_ReadUpdateGuidList` at `0x00465fd0`. They do not call `0x00465ec0`.
- A type byte above 5 calls no handler. The type byte was already read.

When the peeked byte was 4, `0x00465ec0` has already consumed its payload before the prepass, and the prepass iteration count is the block count minus 1. The cursor restore before the main loop puts that payload back in front of the main loop. Type bytes 4 and 5 in the main loop still run.

### Out-of-range guid list

`ObjectMgr_RemoveOutOfRange` at `0x00465ec0`, size 263. `ecx` is the store. Returns 0 on the path that was disassembled. No other return.

Read one uint32 count through `0x00418eb0` (not entered). Save the store cursor at `+0x14` after that count. While the count is nonzero, decrement it and read one packed guid through `0x00642ed0` (the body above). Let the guid high dword be `H`.

- If `(H & 0xf0000000) == 0x60000000` or `(H & 0xf0000000) == 0x80000000`: increment a counter. Do not call `TheActivePlayerGetter`. Do not call `ObjectMgr_ForgetObject`.
- Else compare the guid with `TheActivePlayerGetter` at `0x00468550` (not entered). Not equal: `ObjectMgr_ForgetObject` at `0x00464920` (not entered) with the two guid halves. Equal: do not forget.

If the counter is 0, return 0. The second pass does not run. If the counter is nonzero: save the current cursor, after every guid of the first pass, restore the cursor to the save from after the count, then read packed guids again. A guid whose high dword matches either compare above calls `ObjectMgr_ForgetObject` at `0x00464920` and decrements the counter. Any other guid is read and not forgotten. This pass does not compare with `TheActivePlayerGetter`. Stop when the counter hits 0. Then restore the cursor to the save from after the first pass. Return 0.

The only stores measured here are those cursor saves and restores at the store `+0x14`.

### Main-loop guid list

`ObjectMgr_ReadUpdateGuidList` at `0x00465fd0`, size 56. This is the main-loop handler for type bytes 4 and 5. Returns void. No failure return.

Read one uint32 count through `0x00418eb0` (not entered), then that many packed guids through `0x00642ed0`, and discard them. Do not call `ObjectMgr_ForgetObject`. Do not test the high dword. Store nothing.

### Type byte 5 prepass

`ObjectMgr_PrepassNearObjects` at `0x00467230`, size 179. Fastcall. `dl` is the 0 or 1 pass byte from `0x00466010`. Returns the number of promotes. A run that promotes nothing returns 0. No separate failure return. No store was measured.

Read one uint32 count through `0x00418eb0` (not entered), then that many packed guids through `0x00642ed0`. A guid equal to `TheActivePlayerGetter` at `0x00468550` (not entered) is skipped. It is not promoted. For every other guid, an internal byte is 1 when `(high & 0xf0000000) == 0x60000000` or `(high & 0xf0000000) == 0x80000000`, else 0. If the pass byte equals that internal byte, call `ObjectMgr_PromoteThenLogRemember` at `0x004644f0` (not entered) and add 1 to the return count.

### Create block

`ObjectMgr_ReadCreateBlock` at `0x00465c50`, size 550. Returns void. No failure return.

The update-type stack byte is not tested in this body. It changes no read. It is 1 only when the main-loop type byte is 3, and 0 when that type byte is 2. Each constructor arm loads it from `[ebx+8]` and pushes it as the last argument.

1. Packed guid through `0x00642ed0` into a local uint64.
2. One object-type byte through `TheByteReader` at `0x00418cb0` (not entered). Zero-extend it. This is not the update type byte.
3. `RawGuidLookup` at `0x00464870` (not entered) of that guid. Its return becomes the constructor `this` (`edi`).
4. `Movement_C_ZeroExcept4` at `0x00469b70` (not entered) and `Movement_C_InitInfoVtable` at `0x00469bc0` (not entered).
5. One flag byte.
6. If `(flag & 0x20) != 0`, call `ObjectMgr_ReadLivingMove` at `0x0047f050` and skip the `0x40` test. Else if `(flag & 0x40) != 0`, read four floats through `TheFloatReader` at `0x00419130` (not entered). If both masks are clear, read no bytes.
7. If `(flag & 0x08) != 0`, read one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Else store the local dword as 0.
8. If `(flag & 0x10) != 0`, read one uint32 through the same reader. Else store the local dword as 0.
9. If `(flag & 0x04) != 0`, read one packed guid through `0x00642ed0`. Else store two zero dwords.
10. If `(flag & 0x02) != 0`, read one uint32 through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered). A clear mask reads nothing.
11. Do not test mask `0x01`. Do not test mask `0x80`.
12. `Object_TestE4Mask4` at `0x00614e90` (not entered). Nonzero: call `0x00465330` with `dl` set to 1 and the guid. Do not call a constructor and do not call `0x00465bb0`. Zero: if the object-type byte is above 7, call no constructor. If the object-type byte is 0 through 7, call the table at `0x00465e78`, then call `ObjectMgr_SkipUpdateValues` at `0x00465bb0`.

After the constructor or the skip, `0x00468b20` and `0x00469b30` run (not entered).

Constructor table at `0x00465e78`. The last argument is the update-type stack byte. `Object_C_CreateBase` discards its three stack arguments, including that byte. The other two arguments are not named. Type byte 5 is the only constructor in this set that passes the byte on, to virtual `+0x5c` of the pointer at `this+0x210`. That callee was not entered, so what the byte changes there is unknown.

- 0: `Object_C_CreateBase` at `0x00613af0`, size 78. Body under Constructors.
- 1 and 2: `Item_C_Create` at `0x005d8400`. Forwards the three arguments to `Object_C_CreateBase`, then calls `Item_C_RequestCache` at `0x005d8300` (not entered). The byte is not compared in this function. Returns void.
- 3: `Player_C_UnitCreate` at `0x005fb880`. Forwards the three arguments to `Object_C_CreateBase`. It compares the low byte of that last argument. If the byte is nonzero and the bit `(dword at this[2] + 8 >> 4) & 1` is clear, store 9 at dword index `0x307` (offset `0xc1c`). The rest of this function is under Constructors.
- 4: `ObjectMgr_CreatePlayer` at `0x005debe0`. Stores the zero-extended byte at the pointer `this[0x44]` plus `0x210` into `this+0x1d68` (dword index `0x75a`), then forwards to `Player_C_UnitCreate`. The stack byte is forwarded, not that stored byte.
- 5: `GameObject_C_Create` at `0x005f7c40`. Forwards to `Object_C_CreateBase`, then stores float `0x3f800000` at `this+0x218`, `this+0x22c`, `this+0x240`, and `this+0x254` (dword indexes `0x86`, `0x8b`, `0x90`, `0x95`). It also passes the last argument to virtual `+0x5c` of the pointer at `this+0x210` (dword index `0x84`).
- 6: `DynamicObject_C_Create` at `0x005d5420`. Forwards the three arguments to `Object_C_CreateBase`. This function does not compare the byte.
- 7: `Corpse_C_Create` at `0x005d6260`. Forwards the three arguments to `Object_C_CreateBase`. This function does not compare the byte.

### Create prepass

`ObjectMgr_PrepassCreateObject` at `0x004660a0`, size 625. Returns void. No failure return.

Read a packed guid through `0x00642ed0`, then one object-type byte. Let the high dword of the guid be `H`. If `(H & 0xf0000000) == 0x60000000` or `(H & 0xf0000000) == 0x80000000`, an internal byte is 1, else 0. If the caller's pass byte is not equal to that internal byte, call `ObjectMgr_SkipCreatePayload` at `0x00466af0` (not entered) and return. The pass with 1 keeps those two high-dword patterns. The pass with 0 keeps every other guid.

When they match, `ObjectMgr_IdleOrPromoteGuidField34` at `0x00464530` looks up the guid. `ecx` is the address of the decompiler's `local_2c` (`[ebp-0x1c]`). `004660a0.c` has no assignment to that local. `0x0046453b` stores 0 through `ecx`. `0x004646d9` stores 1 through the pointer saved from that `ecx`, and only when the second-table hit has a zero dword at `*(DAT_00b41414+0xa4) + object + 4`. The rest of `0x00464530` was not entered. If the lookup return is nonzero, call `ObjectMgr_UpdateExistingUnit` at `0x00466350`. `0x00466141` loads `local_2c`. If it is nonzero, call virtual `+8` on the looked-up object and return.

If the lookup is zero, the flag byte and the mask tests match `0x00465c50`, with the same widths: `0x20` then else `0x40` (four floats), then `0x08` (uint32, else local stored 0), `0x10` (uint32, else local stored 0), `0x04` (packed guid, else two zero dwords), `0x02` (uint32, else no bytes). Additionally, if `(flag & 0x01) != 0`, store the guid low dword at `DAT_00b41414+0xc0` and the guid high dword at `DAT_00b41414+0xc4`. A clear `0x01` does not store them.

Then, still on the zero-lookup path, in this order:

1. `ObjectMgr_AllocSelfPlayer` at `0x00466e00` (not entered).
2. `ObjectMgr_RebuildUpdateFields` at `0x00466c70`.
3. `ObjectMgr_SetTypeAndWriteFields` at `0x00466320` with the object-type byte. The calls measured in that function are `Object_C_StoreTypeMask` at `0x00613880` (not entered) with that type byte, then `ObjectMgr_WriteMaskedFields` at `0x00466590` with `param_5` equal to 1 and `param_6` equal to 0. The rest of `0x00466320` was not entered.
4. `TheConstructorDispatch` at `0x00466a20`.

Link the allocation into the list at `DAT_00b41414+0xa4`. If `ObjectMgr_AllocSelfPlayer` returned 0, the node used is `DAT_00b41414+0xa8`. `ObjectMgr_LogCreatingKind` at `0x00466bc0` (not entered) selects a string from the type byte. The strings were not read. A type above 7 was not given a string. Then unlink and `C3Vector_FreeOwnedBuffers`. The address of that free was not stated.

### Existing unit

`ObjectMgr_UpdateExistingUnit` at `0x00466350`, size 576. Returns void. No failure return. The packed guid and the object-type byte were already consumed by `0x004660a0`.

`GuardNonNullIndexLt4(0x20)` is called first (not entered; address not stated).

If the dword at `[param_1+8]+8`, shifted right 3, has bit 0 clear, read one flag byte and consume fields without ObjectMgr_ReadLivingMove:

- `(flag & 0x20) == 0` and `(flag & 0x40) != 0`: `ObjectMgr_ReadPosition3` (not entered; address not stated) and one float.
- `(flag & 0x20) != 0`: `ObjectMgr_SkipLivingMove` (not entered; address not stated), and the `0x40` arm is skipped.
- If mask `0x20` is clear and mask `0x40` is clear, neither of those two reads runs.
- `(flag & 0x08) != 0`: one uint32, discarded.
- `(flag & 0x10) != 0`: one uint32, discarded.
- `(flag & 0x04) != 0`: one packed guid.
- `(flag & 0x02) != 0`: one uint32, discarded.

If that shifted bit is set, use the same movement reads as `0x00465c50`: mask `0x20` calls `ObjectMgr_ReadLivingMove` at `0x0047f050` and skips `0x40`; else mask `0x40` is four floats; then `0x08`, `0x10`, `0x04`, and `0x02` with the same widths. Then `Unit_C_CopyPairE8_ThenTickIfFlag` (not entered; address not stated) with the movement local and the compare of `TheActivePlayerGetter` (not entered) against the guid at `[param_1+8]`.

In both arms, `ObjectMgr_WriteMaskedFields` (the body is `0x00466590`) with the guid and the constants 0 and 1. This call site does not name which parameter is 0 and which is 1.

### Values mask

The count byte on all three readers is `TheByteReader` at `0x00418cb0` (not entered). The mask-block uint32s are `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Apply the zero-fill rule in State. The zeros are local mask slots, not an object field. The mask-block read is not clamped to `0x28`.

`ObjectMgr_ApplyValuesUpdate` at `0x00465330`, size 533. Fastcall. The byte in `dl` is the create flag. It is 0 on the main-loop type-byte 0 path, and 1 on the nonzero path from `0x00465c50`. Returns void. No separate failure return besides the missing-object path.

1. If the create byte is 0, read one packed guid through `0x00642ed0`. If the create byte is nonzero, do not read a packed guid. The guid is the two values already passed.
2. `ObjectMgr_LookupGuidAndField34` at `0x00464890` (not entered). If it returns 0, call `ObjectMgr_SkipUpdateValues` at `0x00465bb0` and return. That skip consumes the mask and the masked values.
3. Read one count byte.
4. Read that many uint32 mask blocks. Apply the `0x28` zero-fill rule. Do not stop the read at `0x28`.
5. Field count is `ObjectMgr_UpdateFieldCount` at `0x00465a80`. `ecx` is the dword at `[[looked-up object + 8] + 8]`. Push the two guid halves.

For each index from 0 up to but not including the field count:

- If the dword at `DAT_00b4143c` indexed by the current block counter is less than or equal to the field index, call `ObjectMgr_NextUpdateBlock` at `0x004656e0` (not entered) and take that dword as the block base.
- Then, on every index, before the bit test, call `ObjectMgr_AdvanceFieldWatchers` at `0x004657e0`, `ObjectMgr_AttachFieldWatchers` at `0x00465970`, `ObjectUpdate_FieldRecordByBlock` at `0x00465850` with the index minus the block base, then `ObjectMgr_AttachFieldWatchers` again. Not entered.
- Then `ObjectMgr_TestUpdateMaskBit` at `0x00465550` (not entered).
- Bit clear and the create byte is 0: read nothing, and do not call `ObjectMgr_RunFieldWatchers`. The four calls above already ran.
- Bit clear and the create byte is nonzero: read nothing, then `ObjectMgr_RunFieldWatchers` at `0x00465570` (not entered). This path does not store a 0 in this function.
- Bit set: store 0 into a local, read one uint32 over that local through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered), then `ObjectMgr_RunFieldWatchers`.

`ObjectMgr_WriteMaskedFields` at `0x00466590`, size 516. Returns void. No failure return is described.

Read one count byte, then that many uint32 mask blocks, with the same zero-fill. The read is not clamped to `0x28`. Field count is `ObjectMgr_UpdateFieldCount` with `param_3` and `param_4` as the two guid halves. The switch dword is still the `ecx` value that function tests.

For each index below that count, if the dword at `DAT_00b4143c` indexed by the block counter is less than or equal to the field index, `ObjectMgr_NextUpdateBlock` at `0x004656e0` runs first. Not entered.

When `param_5 == 0`, each index, before the bit test, calls `ObjectMgr_AdvanceFieldWatchers` at `0x004657e0`, then `ObjectMgr_AttachFieldWatchers` at `0x00465970`, and if that returns nonzero calls `ObjectMgr_CopyWatchersToShadow` at `0x004667a0`, then `ObjectUpdate_FieldRecordByBlock` at `0x00465850`, then `ObjectMgr_AttachFieldWatchers` again, and if that returns nonzero calls `ObjectMgr_CopyWatchersToShadow` again. When `param_5 != 0`, that whole group is skipped. The bit test and the store still run.

Then `ObjectMgr_TestUpdateMaskBit` at `0x00465550` (not entered):

- Bit clear and `param_6 == 0`: read nothing, store nothing.
- Bit clear and `param_6 != 0`: set the value dword to 0 and call `thunk_StoreIndexedDwordAtField8_Return1` at `0x00466a00` (not entered) with that 0. No packet bytes.
- Bit set: `CDataStore_ReadBytes` at `0x00419400` (not entered) of 4 bytes into the value, then the same store thunk.

The create prepass calls this function with `param_5` equal to 1 and `param_6` equal to 0, so that call skips the watcher group, and a clear bit does not store.

`ObjectMgr_SkipUpdateValues` at `0x00465bb0`, size 150. Returns void. Does not write an object field. Does not call `ObjectMgr_UpdateFieldCount`.

Read one count byte, then that many uint32 mask blocks, with the same fill through index `0x28` when the count is less than or equal to `0x28`. The read is not clamped. Then loop `(count << 5)` times, the count byte times 32, on the original count, including when the count is above `0x28`. This is not the field count and not `0x29`. Each iteration calls `ObjectMgr_TestUpdateMaskBit` at `0x00465550`. A set bit reads one uint32 through `0x00418fb0` and discards it. A clear bit reads nothing.

### Opcode 0xaa

`SMSG_DESTROY_OBJECT` at `0x004674a0`, size 464. Returns 1 on every path read, including a missed bucket and the path where `DAT_00b41414+0x4c` is `0xffffffff`.

Read 8 bytes through `TheEightByteReader` at `0x004190b0` (not entered). This is not a packed guid. Then `ObjectMgr_ForgetObject` at `0x00464920` (not entered) with those two dwords, low dword first, high dword second.

If the uint32 at `DAT_00b41414+0x4c` is `0xffffffff`, skip the bucket and return 1. `ObjectMgr_ForgetObject` has already run.

Otherwise the bucket is the slot `(DAT_00b41414+0x4c AND the low dword) * 0xc` inside the array at `DAT_00b41414+0x44`. The node pointer is the dword at that slot plus 8. Walk while the node pointer is nonzero and its low bit is clear. A null or odd pointer returns 1. A match is the node whose dword at index 6 equals the low dword, whose dword at index `0xc` equals the low dword, and whose dword at index `0xd` equals the high dword. All three compares are required. A miss advances to the next node. No match returns 1.

On a match:

- If the dword at index 8 is nonzero: if the dword at index 7 is nonzero, call `CGObject_C_LinkOffset` at `0x00468bd0` (not entered) with `0xffffffff` and unlink the pair at indexes 7 and 8, storing 0 in both. If the dword at index 9 is nonzero, the same unlink for indexes 9 and 10.
- If the dword at index `0xe` is nonzero, unlink that list node and store 0 in the dwords at indexes `0xe` and `0xf`. This unlink does not call `0x00468bd0`.
- Load the 8-byte guid at the object pointer in index 2, and call `TheActivePlayerGetter` at `0x00468550` (not entered).
- Switch on the dword at that object plus 8. Cases 1, 7, `0x19`, and `0x41` call virtual `+0` with argument 0. Cases 3, 9, `0x21`, and `0x81` call the same virtual `+0` with argument 0. No other case calls it.
- Then, if the loaded guid equals the getter, call `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the node, the string address `0x00836930`, and the constant `0x30d`. Otherwise call `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered).
- Return 1.

Do not quote the string at `0x00836930`.

### Destroy all

`ObjectMgr_DestroyAllObjects` at `0x00467800`, size 710. Returns void. No failure return.

First walk: the node pointer starts at `DAT_00b41414+0xc`. A null or odd pointer ends the walk. The next node is taken before the body. The high dword tested is the dword at the object pointer's `+4`, masked with `0xf0000000`. If `(that dword & 0xf0000000) == 0x60000000` or `(that dword & 0xf0000000) == 0x80000000`, skip the body. Otherwise:

- If the dword at node index 8 is nonzero, call `TSExplicitList_CGObject_C_UnlinkNode` at `0x00468680` (not entered) twice.
- If the dword at `(DAT_00b41414+0xa4) + 4 + node` is nonzero, call `0x00468680` once.
- `Object_FreeMirrorHandlers` at `0x00464c40` (not entered).
- Load the 8-byte guid at the object pointer in index 2. Call `TheActivePlayerGetter` at `0x00468550` (not entered).
- Switch on the dword at that object plus 8. The same two case groups as `0x004674a0`. Both groups call virtual `+0` with 0. No other case calls it.
- If the guid equals the getter, `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the node, string address `0x00836930`, and `0x30d`. Else `ObjectAlloc_ReleaseFullChunkLocked` at `0x00463b00` (not entered).

Second walk: reload the pointer at `DAT_00b41414+0xc` each iteration. Same null and odd end. This walk does not test the high dword. The unlink, mirror free, switch, and alloc free are the same as the first walk.

Third walk: while the dword at `DAT_00b41414+0x34` is nonzero and its low bit is clear, that dword is the node. If the dword at node `+0x20` is nonzero, call `0x00468680` twice. If the dword at node `+0x38` is nonzero, unlink that slot and store 0 at node `+0x38` and node `+0x3c`. Then `ObjectMgr_FreeObjectNode` at `0x00467bf0` (not entered).

Then `ObjectMgr_ClearIndexedSlots` at `0x00537a80` (not entered) three times, with `0xa9`, then `0x1f6`, then `0xaa`.

### Movement record

`MovementInfo_ReadRecord` at `0x0047eba0`, size 264. Returns its first argument. No other failure return in this body. The immediate in the first flag test is `0x02000000`.

Read into the record, in order:

1. uint32 `at_0x10` through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). This is the flags dword.
2. uint32 `at_0x00` through `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered).
3. float `at_0x24`, float `at_0x28`, float `at_0x2c`, float `at_0x30` through `TheFloatReader` at `0x00419130` (not entered).

Then the flags at `at_0x10`:

- `(flags & 0x02000000) == 0`: store uint32 0 at `at_0x08` and uint32 0 at `at_0x0c`. Do not read those slots.
- `(flags & 0x02000000) != 0`: read 8 bytes at `at_0x08` through `TheEightByteReader` at `0x004190b0` (not entered), then float `at_0x14`, float `at_0x18`, float `at_0x1c`, float `at_0x20`.
- `(flags & 0x00200000) == 0`: store uint32 0 at `at_0x34`. Else read float `at_0x34`.
- uint32 `at_0x38` through `0x00418eb0` (not entered).
- If `(flags & 0x00002000) != 0`, read float `at_0x3c`, float `at_0x40`, float `at_0x44`, float `at_0x48`. The clear path does not store those slots in this body.
- If `(flags & 0x04000000) != 0`, read float `at_0x4c`. The clear path does not store that slot in this body.

`ObjectMgr_ReadLivingMove` at `0x0047f050`, size 333. Calls `0x0047eba0` first. Returns its first argument. No other return is described.

After that call, six unnamed floats, in order: `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x64`. The callee for these six reads is not named.

Then `(flags at at_0x10 & 0x00400000) != 0`. If the bit is clear, this arm is not read. If it is set, in order:

1. uint32 `at_0x80`.
2. If `(that uint32 & 0x00010000) != 0`, float `at_0x70`, float `at_0x74`, float `at_0x78`.
3. If `(that uint32 & 0x00020000) != 0`, 8 bytes at `at_0x68`.
4. If `(that uint32 & 0x00040000) != 0`, float `at_0x7c`.
5. Read a uint32 with `CDataStore_ReadU32` at `0x00418e30` (not entered). Read a tick from `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010` (not entered). Store `(tick - that uint32)` at `at_0x84`. The subtracted uint32 is not given its own record offset.
6. uint32 `at_0x8c`.
7. uint32 `at_0x90`.
8. A uint32 count. No record offset for the count is given. If `count != 0`, read a span of `count * 0xc` bytes through `CDataStore_ReadSpan` at `0x00419ac0` (not entered), then call `TaxiArcLength` at `0x00453360` (not entered) with that span and the count. If `count == 0`, skip the span and that call.
9. float `at_0xc0`, float `at_0xc4`, float `at_0xc8`.

Readers for the uint32s, floats, and 8-byte slot in this arm, other than the tick-delta `CDataStore_ReadU32`, are not named.

`MovementInfo_AppendToStore` at `0x0047ecb0`, size 304. Writes the same flag tests as the reader. The immediate in that compare is `0x02000000`. Returns its first argument. No other failure return is described. Does not write the six floats at `at_0x50` through `at_0x64`, and does not write the `0x00400000` arm.

Append from the record pointer, in order. The width on this side is the width of the append:

1. uint32 `at_0x10` through `CDataStore_AppendU32_SendChat` at `0x004181f0` (not entered).
2. uint32 `at_0x00` through `CDataStore_AppendU32_CmsgPing` at `0x004182b0` (not entered).
3. uint32 `at_0x24`, uint32 `at_0x28`, uint32 `at_0x2c`, uint32 `at_0x30` through `CDataStore_AppendU32_SetRawPos` at `0x004183d0` (not entered). These are the same offsets the reader stored as float.
4. If `(flags & 0x02000000) != 0`: 8 bytes from `at_0x08` and `at_0x0c` through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered), then uint32 `at_0x14`, uint32 `at_0x18`, uint32 `at_0x1c`, uint32 `at_0x20`, each through `0x004183d0`. The clear path appends nothing for these slots. This body does not write the reader's zero stores.
5. If `(flags & 0x00200000) != 0`: uint32 `at_0x34` through `0x004183d0`. The clear path appends nothing for this slot.
6. uint32 `at_0x38` through `0x004181f0`.
7. If `(flags & 0x00002000) != 0`: uint32 `at_0x3c`, uint32 `at_0x40`, uint32 `at_0x44`, uint32 `at_0x48`, each through `0x004183d0`.
8. If `(flags & 0x04000000) != 0`: uint32 `at_0x4c` through `0x004183d0`.

### Constructor dispatch

`TheConstructorDispatch` at `0x00466a20`, size 180. Reads the dword at `param_2 + 0x14` and switches on it. No case 0. A value other than 1 through 7 returns without a call. Arguments of the case calls were not restated beyond the callees named here.

- 1: `Item_C_InitStatsBytesAndLinks` at `0x005d81f0`, then return. Does not call `0x00613e10`.
- 2: `Item_C_ConstructStats74Links` at `0x005d7730`, then return. Does not call `0x00613e10`.
- 3: `Unit_C_InitSlotsB6_HealthFlag2` at `0x005fad50`, then `Object_C_ActivateAlreadyActive` at `0x00613e10`.
- 4: `Ctor_80af78_TradeSkillLine_Active71` at `0x005dd2e0`, then `0x00613e10`.
- 5: `GameObject_C_ConstructByType` at `0x005f6f30`, then `0x00613e10`.
- 6: `DynamicObject_C_InitTenLinkSlots` at `0x005d5140`, then `0x00613e10`.
- 7: `Corpse_C_InitThirtyTwoLinkSlots` at `0x005d6050`, then `0x00613e10`.

This switch is not the create-block table at `0x00465e78`. Case 0 of that create table is `Object_C_CreateBase`. This dispatch has no case 0.

### Constructors

`Object_C_CreateBase` at `0x00613af0`, size 78. OR 4 into the dword at `this+0xe4`. Call virtual `+0x68`. A nonzero result becomes `0x7d0`. A zero result stays 0. Pass that to virtual `+0x6c`. Pass the returned float to `0x00614f80` (not entered). Store virtual `+0x1c`'s float at `this+0x90`. Store 0 at `this+0xa0`. Return with `ret 0xc`. Do not read the three stack arguments. No failure return was stated.

`Object_C_ActivateAlreadyActive` at `0x00613e10`. Size was not stated. Returns void.

Read dword index `0x37` and dword index `0x36`. If both are 0 and virtual `+0x28` returns nonzero: call virtual `+0x28` again with argument 0, pass that to `M2Scene_CreateModel` (not entered; address not stated), pass the result to `UnitVis_SetModelAtD8` (not entered; address not stated), then `M2Model_Release` (not entered; address not stated). Arguments of the first virtual `+0x28` call were not stated.

Then `ObjectMgr_GetDwordAtC8` (not entered; address not stated). If it returns nonzero, return. If it returns 0 and dword index `0x38` is nonzero, call `HText_FormatOrError57` (not entered; address not stated) with 1, 2, the string address `0x0086127c`, and the two guid dwords at `this[2]`, then return. Do not quote that string. If index `0x38` is 0: a local starts at 0. Read the dword at `this[2] + 8`. If `(that dword >> 5) & 1` is set, the local becomes `0xb`. Else if `(that dword >> 6) & 1` is set, the local becomes 2. Call `WEntity_InitSentinelTimesAndFlag8000` (not entered; address not stated) with 0, the guid low, the guid high, 0, and that local. Store the return at index `0x38`. Then `UnitVis_ComposeModelMatrixAt30` (not entered; address not stated) with 0.

`Item_C_InitStatsBytesAndLinks` at `0x005d81f0`, size 213. Returns the this pointer. No failure return was stated.

Call `CGObject_C_InitFieldsAndLink` (not entered; address not stated) with the two arguments. Store pointer `0x0080ae24` at index `0x44`. Then `0x2a` nodes. The sibling dword starts at index `0x47` (offset `0x11c`). The self-link dword starts at index `0x48` (offset `0x120`). Then store 0 at indexes `0xc5`, `0xc8`, and `0xd0`. Store pointer `0x0080ada8` at index 0 and pointer `0x0080ada0` at index `0x44`. Call `ObjectMgr_UnlinkLookedUpField34` (not entered; address not stated) with the two guid dwords at `this[2]`. Then five byte stores, each the return of a callee that was not entered (addresses not stated):

- low byte of index `0xc6` (offset `0x318`): `ItemStats_GetClass`
- offset `0x319`: `ItemStats_GetSubClass`
- offset `0x31a`: `ItemStats_GetMaterial`
- offset `0x31b`: `ItemStats_GetInventoryType`
- low byte of index `0xc7` (offset `0x31c`): `ItemStats_GetSheatheType`

Then store 0 into 7 dwords starting at index `0xc9` (offset `0x324`) through index `0xcf`.

`Item_C_ConstructStats74Links` at `0x005d7730`, size 148. Returns the this pointer. No failure return was stated.

Call `0x005d81f0` first. Then `0x4a` nodes. Sibling starts at index `0xd4` (offset `0x350`). Self-link starts at index `0xd5`. Then:

- index `0x1b4` = guid low at `this[2]`
- index `0x1b5` = guid high at `this[2]`
- index `0x1b2` = the dword at the pointer `this[0xd2]`
- index `0x1b3` = that pointer plus 8
- low byte of index `0x1b6` = 0
- index 0 = pointer `0x0080ac88`
- index `0x44` = pointer `0x0080ac84`

`Unit_C_InitSlotsB6_HealthFlag2` at `0x005fad50`, size 1137. Returns the this pointer. No failure return was stated.

Call `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Store the address of index `0x26a` (offset `0x9a8`) at index `0x46` (offset `0x118`). Then `0xb6` nodes. Sibling starts at index `0x47` (offset `0x11c`). Self-link starts at index `0x48`. The node body zeros the self-link dword, sets the second dword to `address | 1`, zeros the sibling, then stores the self-link address into the self-link dword. Store 0 at index `0x269` (offset `0x9a4`).

Call `MoveRecord_InitOrientAndRangeFill` (not entered; address not stated) with `param_3 + 0x24`, the dword at `param_3 + 0x30`, `this[2]`, and this.

Then these dword stores. Indexes not in this list are not stored by these statements:

- `0x2c2` = `0xffffffff`
- `0x2c3` through `0x2c8` = 0
- `0x2ca` through `0x2d5` = 0
- `0x307` = 0
- `0x310` = 0
- `0x312` through `0x316` = 0
- `0x317` = `0xffffffff`
- `0x318` = `0xffffffff`
- `0x319` = `0x3e8e38e4`
- `0x31a` = `0x3e8e38e4`
- `0x31b` = `0x3f800000`
- `0x31c` = `0xc1200000`
- `0x31d` = `0x7f7fffff`
- `0x31e` through `0x320` = 0
- `0x323` = 0
- `0x324` = 0
- `0x325` = the dword already at index `0x271`
- `0x32d` through `0x32f` = 0
- `0x331` = 0
- `0x332` = 0
- `0x333` = 1
- `0x334` = 1
- `0x338` through `0x33e` = 0
- low byte of index `0x342` = `0xff`
- `0x343` through `0x34c` = 0
- `0x34f` = the dword currently at index `0x350`, and this copy happens before the next store
- `0x350` = the zero-extended byte at `this[0x44] + 0x278`
- `0x351` through `0x354` = 0
- `0x355` = 0
- `0x356` = `0x70`
- `0x357` through `0x35a` = `0xffffffff`
- `0x35c` through `0x360` = 0
- `0x361` = 0
- `0x362` through `0x366` = `0xffffffff`
- `0x367` through `0x384` = 0
- `0x385` through `0x396` = 0
- `0x398` = 0
- `0x399` = 0

Store pointer `0x0080c4f8` at index 0. That store is not a class layout. Call `Unit_C_CopyPairE8_ThenTickIfFlag` (not entered; address not stated) with `param_3` and 0. Zero `0x30` dwords at index `0x2d6`. If the float at `this[0x44] + 0x40` divided by the float at `this[0x44] + 0x58` is below the dword at `0x0080679c`, and `Unit_C_IsDeadOrGhost` (not entered; address not stated) returns 0, call `Unit_C_SetHealthFlag2IfPresent` (not entered; address not stated). Zero the same `0x30` dwords at index `0x2d6` again. Store 0 at `0x34d` and `0x34e`. Zero 8 dwords at index `0x308`. Then `index 0x356 = index 0x356 & 0xffff7fff`. Store `0xffffffff` at index `0x309`.

`Player_C_UnitCreate` at `0x005fb880`, size 721. Returns void. The last argument is the update-type byte forwarded from create. No failure return was stated.

Call `Unit_C_CacheDisplayInfo` (not entered; address not stated) first. If `(dword at this[2] + 8 >> 4 & 1) == 0` and the dword at `this[0x44] + 0x40` is below 1: call `Liquid_CopySurfaceIfBit20` (not entered; address not stated). If that returns nonzero, call virtual `+0x14` and compare. The compare uses float index `0x297` times the dword at `0x008012cc`, against a float from that virtual return. If that compare is true and the dword at `this[0x44] + 0xa0` has bit `0x80`, bit `0x08`, or bit `0x800` set, call `Movement_EnterSwimOrSpline2c9` (not entered; address not stated). The locals of that liquid call were not given record offsets.

Then `Object_C_CreateBase` at `0x00613af0` with the three arguments. Then these calls, not entered and addresses not stated, in order: `CameraClip_SetAttachIfCameraGuid` with the guid and indexes `0x278` and `0x279`; `UnitModel_StoreAnimGuids` with index `0x36`; if index `0x2cd` is nonzero, `M2_ReplaceTexturesFromTriplePath` with index `0x2cf`; `Player_C_CopyDisplayFields`; `Unit_StoreListenerIdCbcOrFadeE04`. If index `0x34c` is nonzero, `CharComponent_ReleaseModelThenChunk` (not entered; address not stated) and store 0 at `0x34c`. Store 1 at `0x333` and at `0x334`. `Unit_C_ApplyNativeDisplayCollision` (not entered; address not stated) with 1.

If the zero-extended byte at `this[0x44] + 0x78` is less than or equal to `DAT_00c0dee4`, load the row at `DAT_00c0dee0 + byte * 4`. If that row is nonzero, store the dword at row `+0x34` into index `0x2c6`.

Call virtual `+0x3c` with 0. If the dword at `this[0x44] + 0x40` is below 1: store the second argument at index `0x32d`, call `CEffect_DrainListAtB4` (not entered; address not stated) and `Unit_C_PlayDeathThud` (not entered; address not stated). Else if the dword at `this[0x44] + 0x1fc` is above 0, call `Unit_C_CreateMountModelAndAnim5b` (not entered; address not stated).

If the low byte of the last argument is nonzero and `(dword at this[2] + 8 >> 4 & 1) == 0`, store 9 at index `0x307`.

Then, not entered and addresses not stated: `Unit_C_SelectAnimThenPlayOrCamera` with `0xffffffff`; `Player_C_QueryUnitQuestAndTaxi`. If `ObjectMgr_GetDwordAtC8` returns 0 and `Liquid_CopyIdAtDC` returns nonzero, store a local at index `0x318`. The write into that local was not visible. Its source is not stated. Both of those callees were not entered. Addresses were not stated except as already noted for `ObjectMgr_GetDwordAtC8`.

Then virtual `+0x18`, and `Unit_BiasStoreC98ClearFour` (not entered; address not stated) with that float. Then `TheActivePlayerGetter` at `0x00468550` (not entered) is called with `0x90` and the result is passed to `TheTypedLookup` (not entered; address not stated). If that returns nonzero, compare the guid at `this[2]` with a pair loaded from the looked-up object. When the looked-up object's guid equals `TheActivePlayerGetter`, the pair is the two dwords at `looked_up + 0xe68 + 0x830` and `+0x834`. Otherwise the pair is 0, 0. If the guid matches that pair, call `Player_C_EnterFarSight` (not entered; address not stated) with this.

Then, not entered and addresses not stated, except the thunk: `Player_C_RefreshPlateMask`, `FieldC7c_ReplaceViaDescriptorCreate`, `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010` (not entered), `Unit_C_SetLiquidBits20Or40AtC58` with that tick, `Unit_C_ApplyOccupiedAuraSlots`, `Unit_C_SetD58_10000BloodOrTalk`.

`Ctor_80af78_TradeSkillLine_Active71` at `0x005dd2e0`, size 530. Returns the this pointer. No failure return was stated. Call `0x005fad50` first.

Then `0x12a` nodes starting at index `0x39c` (offset `0xe70`), using `CGObject_C_SelfLink` (not entered; address not stated) after zeroing the three dwords. Store `0xffffffff` at index `0x71b` (offset `0x1c6c`). Store 0 at index `0x71c`.

These callees were not entered; addresses were not stated: `TRADESKILLLINE_InitHashSlot`, `ZeroFourDwords_Slots0to3`, `TSExplicitList_TRADESKILLLINE_UnlinkAll`, `TRADESKILLLINE_InitLinkSentinel`, `InitNode_Dddddddd_SelfLinkOr1`, `NoCallee_35`, `Player_RebindLearnedSpellBase`, `Relink_ParamPlus4_SelfOr1`, and `Crt_ZeroFourDwords`. Placement against a store is stated only where the following sentences place the call. `TRADESKILLLINE_InitHashSlot`, `ZeroFourDwords_Slots0to3`, and `Relink_ParamPlus4_SelfOr1` are not placed against a store.

Store pointer `0x0080b044` at index `0x71d`. Store 0 at index `0x721`. If index `0x71e` is not `0xc`, call the unlink-all callee and store `0xc` at `0x71e`, then the link-sentinel callee. Store `0xffffffff` at `0x726`. After `InitNode` and `NoCallee_35`, store pointer `0x0080b034` at `0x727` and 0 at `0x72b`. `Player_RebindLearnedSpellBase` is called with `0xc`. Store `0xffffffff` at `0x730`, 0 at `0x732`, 0 at `0x733`, 0 at `0x731`. Then four calls of `Crt_ZeroFourDwords`.

Store 0 at `0x748`, `0x74a`, and `0x74b`. Store 0 in the low byte of `0x74c`. Copy the guid at `this[2]` to indexes `0x750` and `0x751`. Store 1 in the low byte of `0x752`. Store `0x71` at index `0x74e` when the guid equals `TheActivePlayerGetter` at `0x00468550` (not entered), else store 0. Store `this[0x39a] + 0x4a8` at index `0x74f`. Store pointer `0x0080af78` at index 0.

If `DAT_00c0dee4` is below the zero-extended byte at `this[0x44] + 0x78`, use 0 as the row. Else the row is the dword at `DAT_00c0dee0 + byte * 4`. Store the dword at `row + 0x1c` into index `0x27`. A zero row still loads that dword.

If the guid equals `TheActivePlayerGetter`, walk `u` from 0 by `0xc` while `u < 0x2550`. The pointer is the dword at index `0x71a` plus `u`. This function does not store index `0x71a`. If that pointer is 0, skip the three stores. If it is nonzero: store 0 at pointer `+4`, store 0 at pointer `+8`, store the address of pointer `+4` at pointer `+4`, store 0 at pointer `+0`, store `(address of pointer + 4) | 1` at pointer `+8`.

`ObjectMgr_CreatePlayer` at `0x005debe0`, size 167. No failure return was stated. Store the zero-extended byte at `this[0x44] + 0x210` into index `0x75a` (offset `0x1d68`). That byte is not the update-type argument. Then `Player_C_UnitCreate` with the three arguments. Then, not entered and addresses not stated: `Object_C_GetNameOrUnknown` with 0, `Player_C_ApplyEquippedTabard`, `Player_C_AutoGuildRecruitment`, virtual `+0x3c` with 0, `PartyFrame_RequestStatsOrEnable` with 1, `Group_SendPartyMemberStats` with 1. If the guid at `this[2]` does not equal `TheActivePlayerGetter` at `0x00468550` (not entered), call `Player_C_DiffApplyPartyOrRaidStats` (not entered; address not stated). If it does equal the getter, call `Player_C_InitLocalPlayer` (not entered; address not stated).

`GameObject_C_Create` at `0x005f7c40`, size 349. Call `Object_C_CreateBase` with the three arguments. Store float `0x3f800000` at indexes `0x86`, `0x8b`, `0x90`, and `0x95` (offsets `0x218`, `0x22c`, `0x240`, `0x254`). Pass the last argument, the update-type byte, to virtual `+0x5c` of the pointer at index `0x84` (offset `0x210`). That slot was not entered. This function does not otherwise compare the byte. Return value was not stated.

`GameObject_C_ConstructByType` at `0x005f6f30`, size 1946. Returns the this pointer.

Call `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Then `0x14` nodes starting at index `0x46` (offset `0x118`), using `CGObject_C_SelfLink` (not entered; address not stated). Store 0 at indexes `0x82`, `0x83`, `0x84`, `0x85`, `0x87`, `0x88`, `0x89`, `0x8a`, `0x8c`, `0x8d`, `0x8e`, `0x8f`, `0x91`, `0x92`, `0x93`, `0x94`, `0x98` through `0x9d`, `0xa0`, and `0xa1`. Store `0x3f800000` at `0x86`, `0x8b`, `0x90`, and `0x95`. Store the dword at `this[0x44] + 0x20` into index `0x9f`. Store pointer `0x0080c330` at index 0. Call `ObjectMgr_UnlinkLookedUpField34` (not entered; address not stated) with the guid. Copy four dwords from `param_3 + 0x24`, `+0x28`, `+0x2c`, and `+0x30` into `this[0x44] + 0x24`, `+0x28`, `+0x2c`, and `+0x30`. If `(byte at param_3 + 0xd8) & 2` is set, store `(dword at param_3 + 0xf0) - param_2` at index `0x9e`.

Switch on the dword at `this[0x44] + 0x3c`. Each listed case calls `SMem3_AllocThenZeroIfFlag8` (not entered; address not stated) with the size below, the string address `0x00860890`, a line constant, and 0. Do not quote that string. If the alloc returns nonzero, call the catalog constructor with this, store the return at index `0x84`, and return. If the alloc returns 0, store 0 at index `0x84` and return. There is no case `0x15`. Any other value, including `0x15`, stores the pointer `0x00c4d840` at index `0x84`, calls `HText_FormatOrError57` (not entered; address not stated) with 1, 2, the string address `0x00860970`, and that dword, and returns. Do not quote that string.

Case, size, line, callee. Those constructors were not entered. Addresses were not stated.

- 0: `0x1c`, `0xa21`, `GameObject_Type0_Construct`
- 1: `0x1c`, `0xa24`, `GameObject_Type1_Construct`
- 2: `0x1c`, `0xa30`, `GameObject_Type2_Construct`
- 3: `0x1c`, `0xa27`, `GameObject_Type3_Construct`
- 4: `0x10`, `0xa33`, `GameObject_Type4_Construct`
- 5: `0x10`, `0xa36`, `GameObject_Type5_Construct`
- 6: `0x1c`, `0xa2a`, `GameObject_Type6_Construct`
- 7: `0x4c`, `0xa39`, `GameObject_Chair_Construct`
- 8: `0x1c`, `0xa3c`, `GameObject_Type8_Construct`
- 9: `0x1c`, `0xa3f`, `GameObject_PageText_Construct`
- 10: `0x1c`, `0xa42`, `GameObject_Type10_Construct`
- `0xb`: `0x5c`, `0xa45`, `GameObject_Transport_Construct`
- `0xc`: `0x1c`, `0xa2d`, `GameObject_Type12_Construct`
- `0xd`: `0x10`, `0xa48`, `GameObject_Type13_Construct`
- `0xe`: `0x14`, `0xa4b`, `GameObject_Type14_Construct`
- `0xf`: `0x60`, `0xa4e`, `GameObject_MoTransport_Construct`
- `0x10`: `0x1c`, `0xa51`, `GameObject_Type16_Construct`
- `0x11`: `0x1c`, `0xa57`, `GameObject_ChannelObject_Construct`
- `0x12`: `0x1c`, `0xa5a`, `GameObject_Type18_Construct`
- `0x13`: `0x1c`, `0xa5d`, `GameObject_Mailbox_Construct`
- `0x14`: `0x10`, `0xa60`, `GameObject_Type20_Construct`
- `0x16`: `0x10`, `0xa63`, `GameObject_Type22_Construct`
- `0x17`: `0x1c`, `0xa66`, `GameObject_MeetingStone_Construct`
- `0x18`: `0x1c`, `0xa69`, `GameObject_Type24_Construct`
- `0x19`: `0x10`, `0xa54`, `GameObject_Type25_Construct`
- `0x1a`: `0x1c`, `0xa6c`, `GameObject_Type26_Construct`
- `0x1b`: `0x1c`, `0xa6f`, `GameObject_Type27_Construct`
- `0x1c`: `0x1c`, `0xa75`, `GameObject_Type28_Construct`
- `0x1d`: `0x1c`, `0xa72`, `GameObject_Type29_Construct`
- `0x1e`: `0x1c`, `0xa78`, `GameObject_Type30_Construct`

`DynamicObject_C_InitTenLinkSlots` at `0x005d5140`, size 159. Returns the this pointer. No failure return was stated. Call `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Then 10 nodes. Sibling starts at index `0x46` (offset `0x118`). Self-link starts at index `0x47`. Store 0 at indexes `0x66` and `0x67`. Store pointer `0x0080aa80` at index 0. Store `0x3f800000` at index `0x65` twice, once before and once after the next copies. Copy four dwords from `param_3 + 0x24`, `+0x28`, `+0x2c`, and `+0x30` into `this[0x44] + 0x14`, `+0x18`, `+0x1c`, and `+0x20`. Then `index 0x64 = index 0x64 & 0xfffffffc`.

`DynamicObject_C_Create` at `0x005d5420`, size 283. Call `Object_C_CreateBase` with the three arguments. Do not compare the last argument. Return value was not stated.

If the dword at `this + 0xdc` is 0, use the dword at `this + 0xd8` instead. If that pointer is nonzero, call `CEffect_StoreTriple1f4` and `UnitModel_StoreFields70And78` (not entered; addresses not stated) with the guid at `this + 8`. Then `Unit_Slot9AllocSpawnStore198ThenOpenSound19c` (not entered; address not stated). If the byte at the second dword of the pointer at `this + 0x110` equals 2, and the 8 bytes at that pointer equal `TheActivePlayerGetter` at `0x00468550` (not entered): call `TheTypedLookup` (not entered; address not stated) with `0x7d`. If that returns nonzero, load a guid pair from `looked_up + 0xe68 + 0x830` and `+0x834` when the looked-up guid equals the getter, else 0, 0. If the guid at `this + 8` equals that pair, call `Player_C_EnterFarSight` (not entered; address not stated).

`Corpse_C_InitThirtyTwoLinkSlots` at `0x005d6050`, size 175. Returns the this pointer. No failure return was stated. Call `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Then `0x20` nodes. Sibling starts at index `0x46` (offset `0x118`). Self-link starts at index `0x47`. Store 0 at indexes `0xa6`, `0xa7`, `0xa8`, `0xa9`, `0xac`, and `0xad`. Store `0x3f800000` at index `0xaa`. Store 0 in the low byte of index `0xab`. Store pointer `0x0080ab80` at index 0. Copy `param_3 + 0x24`, `+0x28`, and `+0x2c` into `this[0x44] + 0xc`, `+0x10`, and `+0x14`. Copy `param_3 + 0x30` into `this[0x44] + 8`.

`Corpse_C_Create` at `0x005d6260`, size 729. Call `Object_C_CreateBase`. Do not compare the last argument. Return value was not stated.

Let a local start as index `0x36`. If `(byte at this[0x44] + 0x74) & 1` is clear: call `CharComponent_AllocInitBands` (not entered; address not stated) and store the return at index `0xa7`. Build a local record and call `CModelRecord_IncRef` then `CharComponent_LoadFromRecord` (not entered; addresses not stated). The record's unnamed dwords, in the order stored, are 0, then later 1, `0x65`, `0xc9`, `0x12d`, `0x2be`, `0x191`, `0x1f5`, `0x259`, `0x321`, `0x385`, `0x3e9`, `0x44d`, `0x4b1`, `0x515`, `0x579`, `0x5dd`. Two bytes in that record are stored as 0. Seven more fields are the zero-extended bytes at `this[0x44] + 0x69`, `+0x6a`, `+0x6b`, `+0x6c`, `+0x6d`, `+0x6e`, and `+0x6f`, in the order `0x69`, `0x6a`, `0x6b`, `0x6c`, `0x6d`, `0x6e`, `0x6f`. One field is the local that started as index `0x36`. Those bytes are not named.

Call virtual `+0x14`. Store the byte returned by `Corpse_C_HeightOverZ` (not entered; address not stated) in the low byte of index `0xab`. If that byte is 0, a local is 6, else `0x84`. Call `CommandOpcode` (not entered; address not stated) with `0xffffffff`, that local, `0xffffffff`, 0, float `0x3f800000`, 1, 1.

If index `0xa7` is nonzero, loop an index from 0 while it is below `0x13`. The dword is at `this[0x44] + 0x1c + index * 4`. Let the low 24 bits be `slot`. If `slot` is less than or equal to `DAT_00c0dc14` and the pointer at `DAT_00c0dc10 + slot * 4` is nonzero and the index is not `0x11`: if the index is `0xf` or `0x10`, call `TheTypedLookup` (not entered; address not stated) with the full dword and `0xa3`. If that returns nonzero, call `ItemStats_GetInventoryType` and `ItemStats_GetSheatheType` and `Item_LoadWeaponOrShieldObjectComponent` (not entered; addresses not stated). The inventory compare against `0xe` selects an argument 1 or 0. If the index is 0 and `(byte at this[0x44] + 0x74) & 8` is set, skip the display call. If the index is `0xe` and that byte's bit `0x10` is set, skip it. Otherwise call `CharComponent_MapEquipSlotToDisplay` (not entered; address not stated). If the index is `0x12` and bit 0 of the dword at the row plus `0x24` is set, call `Corpse_C_ApplyTabard` (not entered; address not stated) with 1.

If `Object_DynFlagsBit0` (not entered; address not stated) returns nonzero, call `SpellVisual_CreateModelIfField2b4Empty` (not entered; address not stated). If `(byte at this[0x44] + 0x74) & 1` is clear and the 8 bytes at `this[0x44]` equal `TheActivePlayerGetter` at `0x00468550` (not entered), call `Corpse_C_StoreCreatePair` (not entered; address not stated) with the guid at `this[2]`.

## Constants

Packed guid: mask byte, then one zero-extended byte per set bit, shift `index * 8`, shifts stop before `0x40`.

Opcode registration third argument: 0. Opcodes: `0xa9`, `0x1f6`, `0xaa`. Peek compare: 4. Prepass iteration count: block count minus the 0-or-1 flag, and only while the flag is below the block count. Main-loop type bytes that call a handler: 0, 1, 2, 3, 4, 5. A type byte above 5 does not. Create stack byte: 1 only when the main-loop type byte equals 3.

Create flag masks that consume bytes: `0x20` calls ObjectMgr_ReadLivingMove, else `0x40` four floats, then `0x08` one uint32, `0x10` one uint32, `0x04` one packed guid, `0x02` one uint32. Prepass also stores the guid at `DAT_00b41414+0xc0` and `+0xc4` when `0x01` is set. High dword compares, used as written and not as names: `(H & 0xf0000000) == 0x60000000` and `(H & 0xf0000000) == 0x80000000`.

Values mask array: `0x29` uint32s, indexes 0 through `0x28`. Zero-fill only when count `<= 0x28`, and the zero count is `0x29` minus the count. Skip loop: `count << 5`. Field-count returns: 6, `0x30`, `0x7a`, `0xbc`, `0x502` or `0x1e6`, `0x1a`, `0x10`, `0x26`, or 0, on the switch values in State. `0x00466590` skips the watcher group when `param_5 != 0`. The prepass passes `param_5 = 1` and `param_6 = 0`. A set values bit is 4 bytes.

Destroy bucket stride: `0xc`. Match dword indexes: 6, `0xc`, and `0xd`. Free constant: `0x30d`, string address `0x00836930`. Destroy-all third walk: node `+0x20`, node `+0x38`, node `+0x3c`. Clear-slot arguments: `0xa9`, `0x1f6`, `0xaa`.

Movement immediates, in test order, are `0x02000000`, `0x00200000`, `0x00002000`, and `0x04000000`. The `0x00400000` arm after the six floats tests `0x00400000`, then `0x00010000`, `0x00020000`, and `0x00040000` on the uint32 at `at_0x80`. The unnamed count reads `count * 0xc` bytes. Append uses the same four flag immediates and does not emit the reader's zero stores.

Field-clear sizes, cited, not recomputed: type 0 `0x18` at `param_2+0x110`; type 1 `0xc0` at `+0x348`; type 2 `0x1e8` at `+0x6e0`; type 3 `0x2f0` at `+0xe68`; type 4 `0x1408` or `0x798`, clear at `param_2+0x1d70`; type 5 `0x68` at `+0x288`; type 6 `0x40` at `+0x1a0`; type 7 `0x98` at `+0x2b8`. Dwords zeroed: `size >> 2`. The byte-clear count starts at 0. Active spill store: `param_1 + 0x3178 + (count * 4)` at `param_1+0x1c68`.

`Object_C_CreateBase`: OR 4 into `this+0xe4`, nonzero virtual `+0x68` becomes `0x7d0`, store 0 at `this+0xa0`. Create type byte 3 stores 9 at index `0x307` when its last byte is nonzero and `(dword at this[2] + 8 >> 4) & 1` is clear. Create type byte 4 stores the byte at `this[0x44]+0x210` at index `0x75a`. Create type byte 5 stores `0x3f800000` at indexes `0x86`, `0x8b`, `0x90`, and `0x95`.

Link counts: `0x2a`, `0x4a`, `0xb6`, `0x12a`, `0x14`, 10, `0x20`. Node stride `0xc`. Active walk step `0xc` while `u < 0x2550`. Stored pointer constants: `0x0080ae24`, `0x0080ada8`, `0x0080ada0`, `0x0080ac88`, `0x0080ac84`, `0x0080c4f8`, `0x0080b044`, `0x0080b034`, `0x0080af78`, `0x0080c330`, `0x0080aa80`, `0x0080ab80`, and `0x00c4d840`. String addresses that are not quoted: `0x0086127c`, `0x00860890`, `0x00860970`, `0x00836930`.

## Combat-rating slots

One executable string contains `rating`: `PLAYER_FIELD_COMBAT_RATING_1` at `0x0083bec8`. The name-table record at `0x0083b86c` is that string, index `0x432`, size `0x14`. Size `0x14` is twenty ints. `0x0047f960` copies that 5-dword record once per size and does not add 1 to the index. The call at `0x0047f8e9` passes source `0x0083aa48`, destination `0x00b44a18`, and count `0xb6`. `0xb6 * 0x14` ends the walk at `0x0083b880`, so this record is the last. The other nineteen slots have no executable string.

## PLAYER_BYTES_2 byte 1

The field string is `PLAYER_BYTES_2` at `0x0083d218`. The record at `0x0083aaac` is index `6`, size `1`. `0x005dd2bb` stores `param_2 + 0x2f0` at object `+0xe68`. Byte 1 is the next byte after the dword at cache `+0x18`: cache `+0x19`, values `+0x309`. The width is one byte. Byte 1 has no executable string.

`0x005fb4e4` zero-extends cache `+0x18` and does not load `+0x19`. `0x004f85dd` zero-extends cache `+0x1a` and `0x004f85f8` compares it with `6`. `0x0048d441` zero-extends cache `+0x1b`, `0x0048d445` decrements it, and the longer path runs only when that result is zero. The six `and` immediates `0xff00` are at `0x0052394a`, `0x006514a3`, `0x00651993`, `0x0071ffd8`, `0x007313ee`, and `0x00731f70`. None loads this cache. Those listings do not store `0xEE`. `.text` has no `mov` of a byte immediate `0xEE`.

## Unknown

- The opcode `0x1f6` handler was not entered. Sizes were not measured for `0x00465140`, `0x004651a0`, `0x00466010`, `0x00466c70`, `0x00466de0`, and `0x00613e10`.
- What the update-type byte changes in virtual `+0x5c` of the pointer at `this+0x210` is not known. That callee was not entered.
- No object offset was measured for the create locals of masks `0x08`, `0x10`, and `0x04`.
- `ObjectMgr_LogCreatingKind` strings were not read. A type above 7 was not given a string. `C3Vector_FreeOwnedBuffers` has no address here.
- `GuardNonNullIndexLt4`, `ObjectMgr_ReadPosition3`, and `ObjectMgr_SkipLivingMove` have no addresses. `ObjectMgr_SetTypeAndWriteFields` was not entered beyond the two calls named above. The `0x00466350` call of `ObjectMgr_WriteMaskedFields` does not name which of the constants 0 and 1 is `param_5`.
- `DAT_00b4143c` values were not read. The six-float reader after the movement record is not named. The other readers in the `0x00400000` arm, except `CDataStore_ReadU32` at `0x00418e30`, are not named. The subtracted uint32 and the span count have no record offsets.
- `CGObject_C_SelfLink` has no address. The bind callees inside `0x00466c70` have no addresses. `ObjectMgr_SelfPlayerFieldCount` has no address. The argument list of `ObjectMgr_SetActiveFieldSpill` was not stated.
- The local stored at index `0x318` in `0x005fb880` has no visible source. `0x005dd2e0` does not store index `0x71a`. Three trade-skill callees are not placed against a store.
- The per-value constructors inside `0x005f6f30` were not entered. Which side of the inventory compare against `0xe` passes 1 was not stated.
- `0x006139a0`, `0x005d9f30`, `0x005d9f90`, `0x005da110`, `0x005d9ff0`, `0x005da170`, and `0x00468270` are not entered. The notes do not map those addresses onto the unnamed callees.

## Function addresses

Entered, with the size the inbox stated:

- `0x00642ed0` `TheByteReader_OrShiftedBytes`, size 105
- `0x00465c50` `ObjectMgr_ReadCreateBlock`, size 550
- `0x004660a0` `ObjectMgr_PrepassCreateObject`, size 625
- `0x00466350` `ObjectMgr_UpdateExistingUnit`, size 576
- `0x00465330` `ObjectMgr_ApplyValuesUpdate`, size 533
- `0x00466590` `ObjectMgr_WriteMaskedFields`, size 516
- `0x00465bb0` `ObjectMgr_SkipUpdateValues`, size 150
- `0x00465a80` `ObjectMgr_UpdateFieldCount`, size 133
- `0x00465ec0` `ObjectMgr_RemoveOutOfRange`, size 263
- `0x00465fd0` `ObjectMgr_ReadUpdateGuidList`, size 56
- `0x00467230` `ObjectMgr_PrepassNearObjects`, size 179
- `0x004674a0` `SMSG_DESTROY_OBJECT`, size 464
- `0x00467800` `ObjectMgr_DestroyAllObjects`, size 710
- `0x0047eba0` `MovementInfo_ReadRecord`, size 264
- `0x0047f050` `ObjectMgr_ReadLivingMove`, size 333
- `0x0047ecb0` `MovementInfo_AppendToStore`, size 304
- `0x00466a20` `TheConstructorDispatch`, size 180
- `0x00613af0` `Object_C_CreateBase`, size 78
- `0x005d8400` `Item_C_Create`, size 37
- `0x005d81f0` `Item_C_InitStatsBytesAndLinks`, size 213
- `0x005d7730` `Item_C_ConstructStats74Links`, size 148
- `0x005fb880` `Player_C_UnitCreate`, size 721
- `0x005fad50` `Unit_C_InitSlotsB6_HealthFlag2`, size 1137
- `0x005debe0` `ObjectMgr_CreatePlayer`, size 167
- `0x005dd2e0` `Ctor_80af78_TradeSkillLine_Active71`, size 530
- `0x005f7c40` `GameObject_C_Create`, size 349
- `0x005f6f30` `GameObject_C_ConstructByType`, size 1946
- `0x005d5420` `DynamicObject_C_Create`, size 283
- `0x005d5140` `DynamicObject_C_InitTenLinkSlots`, size 159
- `0x005d6260` `Corpse_C_Create`, size 729
- `0x005d6050` `Corpse_C_InitThirtyTwoLinkSlots`, size 175

Entered, size not stated: `0x00465140` `ObjectMgr_RegisterUpdateOpcodes`, `0x004651a0` `SMSG_UPDATE_OBJECT`, `0x00466010` `ObjectMgr_DispatchUpdatePrepass`, `0x00466c70` `ObjectMgr_RebuildUpdateFields`, `0x00466de0` `ObjectMgr_SetActiveFieldSpill`, `0x00613e10` `Object_C_ActivateAlreadyActive`. `0x00466320` `ObjectMgr_SetTypeAndWriteFields` was measured only for the two calls in the create prepass.

`0x00464530` `ObjectMgr_IdleOrPromoteGuidField34` was measured only for the stores of the out dword at `0x0046453b` and `0x004646d9`.

Sites used as tables or shared tails: `0x00466084`, `0x00465314`, `0x00465254`, `0x00465e78`, `0x00465b2c`.

Not entered:

`0x00418cb0`, `0x00418e30`, `0x00418eb0`, `0x00418fb0`, `0x004181f0`, `0x004182b0`, `0x00418370`, `0x004183d0`, `0x004190b0`, `0x00419130`, `0x00419400`, `0x00419ac0`, `0x0042c010`, `0x00453360`, `0x00463b00`, `0x004644f0`, `0x00464870`, `0x00464890`, `0x00464920`, `0x00464c40`, `0x00465550`, `0x00465570`, `0x004656e0`, `0x004657e0`, `0x00465850`, `0x00465970`, `0x004667a0`, `0x00466a00`, `0x00466af0`, `0x00466bc0`, `0x00466e00`, `0x00467050`, `0x00467160`, `0x00467bf0`, `0x00468270`, `0x00468550`, `0x00468680`, `0x00468b20`, `0x00468bd0`, `0x00469b30`, `0x00469b70`, `0x00469bc0`, `0x00537a80`, `0x005d8300`, `0x005d9f30`, `0x005d9f90`, `0x005d9ff0`, `0x005da110`, `0x005da170`, `0x00613880`, `0x006139a0`, `0x00614e90`, `0x00614f80`, `0x00646430`, `0x00465ea0`, the opcode `0x1f6` handler, and every constructor callee whose address the steps do not state.
