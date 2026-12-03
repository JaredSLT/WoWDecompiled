# opcodes-01

One function serves every opcode in this batch. `Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. The opcode is `edx` (`param_2`). The store is the second stack argument and is `ecx` for every read below. A matched arm returns 1, including a failed player gate or a failed range check. An opcode that misses every arm returns 0 at `0x005e4ae8`. The same body also has an arm for `0x32d` at `0x005e49d1`; that opcode is not in this batch.

Reads, all on that store. `TheByteReader` at `0x00418cb0` copies one byte. `CDataStore_ReadU16_WorldPacket` at `0x00418db0` copies a uint16. `CDataStore_ReadU32` at `0x00418e30` and `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` each copy one uint32. `GetInt64` at `0x004190b0` copies two uint32 (8 bytes) and does not mask a guid; the listing text calls it `TheEightByteReader`. `GetFloat` at `0x00419130` copies 4 bytes; the listing text calls it `TheFloatReader`. `GetString` at `0x004191b0` copies bytes until a NUL or the count; the listing text calls it `TheCStringReader`. A short read writes nothing and sets the read cursor to size plus 1. This switch does not test that.

The player gate, where an arm uses it: `TheActivePlayerGetter` at `0x00468550` takes no argument. If `DAT_00b41414` is 0 both halves are 0; otherwise they are the uint32 at `DAT_00b41414+0xc0` and the uint32 at `+0xc4`. Those two halves are passed to `TheTypedLookup` at `0x00468460` with `ecx` = `0x10`. A pushed `0x90` is popped by that call's `ret 0xc` and is not read. Lookup calls `RawGuidLookup` at `0x00464870` (not entered) and returns 0 when that result is 0, or when bit `0x10` is clear in the uint32 at offset 8 of the pointer stored at the looked-up object+8. A zero lookup is the gate failure and the arm returns 1.

Signed compares below are `jl` / `jg` / `jle`. `0x00882748` is a pointer whose first byte is 0.

## 0x0000001b

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Selected only when `param_2` is below `0x137` and the byte at `0x005e4b10+(param_2-0x1b)` picks the target `0x005e3930` in the table at `0x005e4af8`. `0x1b` is that arm.

Reads two uint32 through `CDataStore_ReadU32_ObjectUpdate`. No compare. No store. Returns 1. The two values are not passed on.

## 0x00000023

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same low table. `0x23` is the arm at `0x005e3959`.

Reads one byte, after storing 0 into that byte. Compares the byte with 0. Zero selects the exe string `Godmode disabled` at `0x0086041c`. Nonzero selects `Godmode enabled` at `0x00860430`. `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) is called with `ecx` set to that pointer and `edx` set to 0. No other store. Returns 1.

## 0x000000fa

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same low table. `0xfa` is the arm at `0x005e3b5e`.

Reads one uint32 through `CDataStore_ReadU32`. `ClientServices_GetNetConnection` at `0x005ab490` (not entered) returns a pointer. Compares the uint32 at that pointer+`0x1b18` with 0. Nonzero calls `Player_C_StartCinematicSequence` at `0x0048ecd0` (not entered) with `ecx` equal to the uint32 just read, and returns 1 without writing `DAT_00c4d75c`. Zero stores that uint32 at `DAT_00c4d75c` and returns 1.

## 0x00000112

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same low table. `0x112` is the arm at `0x005e3991`.

Reads one byte, after storing 0 into that byte. Compares the byte with 0. Zero returns 1 and does not read further.

Nonzero: `ecx` is that byte for `ClientResult_MapToErrorId` at `0x00622630` (not entered). Its uint32 result is kept. A local uint32 is set to 0. The byte is compared with 1. Equal reads one uint32 through `CDataStore_ReadU32` into that local. Then, for every nonzero byte: eight bytes through `GetInt64`, eight bytes through `GetInt64`, and one byte through `TheByteReader`.

The first byte is compared with 1 again (`dec` then `je`). Equal calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with the mapped id and the extra uint32. Otherwise the byte is compared with `0x10`. Equal runs the player gate; on a nonzero object, `Player_C_BagFamilyError` at `0x005ede00` (not entered) is called with `ecx` the object and the last byte pushed. If that returns nonzero, the format call is skipped. Every other case, including gate failure and a byte that is neither 1 nor `0x10`, calls `Player_C_FormatIndexedMessage` with only the mapped id.

