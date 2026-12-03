# opcodes-04

One function serves every opcode in this batch. `Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. The opcode is `edx`. The store is the first stack argument, `[ebp+0xc]`, and is `ecx` for every read below. A matched arm returns 1. An opcode that misses every arm returns 1 at `0x0048facc` and reads nothing.

`edx` above `0x2b8` uses the byte at `0x0048fbb8+(edx-0x2c2)` and the table at `0x0048fba0`, for `0x2c2` through `0x2f4`. `edx` equal to `0x2b8` jumps to `0x0048f8ff` before that table. `edx` below `0x2b8` uses the byte at `0x0048faf8+(edx-0x1e7)` and the table at `0x0048fadc`, for `0x1e7` through `0x28c`. Index 6 of that low table is the miss return at `0x0048facc`.

`CDataStore_ReadU32` at `0x00418e30` (not entered) copies one uint32. `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered) copies one uint32. `CDataStore_ReadU16_WorldPacket` at `0x00418db0` (not entered) copies a uint16. `GetInt64` at `0x004190b0` (not entered) copies eight bytes. `GetFloat` at `0x00419130` (not entered) copies four bytes. `TheByteReader` at `0x00418cb0` (not entered) copies one byte. The player lookup, where an arm uses it, pushes `0x90`, calls `TheActivePlayerGetter` at `0x00468550` (not entered), pushes the two returned halves, and calls `TheTypedLookup` at `0x00468460` (not entered) with `ecx` = `0x10` and `edx` the exe string at `0x008364b4`.

## 0x000001e7

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. Low table index 0. `0x1e7` is the arm at `0x0048f8e5`.

Reads nothing. Pushes `0x1bb` and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered). No compare. No store. Returns 1.

## 0x00000216

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. Low table index 1. `0x216` is the arm at `0x0048f734`.

The player lookup runs first. Then one byte is read. The byte is compared with 0. The lookup is compared with 0. If both are nonzero, the uint32 at the pointer stored at the object+`0xe68`, plus 8, is shifted right 4 and its low bit is tested. Any of those three failing is the miss path.

Hit, at `0x0048f77b`: three locals are set to 0, then the reads are one uint32, three times four bytes through `GetFloat` into those locals, and one uint32. `Player_C_SetCorpseQuery` at `0x00492010` (not entered) is called with `ecx` the first uint32, `edx` the address of the three locals, and the second uint32 pushed. Returns 1.

Miss, at `0x0048f7e3`: reads nothing further. Three locals are set to 0. `Player_C_SetCorpseQuery` is called with `ecx` = `0xffffffff`, `edx` their address, and a pushed `0xffffffff`. Then `ecx` is 0 and `Player_C_FireCorpseRange` at `0x004920f0` (not entered) is called. Returns 1.

## 0x0000022f

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. `0x22f` is below `0x2b8` and the low-table byte sends it to index 6, the arm at `0x0048facc`.

Reads nothing. No compare. No store. Returns 1.

## 0x00000230

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. `0x230` selects the same index-6 arm at `0x0048facc`.

Reads nothing. No compare. No store. Returns 1.

## 0x00000269

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. Low table index 2. `0x269` is the arm at `0x0048f819`.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`. No compare. No store. `ecx` is that uint32 for `Player_ArmCorpseReclaimDeadline` at `0x004962d0` (not entered). Returns 1.

## 0x00000277

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. Low table index 3. `0x277` is the arm at `0x0048f83a`.

Reads one uint32 through `CDataStore_ReadU32`. No compare. No store. `ecx` is that uint32 for `PlayMusic_BySoundId` at `0x00460520` (not entered). Returns 1.

## 0x00000278

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. Low table index 4. `0x278` is the arm at `0x0048f85b`.

Reads one uint32 through `CDataStore_ReadU32`, then eight bytes through `GetInt64`. `TheTypedLookup` (not entered) is called with the two halves, the constant `0x1284`, `ecx` = 1, and `edx` the exe string at `0x008425d4`. The result is compared with 0. Zero returns 1 and stores nothing.

Nonzero loads the uint32 at the pointer stored at the object+8, plus 8, shifts it right 3, and tests the low bit. Set calls `Unit_C_Opcode278AiSound` at `0x006239c0` (not entered) with `ecx` the object and the uint32 pushed. Clear calls the code pointer at the object's first dword plus `0x14`, with `0x3f800000`, `0xffffffff`, and the address of a local pushed. `SoundDef_Open1000IfInRadius_2_2` at `0x00458870` (not entered) is then called with `ecx` the uint32 and `edx` that pointer-call's return. No store in this body. Returns 1.

## 0x0000028c

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. Low table index 5. `0x28c` is the arm at `0x0048f6c9`.

Reads one uint32 through `CDataStore_ReadU32`, eight bytes through `GetInt64`, and one uint32 through `CDataStore_ReadU32`. The player lookup then runs. The lookup is compared with 0. Zero returns 1 and stores nothing. Nonzero pushes the first uint32, the second uint32, the high half, and the low half, and calls `UnitCombat_C_ShowPvpCredit` at `0x00625270` (not entered) with `ecx` the object. Returns 1.

## 0x000002b8

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. `edx` equal to `0x2b8` selects `0x0048f8ff` before either table.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`. `CDataStore_ReadSpan` at `0x00419ac0` is then called with the store, the address of a local, and that uint32 as the count. The span writes 0 into the local first. If the cursor at the store+`0x14` plus the count is above the size at the store+`0x10`, the cursor becomes that size plus 1 and the local stays 0. Otherwise the local receives a pointer at the bytes just consumed and the cursor advances by the count. A fill through the code pointer at the store's first dword plus 8 can run first; a zero result from that pointer takes the same short-read cursor. `FrameScript_SignalUiInfoOrError` at `0x004945b0` (not entered) is called with `ecx` the local and `edx` = 0. Returns 1.

