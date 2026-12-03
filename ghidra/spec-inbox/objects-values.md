# objects-values

Values update. The mask is a local array of `0x29` (41) uint32 slots, indexes 0 through `0x28`. These functions do not name that array. The switch dword is not named here either. Do not label its arms.

The count byte on the three readers below is read through `TheByteReader` at `0x00418cb0` (not entered). That address is a callee of each of them. The mask-block uint32s are `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).

Zero-fill rule, same in all three readers: if the count byte is greater than `0x28`, do not zero-fill. If the count is less than or equal to `0x28`, store uint32 0 into each remaining slot through index `0x28`. The number of zeros is `0x29` minus the count.

The read of the mask blocks is not clamped. A count above `0x28` still reads that many uint32s into a stack array of `0x29` dwords (indexes 0 through `0x28`). A count above `0x29` writes past that array. The compare `0x28 < count` only skips the zero-fill. The same read-then-compare shape is in `0x00465330`, `0x00466590`, and `0x00465bb0`. `ObjectMgr_SkipUpdateValues` still loops `(count << 5)` times on the original count, including when the count is above `0x28`.

## ObjectMgr_UpdateFieldCount

`ObjectMgr_UpdateFieldCount` at `0x00465a80`, size 133.

Reads no update-stream bytes. Stores nothing. The caller at `0x00465330` loads ecx from the dword at `[[looked-up object + 8] + 8]`, pushes the two guid halves, and calls this function. The two guid halves are the stack arguments. Returns with `ret 8`.

The switch is on that ecx dword, as `(value - 1)`, using the byte table at `0x00465b2c`. A value outside `1..0x81` returns 0. Arms:

- `1` returns 6
- `3` returns `0x30`
- `7` returns `0x7a`
- `9` returns `0xbc`
- `0x19` calls `TheActivePlayerGetter` at `0x00468550` (not entered). Compare the 8-byte value it returns with the pushed guid. Not equal: return `0x1e6`. Equal: return `0x502`. The `0x502` result is only that matching guid. Every other guid on this arm returns `0x1e6`.
- `0x21` returns `0x1a`
- `0x41` returns `0x10`
- `0x81` returns `0x26`
- every other value returns 0

An unmatched dword returns 0. That 0 is a count, the same kind of return as the other arms. `0x1e6` is the count returned on the `0x19` arm when the guid does not match.

## ObjectMgr_ApplyValuesUpdate

`ObjectMgr_ApplyValuesUpdate` at `0x00465330`, size 533.

Fastcall. The byte in the second argument (dl) is the create flag. It is 0 on the update-type 0 path, and 1 on the nonzero path from `0x00465c50`. Returns void. No separate failure return besides the missing-object path.

In order:

1. If the create byte is 0, read one packed guid via `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered). If the create byte is nonzero, do not read a packed guid. The guid is the two values already passed.
2. `ObjectMgr_LookupGuidAndField34` at `0x00464890` (not entered). If it returns 0, call `ObjectMgr_SkipUpdateValues` at `0x00465bb0` and return. That skip consumes the mask and the masked values.
3. Read one count byte via `TheByteReader` at `0x00418cb0` (not entered).
4. Read that many uint32 mask blocks via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Apply the `0x28` zero-fill rule above. The zeros are local mask slots, not an object field.
5. Field count is `ObjectMgr_UpdateFieldCount` at `0x00465a80`, entered above. ecx is the dword at `[[looked-up object + 8] + 8]`. The two guid halves are pushed.

The field loop is for each index from 0 up to but not including the field count:

- If the dword at `DAT_00b4143c` indexed by the current block counter is less than or equal to the field index, call `ObjectMgr_NextUpdateBlock` at `0x004656e0` (not entered) and take that dword as the block base. The table values were not read.
- Then, on every index, before the bit test: `ObjectMgr_AdvanceFieldWatchers` at `0x004657e0`, `ObjectMgr_AttachFieldWatchers` at `0x00465970`, `ObjectUpdate_FieldRecordByBlock` at `0x00465850` with the index minus the block base, then `ObjectMgr_AttachFieldWatchers` again. Not entered.
- Then `ObjectMgr_TestUpdateMaskBit` at `0x00465550` (not entered).
- Bit clear and the create byte is 0: read nothing, and do not call `ObjectMgr_RunFieldWatchers`. The four calls above already ran.
- Bit clear and the create byte is nonzero: read nothing, then `ObjectMgr_RunFieldWatchers` at `0x00465570` (not entered). This path does not store a 0 in this function.
- Bit set: store 0 into a local, read one uint32 over that local via `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered), then `ObjectMgr_RunFieldWatchers`.

## ObjectMgr_WriteMaskedFields

`ObjectMgr_WriteMaskedFields` at `0x00466590`, size 516.

Returns void. No failure return is described.

Reads one count byte via `TheByteReader` at `0x00418cb0` (not entered), then that many uint32 mask blocks via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). Same `0x28` zero-fill into local mask slots.

Field count is `ObjectMgr_UpdateFieldCount` at `0x00465a80` called with `param_3` and `param_4` as the two guid halves. The switch dword is still the ecx value that function tests.

For each index below that count, `ObjectMgr_TestUpdateMaskBit` at `0x00465550` (not entered):

- Bit clear and `param_6 == 0`: read nothing, store nothing.
- Bit clear and `param_6 != 0`: set the value dword to 0 and call `thunk_StoreIndexedDwordAtField8_Return1` at `0x00466a00` (not entered) with that 0. No packet bytes.
- Bit set: `CDataStore_ReadBytes` at `0x00419400` (not entered) of 4 bytes into the value, then the same store thunk.

When `param_5 == 0`, each index, before the bit test, calls `ObjectMgr_AdvanceFieldWatchers` at `0x004657e0`, then `ObjectMgr_AttachFieldWatchers` at `0x00465970`, and if that returns nonzero calls `ObjectMgr_CopyWatchersToShadow` at `0x004667a0`, then `ObjectUpdate_FieldRecordByBlock` at `0x00465850`, then `ObjectMgr_AttachFieldWatchers` again, and if that returns nonzero calls `ObjectMgr_CopyWatchersToShadow` again. When `param_5 != 0`, that whole group is skipped. The bit test and the store still run. If the dword at `DAT_00b4143c` indexed by the block counter is less than or equal to the field index, `ObjectMgr_NextUpdateBlock` at `0x004656e0` runs before that group. Not entered.

## ObjectMgr_SkipUpdateValues

`ObjectMgr_SkipUpdateValues` at `0x00465bb0`, size 150.

Returns void. Does not write an object field. Does not call `ObjectMgr_UpdateFieldCount`.

Reads one count byte via `TheByteReader` at `0x00418cb0` (not entered), then that many uint32 mask blocks via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), with the same `0x28` fill (through index `0x28` when count `<= 0x28`).

Then loops `(count << 5)` times, which is the count byte times 32, not the field count and not `0x29`. Each iteration calls `ObjectMgr_TestUpdateMaskBit` at `0x00465550` (not entered). A set bit reads one uint32 via `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered) and discards it. A clear bit reads nothing.

Not entered: 0x00468550, 0x00464890, 0x00418eb0, 0x00418fb0, 0x00642ed0, 0x00465550, 0x00465570, 0x004657e0, 0x00465970, 0x00465850, 0x004656e0, 0x00466a00, 0x00419400, 0x004667a0, 0x00418cb0