The first eight bytes are then OR-ed. Both halves 0 skips the next block. Otherwise the player gate runs. A nonzero object compares the low half with `at_0x1d28` and the high half with `at_0x1d2c`. Both equal stores 0 at `at_0x1d28` and 0 at `at_0x1d2c`, then calls `Unit_C_SelectAnimThenPlayOrCamera` at `0x005fd9e0` (not entered) with `ecx` the object and a pushed `0xffffffff`. `Spell_C_GetInflightTargetGuid` at `0x006e3d20` (not entered) returns a pointer. The low half is compared with the uint32 at that pointer+0 and the high half with the uint32 at +4. Both equal calls `AbortCast` at `0x006e4940` (not entered) with `cl` = 1, `dl` = 0, and a pushed `0x17`. `GameUI_ClearItemLockBit` at `0x00495420` (not entered) is then called with the two halves pushed, including when the lookup was 0.

The second eight bytes are OR-ed the same way. Nonzero calls `GameUI_ClearItemLockBit` with those two halves. Both zero skips that call.

The player gate runs again. `DAT_00b71b48` OR `DAT_00b71b4c` is compared with 0. Zero returns 1. A zero lookup returns 1. The byte at the object+`0x1d30` is compared with 0. Zero returns 1. Nonzero calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` = `0x10b` and returns 1.

## 0x00000113

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same low table. `0x113` is the arm at `0x005e3b35`.

Reads eight bytes through `GetInt64`. No compare. No store in this body. Both halves are pushed and `Player_C_OpenContainer` at `0x004f9410` (not entered) is called. Returns 1.

## 0x00000137

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. `param_2` equal to `0x137` jumps to `0x005e3ba9` before the low table. `param_2` above `0x137` and below `0x16f` uses a different table.

Reads one byte, then one uint32 through `CDataStore_ReadU32`. No compare. No store. `Player_C_SetAuraExpireMs` at `0x004e4390` (not entered) is called with `cl` equal to the byte and `edx` equal to the uint32. Returns 1.

## 0x00000155

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. For `0x155` through `0x16e`, the byte at `0x005e4c24+(param_2-0x155)` indexes the table at `0x005e4c0c`. `0x155` is the arm at `0x005e3bfa`.

Reads nothing. `ecx` is the store. `Player_C_ReadBindPoint` at `0x005ed3c0` (not entered) is called. No compare. No store in this body. Returns 1.

## 0x00000157

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x155` table. `0x157` is the arm at `0x005e3c12`.

Reads two uint32 through `CDataStore_ReadU32`. No compare. No store. Returns 1. Neither value is passed on.

## 0x00000158

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x155` table. `0x158` is the arm at `0x005e3d3f`.

Reads eight bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32_ObjectUpdate`. Stores the low half at `DAT_00c4d750` and the high half at `DAT_00c4d754`. Then calls `Sound_Open82000FlaggedVol1Nonzero` at `0x00458850` (not entered) with `ecx` = `0x475`.

The uint32 is compared signed less than 0, then signed greater than `DAT_00c0e04c`. Either true returns 1. Otherwise the pointer at `DAT_00c0e048 + index*4` is compared with 0. Zero returns 1. Nonzero pushes the uint32 at that record+`0x2c+DAT_00c0e080*4` and the constant `0x138`, calls `Player_C_FormatIndexedMessage` (not entered), and returns 1.

## 0x00000166

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x155` table. `0x166` is the arm at `0x005e3c3b`.

Reads, in order: eight bytes through `GetInt64`; three uint32 through `CDataStore_ReadU32`; one byte; three uint32 through `CDataStore_ReadU32`; one uint32 through `CDataStore_ReadU32_ObjectUpdate`; one uint32 through `CDataStore_ReadU32`. No compare. No store. `GameUI_ShowItemPush` at `0x00491a60` (not entered) is called with `ecx` the byte, `edx` the uint32 that followed the byte, and these stack arguments from first to last: low half, high half, the uint32 after that `edx` value, the next uint32, the `CDataStore_ReadU32_ObjectUpdate` value, the first of the three uint32, the second of those three, the third of those three, and the final uint32. Returns 1.

## 0x0000016e

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x155` table. `0x16e` is the arm at `0x005e3cec`.

The player gate runs first. A zero lookup reads nothing and returns 1. Otherwise a local uint32 is set to 0 and one uint32 is read through `CDataStore_ReadU32_ObjectUpdate`. No other compare. No store. That uint32 is pushed and `Player_C_MountResult` at `0x005ec6e0` (not entered) is called with `ecx` the looked-up object. Returns 1.