## 0x000002c2

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. High table index 0. `0x2c2` is the arm at `0x0048f971`.

Reads two uint32 through `CDataStore_ReadU32`. `WorldStateUI_ResetForMap` at `0x004c5650` (not entered) is called with `ecx` the first and `edx` the second. Then one uint16. The uint16 is compared with 0. Zero skips the loop. Otherwise, that many times, two uint32 are read and `WorldState_SetValue` at `0x004c5870` (not entered) is called with `ecx` the first of the pair and `edx` the second.

The tail at `0x0048f9f6` is shared with `0x2c3`. The uint32 at `0x00845074` is compared with `0xffffffff`. Equal replaces `edx` with the uint32 at `0x00845070`; otherwise `edx` stays `0x00845074`'s value. `ecx` is the uint32 at `0x0084506c`. `Player_C_BuildWorldMapOverlay` at `0x004a67a0` (not entered) is called. Then `ecx` = `0x20e` and `FrameScript_SignalEvent` at `0x00703e50` (not entered) is called. Returns 1.

## 0x000002c3

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. High table index 1. `0x2c3` is the arm at `0x0048f9d2`, which falls into the `0x2c2` tail at `0x0048f9f6`.

Reads two uint32 through `CDataStore_ReadU32`. No loop. `WorldState_SetValue` (not entered) is called with `ecx` the first and `edx` the second. Then the same tail as `0x2c2`: the compare of `0x00845074` with `0xffffffff`, `Player_C_BuildWorldMapOverlay` (not entered), and `FrameScript_SignalEvent` (not entered) with `ecx` = `0x20e`. Returns 1.

## 0x000002d2

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. High table index 2. `0x2d2` is the arm at `0x0048f950`.

Reads one uint32 through `CDataStore_ReadU32`. No compare. No store. `ecx` is that uint32 for `Sound_Open82000FlaggedVol1Nonzero` at `0x00458850` (not entered). Returns 1. This arm does not fall into the `0x2c2` tail.

## 0x000002e4

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. High table index 3. `0x2e4` is the arm at `0x0048fa29`.

Reads eight bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32`. No compare. No store. `Player_C_SetSpiritHealerTime` at `0x00492290` (not entered) is called with `ecx` the uint32 and the high half and the low half pushed. Returns 1.

## 0x000002f4

`Player_C_WorldPacketSwitch` at `0x0048f690`, size 1097, registered from `0x0048f480`. High table index 4. `0x2f4` is the arm at `0x0048fa5f`.

Reads one uint32, four bytes through `GetFloat`, one uint32, and one byte. The byte is compared with 0. `sete` makes the next pushed byte 1 when the read byte is 0, and 0 otherwise. `SetWeather` at `0x0067baf0` (not entered) is called with `ecx` the uint32 at `0x00c6326c` and, pushed, that flag, the four-byte value, and the first uint32. `fld` at `0x0048fab2` uses those four bytes as a float. `ZoneMusic_SetB05fbcThenSwitchOrFade` at `0x004586b0` (not entered) is called with `ecx` the second uint32. `ConsoleClient_VWriteLineStack08` at `0x0063cd50` (not entered) is called with `Weather changed to %d, intensity %f` at `0x00842ee0`, the first uint32, and that float widened to eight bytes. No other store. Returns 1.

Not entered: 0x00418cb0, 0x00418db0, 0x00418e30, 0x00418eb0, 0x004190b0, 0x00419130, 0x00458850, 0x00458870, 0x00460520, 0x00468460, 0x00468550, 0x00492010, 0x004920f0, 0x00492290, 0x004945b0, 0x004962d0, 0x00496720, 0x004a67a0, 0x004c5650, 0x004c5870, 0x006239c0, 0x00625270, 0x0063cd50, 0x0067baf0, 0x00703e50
