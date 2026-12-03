# objects-move

Movement record on the create path. The record is the second argument of the reader. Field names below are offsets only. The executable does not name the six floats after the record, or the fields inside the `0x00400000` arm.

## MovementInfo_ReadRecord

`MovementInfo_ReadRecord` at `0x0047eba0`, size 264.

Returns its first argument. No other failure return in this body.

Reads into the record, in order:

1. uint32 `at_0x10` via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered). This is the flags dword. Later tests use this stored value.
2. uint32 `at_0x00` via `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` (not entered).
3. float `at_0x24`, float `at_0x28`, float `at_0x2c`, float `at_0x30` via `TheFloatReader` (catalog GetFloat) at `0x00419130` (not entered).

Then the flags at `at_0x10`:

- `(flags & 0x02000000) == 0`. The immediate in the instruction is `0x02000000`. On that path, store uint32 0 at `at_0x08` and uint32 0 at `at_0x0c`. Do not read those slots.
- Else (`(flags & 0x02000000) != 0`): read 8 bytes at `at_0x08` via `TheEightByteReader` (catalog GetInt64) at `0x004190b0` (not entered), then float `at_0x14`, float `at_0x18`, float `at_0x1c`, float `at_0x20`.
- `(flags & 0x00200000) == 0`: store uint32 0 at `at_0x34`. Else read float `at_0x34`.
- uint32 `at_0x38` via `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).
- If `(flags & 0x00002000) != 0`, read float `at_0x3c`, float `at_0x40`, float `at_0x44`, float `at_0x48`. The clear path does not store those slots in this body.
- If `(flags & 0x04000000) != 0`, read float `at_0x4c`. The clear path does not store that slot in this body.

## ObjectMgr_ReadLivingMove

`ObjectMgr_ReadLivingMove` at `0x0047f050`, size 333.

Calls `MovementInfo_ReadRecord` at `0x0047eba0` first (entered above). Returns its first argument. No other return is described.

After that call, six unnamed floats, in order: `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x64`. The executable does not name them in this function. The callee for these six reads is not named here.

Then `(flags at at_0x10 & 0x00400000) != 0`. If the bit is clear, this arm is not read. If it is set, in order:

1. uint32 `at_0x80`.
2. If `(that uint32 & 0x00010000) != 0`, float `at_0x70`, float `at_0x74`, float `at_0x78`.
3. If `(that uint32 & 0x00020000) != 0`, 8 bytes at `at_0x68`.
4. If `(that uint32 & 0x00040000) != 0`, float `at_0x7c`.
5. Read a uint32 with the plain `CDataStore_ReadU32` at `0x00418e30` (not entered). Read a tick from `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010` (not entered). Store `(tick - that uint32)` at `at_0x84`. The subtracted uint32 is not given its own record offset.
6. uint32 `at_0x8c`.
7. uint32 `at_0x90`.
8. A uint32 count. No record offset for the count is given. If `count != 0`, read a span of `count * 0xc` bytes via `CDataStore_ReadSpan` at `0x00419ac0` (not entered), then call `TaxiArcLength` at `0x00453360` (not entered) with that span and the count. If `count == 0`, skip the span and that call.
9. float `at_0xc0`, float `at_0xc4`, float `at_0xc8`.

Readers for the uint32s, floats, and 8-byte slot in this arm, other than the tick-delta `CDataStore_ReadU32`, are not named here.

## MovementInfo_AppendToStore

`MovementInfo_AppendToStore` at `0x0047ecb0`, size 304.

Writes the same flag tests as the reader. The immediate in that compare is `0x02000000`. Returns its first argument. No other failure return is described. Does not write the six floats at `at_0x50` through `at_0x64`, and does not write the `0x00400000` arm.

Appends from the record pointer, in order. Width on this side is the width of the append, not the reader's float width:

1. uint32 `at_0x10` (flags) via `CDataStore_AppendU32_SendChat` at `0x004181f0` (not entered).
2. uint32 `at_0x00` via `CDataStore_AppendU32_CmsgPing` at `0x004182b0` (not entered).
3. uint32 `at_0x24`, uint32 `at_0x28`, uint32 `at_0x2c`, uint32 `at_0x30` via `CDataStore_AppendU32_SetRawPos` at `0x004183d0` (not entered). These are the same offsets the reader stored as float.
4. If `(flags & 0x02000000) != 0`: 8 bytes from `at_0x08` and `at_0x0c` via `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered), then uint32 `at_0x14`, uint32 `at_0x18`, uint32 `at_0x1c`, uint32 `at_0x20`, each via `CDataStore_AppendU32_SetRawPos` at `0x004183d0` (not entered). The clear path appends nothing for these slots. This body does not write the reader's zero stores.
5. If `(flags & 0x00200000) != 0`: uint32 `at_0x34` via `CDataStore_AppendU32_SetRawPos` at `0x004183d0` (not entered). The clear path appends nothing for this slot.
6. uint32 `at_0x38` via `CDataStore_AppendU32_SendChat` at `0x004181f0` (not entered).
7. If `(flags & 0x00002000) != 0`: uint32 `at_0x3c`, uint32 `at_0x40`, uint32 `at_0x44`, uint32 `at_0x48`, each via `CDataStore_AppendU32_SetRawPos` at `0x004183d0` (not entered).
8. If `(flags & 0x04000000) != 0`: uint32 `at_0x4c` via `CDataStore_AppendU32_SetRawPos` at `0x004183d0` (not entered).

Not entered: 0x00418eb0, 0x00418fb0, 0x00419130, 0x004190b0, 0x00418e30, 0x0042c010, 0x00419ac0, 0x00453360, 0x004181f0, 0x004182b0, 0x004183d0, 0x00418370