## 0x0000016f

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. `param_2` equal to `0x16f` jumps to `0x005e3dc3` before the `0x155` table.

The player gate runs first. A zero lookup reads nothing and returns 1. Otherwise a local uint32 is set to 0 and one uint32 is read through `CDataStore_ReadU32_ObjectUpdate`. No other compare. No store. That uint32 is pushed and `Player_C_DismountResult` at `0x005ec700` (not entered) is called with `ecx` the looked-up object. Returns 1.

## 0x00000178

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. For `0x178` through `0x1c9`, the byte at `0x005e4c6c+(param_2-0x178)` indexes the table at `0x005e4c40`. `0x178` is the arm at `0x005e3e33`.

Reads nothing. Pushes `0xf7` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

## 0x000001a9

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1a9` is the arm at `0x005e3ebb`.

Reads nothing. The player gate runs. A zero lookup returns 1. Otherwise the store pointer is pushed and `Player_C_ShowTaxiNodes` at `0x005ece60` (not entered) is called with `ecx` the looked-up object. No store in this body. Returns 1.

## 0x000001ab

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1ab` is the arm at `0x005e3e7d`.

Reads nothing. The player gate runs. A zero lookup returns 1. Otherwise the store pointer is pushed and `Player_C_ApplyTaxiNodeStatus` at `0x005ecdd0` (not entered) is called with `ecx` the looked-up object. No store in this body. Returns 1.

## 0x000001ae

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1ae` is the arm at `0x005e3ef9`.

The player gate runs first. A zero lookup reads nothing and returns 1. Otherwise a local uint32 is set to 0 and one uint32 is read through `CDataStore_ReadU32_ObjectUpdate`. No other compare. No store. That uint32 is pushed and `Player_C_ActivateTaxiReply` at `0x005ed1e0` (not entered) is called with `ecx` the looked-up object. Returns 1.

## 0x000001af

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1af` is the arm at `0x005e3e50`.

Reads nothing. Pushes `0xf2` and calls `Player_C_FormatIndexedMessage` (not entered). Stores 0 and 0 into two adjacent local uint32. `ecx` is the address of that pair for `Gossip_SetInteractGuid` at `0x004e1fa0` (not entered). Returns 1.

## 0x000001b6

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1b6` is the arm at `0x005e3f4c`.

Reads nothing. Pushes `0x137` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

## 0x000001b8

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1b8` is the arm at `0x005e3f69`.

Reads eight bytes through `GetInt64`. No compare. No store in this body. `ecx` is the address of those eight bytes for `BankFrame_SetInteractGuid` at `0x004f84d0` (not entered). Returns 1.

## 0x000001ba

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1ba` is the arm at `0x005e3f8d`.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`. Compares it unsigned with 3 (`cmp` / `jae`). Greater than or equal to 3 returns 1 and does not call the formatter. Otherwise pushes the uint32 at `0x0080af14 + index*4`. Those three dwords are `0x100`, `0x101`, and `0x102`. `Player_C_FormatIndexedMessage` (not entered) is called with that id. No store. Returns 1.

## 0x000001c8

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1c8` is the arm at `0x005e3fc5`.

Reads nothing. Pushes `0x13e` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

## 0x000001c9

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x178` table. `0x1c9` is the arm at `0x005e3fe2`.

Reads nothing. Pushes `0x13f` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

## 0x000001d4

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. `param_2` equal to `0x1d4` jumps to `0x005e3fff` before the later tables. `param_2` above `0x1d4` does not enter this arm.

Reads two uint32 through `CDataStore_ReadU32`, then five uint32, then five uint32. The five-count is a uint32 local set to 5 and decremented, not a float field. The player gate runs after the reads. A zero lookup returns 1.

The first uint32 is compared signed with `0xa`, `0x3`, `0x4`, `0x5`, `0x7`, `0x8`, and `0xa` again. These are separate `jl` tests, so several can fire. A local is 1 when the signed value is greater than or equal to `0xa`, else 0. `TutorialTimer_ScheduleOrPopup` at `0x004b5390` (not entered) is called with `edx` = 0 and `ecx` equal to: `0x16` when signed `>= 3`; `0xd` then `0x2` when signed `>= 4`; `0x26` when signed `>= 5`; `0x15` then `0x25` when signed `>= 7`; `0x20` when signed `>= 8`; `0xc` when signed `>= 10`.

`FrameScript_SignalEventArgs` at `0x00703f50` (not entered) is then called with event `0xc7` and the exe string `%d%d%d%d%d%d%d%d%d` at `0x00860408`. The nine values are the first uint32, the second uint32, the first of the first group of five, the 0-or-1 flag, and all five of the second group. The other four of the first group are read and not passed. No field store. Returns 1.

## 0x000001d5

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. For `0x1d5` through `0x219`, the byte at `0x005e4ce8+(param_2-0x1d5)` indexes the table at `0x005e4cc0`. `0x1d5` is the arm at `0x005e4185`. `0x21b` is not in this table; it is an equality test above.

Two local uint32 are set to 0, then overwritten: eight bytes through `GetInt64`, then two 4-byte reads through `GetFloat` into those two locals. No compare. No store. `Player_C_FireMinimapPing` at `0x004ee330` (not entered) is called with `ecx` the address of the eight bytes and `edx` the address of the first 4-byte read. Returns 1.

## 0x000001f8

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x1f8` is the arm at `0x005e41d2`.

Reads two uint32 through `CDataStore_ReadU32`. The first is compared signed less than 0, then signed greater than `DAT_00c0e04c`. Either true returns 1. The pointer at `DAT_00c0e048 + index*4` is compared with 0. Zero returns 1. Nonzero pushes the uint32 at that record+`0x2c+DAT_00c0e080*4` and `0x13a`, and calls `Player_C_FormatIndexedMessage` (not entered).

The second uint32 is compared signed less than or equal to 0. Greater pushes that second uint32, the same record field, and `0x13b`, and calls `Player_C_FormatIndexedMessage` again.

The player gate runs. A zero lookup returns 1. Otherwise the byte at `*(object+0x110)+0x78` is zero-extended and compared signed less than 0 (that test cannot succeed for a zero-extended byte), then signed greater than `DAT_00c0dee4`. Greater returns 1. The pointer at `DAT_00c0dee0 + index*4` is compared with 0. Zero returns 1. The uint32 at that record+`0xc` is compared with 0. Zero returns 1. Nonzero calls `Sound_Open82000FlaggedVol1Nonzero` (not entered) with `ecx` equal to that uint32. No store in this body. Returns 1.

## 0x000001fb

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x1fb` is the arm at `0x005e42be`.

Reads three uint32 through `CDataStore_ReadU32`, then eight bytes through `GetInt64`. `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) is called with size `0xc`, the exe string `E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.cpp` at `0x0086018c`, line `0x274`, and 0. The pointer is kept.

`NameCache_GetOrQuery` at `0x0055f080` (not entered) is called with `ecx` = `0x00c0e228`. The stack arguments are the low half, the high half, the address of the eight bytes, `Chat_ShowRandomRollResult` at `0x005e4e70` (not entered), the address of the allocation pointer, and 0. A zero return returns 1 and does not free in this body.

Nonzero calls `FrameScript_GetText` at `0x00703bf0` (not entered) with `ecx` the exe string `RANDOM_ROLL_RESULT` at `0x008603f4`, `edx` = `0xffffffff`, and stack values 0, the name pointer, the third uint32, the first uint32, and the second uint32, last pushed first. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) is called with that text, count `0x800`, and a local buffer. `ChatFrame_DisplayChatLine` at `0x0049a870` (not entered) is called with `edx` = `0xa`, `ecx` the buffer, and ten pushed zeros.

The allocation pointer is compared with 0. Zero returns 1. Nonzero calls `SMem3_FreeLockedAlways1` at `0x00646430` (not entered) with the pointer, the exe string `delete` at `0x0082e1f8`, `0xffffffff`, and 0. Returns 1. No field store.

## 0x00000203

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x203` is the arm at `0x005e43ab`.

Reads one uint16 through `CDataStore_ReadU16_WorldPacket`. The player gate runs after the read. A zero lookup returns 1. Otherwise pushes 0 and the uint16, and calls `Player_RemoveLearnedSpell` at `0x005e9fe0` (not entered) with `ecx` the looked-up object. No store in this body. Returns 1.

## 0x00000206

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x206` and `0x208` are the same arm at `0x005e4432`. The opcode is not compared again inside the arm.

Reads one uint32 through `CDataStore_ReadU32`. That value minus 1 is compared unsigned with 4. Above 4 returns 1. The table at `0x005e4d30` then selects:

- 1 pushes `0x153` and calls `Player_C_FormatIndexedMessage` (not entered), then returns 1.
- 2 and 4 take the same tail: the player gate, and on a nonzero object `Player_C_SendGMTicketQuery` at `0x005efbb0` (not entered) with `ecx` that object. A zero lookup returns 1. No store. Returns 1.
- 3 pushes `0x154` and calls `Player_C_FormatIndexedMessage`, then returns 1.
- 5 pushes `0x155` and calls `Player_C_FormatIndexedMessage`, then returns 1.

## 0x00000208

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same arm as `0x00000206`, at `0x005e4432`. The jump table does not distinguish `0x206` from `0x208`.

Reads one uint32. Compares that uint32, not the opcode, using the cases 1, 2, 3, 4, and 5 above. 2 and 4 share the player gate and `Player_C_SendGMTicketQuery`. Any other uint32 returns 1. No store. Returns 1.

## 0x0000020d

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x20d` is the arm at `0x005e43f8`.

Reads nothing. The player gate runs. A zero lookup returns 1. Otherwise `Player_C_LeaveFarSight` at `0x005ee590` (not entered) is called with `ecx` the looked-up object. No store. Returns 1.

## 0x00000212

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x212` is the arm at `0x005e44e5`.

Reads one uint32 through `CDataStore_ReadU32`. Compares it with 6.

Not 6: compares it with 0. Zero pushes `0x156` and calls `Player_C_FormatIndexedMessage` (not entered). Zero or not, `FrameScript_SignalEventArgs` (not entered) is called with event `0x18a`, the exe string `%d%s%f%f%f%d%d` at `0x008603e4`, then the dwords 0, `0x00882748`, `0xffffffff`, `0xffffffff`, `0xffffffff`, 0, and 0. Returns 1. No store.

Equal to 6: a C string through `GetString` with count `0x7d0` (2000); one byte; one 4-byte value through `GetFloat`; two more 4-byte values through `GetFloat`; two bytes. The first 4-byte value is compared with the float at `0x007ffd74`, whose bits are 0. `fcomp` / `fnstsw` / `test ah, 0x5` / `jp` stores 0 only when that value is strictly below 0. Equal and unordered are left as read. The three 4-byte values are then passed as 8-byte copies. `FrameScript_SignalEventArgs` (not entered) is called with event `0x18a`, the same format string, the first byte, the string buffer, those three widened values in read order, the second byte, and the last byte. No field store. Returns 1.

## 0x00000218

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x218` is the arm at `0x005e45fa`.

Reads one uint32 through `CDataStore_ReadU32`. Compares it with 9. Equal calls `FrameScript_SignalEventArgs` (not entered) with event `0x18a`, the exe string `%d%s` at `0x008432cc`, 0, and `0x00882748`, then returns 1. Any other value pushes `0x156` and calls `Player_C_FormatIndexedMessage` (not entered). No store. Returns 1.

## 0x00000219

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x1d5` table. `0x219` is the arm at `0x005e4652`.

Reads nothing. Pushes `0xf0` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

## 0x0000021b

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. After `param_2` is above `0x1d4`, `param_2` equal to `0x21b` jumps to `0x005e466f`. It is not a slot in the `0x1d5` table.

Reads one uint32 through `CDataStore_ReadU32`. No other compare. No store. `FrameScript_SignalEventArgs` (not entered) is called with event `0x190`, the exe string `%d` at `0x00835154`, and that uint32. Returns 1.

## 0x0000021e

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. `param_2` above `0x21b` and not equal to `0x2aa` uses the byte at `0x005e4d5c+(param_2-0x21e)` and the table at `0x005e4d44`, for `0x21e` through `0x2a9`. `0x21e` is the arm at `0x005e470a`.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`. No compare. `thunk_Crt_CacheTzThenLoctimeNow` at `0x004294c0` (not entered) is called with `ecx` = 0. `PlayerOpcode_StorePendingArg` at `0x00496240` (not entered) is called with `ecx` equal to that return minus the uint32. No other store. Returns 1.

## 0x00000222

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x21e` table. `0x222` is the arm at `0x005e4737`.

Reads eight bytes through `GetInt64`. The player gate runs. A zero lookup returns 1. Otherwise the address of the eight bytes is pushed and `Player_C_SpiritHealerConfirm` at `0x005df730` (not entered) is called with `ecx` the looked-up object. No store in this body. Returns 1.

## 0x00000276

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x21e` table. `0x276` is the arm at `0x005e4781`.

Reads eight bytes through `GetInt64`, then one byte. Two local uint32 are set to 0. `NameCache_GetOrQuery` (not entered) is called with `ecx` = `0x00c0e228`, the low half, the high half, the address of those two zeros, and three pushed zeros. A zero return returns 1.

The byte is compared unsigned with 8. Above 8 returns 1. Otherwise the table at `0x005e4de8` selects `0x181` through `0x189` for byte values 0 through 8, in order. The name pointer is pushed with that id and `Player_C_FormatIndexedMessage` (not entered) is called. No field store. Returns 1.

## 0x00000286

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x21e` table. `0x286` is the arm at `0x005e48f1`.

A local uint32 is set to 0. Reads one uint32 through `CDataStore_ReadU32`, then one uint32 through `CDataStore_ReadU32_ObjectUpdate` into that local. The first uint32 is compared with 0. Nonzero skips the message. Zero decrements the second uint32: the result 0 (original 1) pushes `0x18a`; the next decrement equal to 0 (original 2) pushes `0x18b`; any other second value skips the message. The selected id is passed to `Player_C_FormatIndexedMessage` (not entered). `Player_ArmRaidHomebindDeadline` at `0x00496340` (not entered) is then called with `ecx` the first uint32, whether or not a message was pushed. No other store. Returns 1.

## 0x000002a9

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x21e` table. `0x2a9` is the arm at `0x005e46d2`.

Reads a C string through `GetString` with count `0x131` (305). No compare. No store. The buffer is pushed with `0xf1` and `Player_C_FormatIndexedMessage` (not entered) is called. Returns 1.

## 0x000002aa

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. `param_2` equal to `0x2aa` jumps to `0x005e494d`. It is not a slot in the `0x21e` table. `param_2` above `0x2aa` does not enter this arm.

Reads eight bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32_ObjectUpdate`. The two halves are OR-ed and compared with 0. Both zero pushes `0x1a4`, calls `Player_C_FormatIndexedMessage` (not entered), and returns 1. This tail at `0x005e4a85` is shared with `0x2f1` only when that arm's eight bytes are also both zero.

Otherwise the player gate runs. A zero lookup returns 1. A nonzero object calls `Player_C_ConfirmTalentWipe` at `0x005df980` (not entered) with `ecx` the object, the address of the eight bytes pushed, and the uint32 pushed. No store in this body. Returns 1.

## 0x000002eb

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. For `0x2eb` through `0x32d`, the byte at `0x005e4e20+(param_2-0x2eb)` indexes the table at `0x005e4e0c`. `0x2eb` is the arm at `0x005e4aa2`.

Reads eight bytes through `GetInt64`. The player gate runs. A zero lookup skips the next call and still returns 1. A nonzero object pushes the address of the eight bytes and calls `Player_C_ConfirmBinder` at `0x005dfdc0` (not entered) with `ecx` the object. No store in this body. Returns 1. This arm does not use the `0x1a4` tail.

## 0x000002f1

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x2eb` table. `0x2f1` is the arm at `0x005e4a26`.

Reads eight bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32_ObjectUpdate`. The two halves are OR-ed and compared with 0. Both zero takes the shared tail at `0x005e4a85`: push `0x1a4`, call `Player_C_FormatIndexedMessage` (not entered), return 1. Otherwise the player gate runs. A zero lookup returns 1. A nonzero object calls `Player_C_ConfirmPetUnlearn` at `0x005dfba0` (not entered) with `ecx` the object, the address of the eight bytes, and the uint32. No store in this body. Returns 1.

## 0x000002fd

`Player_C_PlayerOpcodeSwitch` at `0x005e38c0`, size 4661, registered from `0x005e3010`. Same `0x2eb` table. `0x2fd` is the arm at `0x005e4a09`.

Reads nothing. Pushes `0x1c3` and calls `Player_C_FormatIndexedMessage` (not entered). No compare. No store. Returns 1.

Not entered: 0x004294c0, 0x00458850, 0x00464870, 0x0048ecd0, 0x00491a60, 0x00495420, 0x00496240, 0x00496340, 0x00496720, 0x0049a870, 0x004b5390, 0x004e1fa0, 0x004e4390, 0x004ee330, 0x004f84d0, 0x004f9410, 0x0055f080, 0x005ab490, 0x005df730, 0x005df980, 0x005dfba0, 0x005dfdc0, 0x005e4e70, 0x005e9fe0, 0x005ec6e0, 0x005ec700, 0x005ecdd0, 0x005ece60, 0x005ed1e0, 0x005ed3c0, 0x005ede00, 0x005ee590, 0x005efbb0, 0x005fd9e0, 0x00622630, 0x0063cb50, 0x006462e0, 0x00646430, 0x0064a7f0, 0x006e3d20, 0x006e4940, 0x00703bf0, 0x00703e50, 0x00703f50
