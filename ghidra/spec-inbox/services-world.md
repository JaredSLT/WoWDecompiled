# services-world

Area-trigger rows are ten 4-byte fields, stride `0x28`. Weather is opcode `0x2f4`. The type integers that pass are 0, 1, 2, and 3. World-state pairs are two uint32s, counted by a uint16 on opcode `0x2c2` and a single pair on opcode `0x2c3`. The taxi mask is four 8-byte bit fields. The corpse response reads one uint32 after three floats. Quest complete appends one uint32 after the giver guid.

## Player_C_SendAreaSpiritQuery

`Player_C_SendAreaSpiritQuery` at `0x004921c0`, catalog name `Player_C_SendAreaSpiritQuery`, size 201. Returns void. No failure return. This is not the area-trigger row.

Compares the two arguments with `DAT_00b4e330` and `DAT_00b4e334`. Both equal returns without a read or a store. Otherwise stores the arguments at those two dwords. If `DAT_00b4e338` is nonzero, calls `Spell_C_SendCancelAura` (not entered). Stores 0 at `DAT_00b4e338`. If both stored dwords are 0, returns. Otherwise appends uint32 opcode `0x2e2` and the 8-byte guid, sends, and if the buffer id is not `0xffffffff` calls the pointer at `0x007ff9e8` (not entered).

## Player_C_AreaTriggerCheck

`Player_C_AreaTriggerCheck` at `0x005e2110`, catalog name `Player_C_AreaTriggerCheck`, size 389. Returns 1. No failure return.

Stores the result of `EventReg_ForwardToAdd_ReturnId` (not entered) at `DAT_00c4d3cc`. Player lookup type `0x90` must hit, and the dword at player +0x110 +0x40 must be signed above 0. If the map dword from `thunk_ObjectMgr_ReadFieldCCOrZero` (not entered) differs from `DAT_00c4c498`, calls `CancelAreaTriggerCheck` (not entered) and `Table28_SeekKeyIntoC4c498` (not entered). Calls virtual +0x14 with a 12-byte local.

If `DAT_00c4d73c` is nonzero and `AreaTriggerRow_ContainsPoint` (entered below) returns nonzero, returns 1. A miss stores 0 at `DAT_00c4d73c`. Then walks indexes from `DAT_00c4d6ac` while the index is below `DAT_00c4c264`. The row is `DAT_00c0e02c + index * 0x28`, or null when the index is negative or at or above `DAT_00c0e030`. A row that contains the point calls `Unit_C_SendActiveMove` with `0xee` (not entered), appends uint32 opcode `0xb4` and the first dword of that row, sends, and stores the row pointer at `DAT_00c4d73c`. Buffer id not `0xffffffff` calls the pointer at `0x007ff9e8` (not entered).

## AreaTrigger_dbc_copy

`AreaTrigger_dbc_copy` at `0x00574480`, catalog name `AreaTrigger_dbc_copy`, size 360. Returns 1 when every read succeeds. Any failed read calls `ConsoleClient_WriteLine` (not entered) and returns that result with the low byte cleared.

Ten reads of 4 bytes, in order, at the row +0, +4, +8, +0xc, +0x10, +0x14, +0x18, +0x1c, +0x20, and +0x24. This function does not tag a field as float or uint32. The names are not in this body.

## AreaTriggerRow_ContainsPoint

`AreaTriggerRow_ContainsPoint` at `0x005e22d0`, catalog name `AreaTriggerRow_ContainsPoint`, size 441. Returns 1 when the point is inside. Returns 0 in the low byte when the map differs or the point is outside.

Compares the uint32 at row +4 with `DAT_00c4c498`. Not equal returns 0. Compares the float at +0x14 with the float at `0x007ffd74`. Equal uses the box path: floats at +0x18, +0x1c, and +0x20, each multiplied by the float at `0x007ffa24`, and the float at +0x24 passed to `Mat4_ApplyAxisAngleProduct` (not entered). The translation is row +8. The numeric values at `0x007ffd74` and `0x007ffa24` were not read. Not equal uses the sphere path: squared distance from the point to the floats at +8, +0xc, and +0x10, compared with the square of the float at +0x14. Distance at or below that square returns 1.

## Player_C_WorldPacketSwitch

`Player_C_WorldPacketSwitch` at `0x0048f690`, catalog name `Player_C_WorldPacketSwitch`, size 1097. Returns 1 on every arm, including the default. The opcode is the second argument.

Opcode `0x2f4`, weather. Reads one uint32, one float, one uint32 whose destination is not shown, and one byte. Calls `SetWeather` (entered below) with the first uint32, the float, and 1 when the byte is 0, else 0. Then `ZoneMusic_SetB05fbcThenSwitchOrFade` (not entered). Logs through the string at `0x00842ee0`. The string bytes were not opened.

Opcode `0x2c2`, world-state list. Reads two uint32s, calls `WorldStateUI_ResetForMap` (not entered), reads one uint16 count, then that many pairs of two uint32s, and calls `WorldState_SetValue` (not entered) once per pair. A zero count reads no pair. The two leading uint32s are unnamed. Then `Player_C_BuildWorldMapOverlay` (not entered) and a signal.

Opcode `0x2c3`. Reads two uint32s and calls `WorldState_SetValue` once. Same following overlay call. One pair, no count.

Opcode `0x216`, corpse response. Reads one byte. The byte nonzero, the player lookup type `0x90` hits, and bit `(player +0xe68 +8 >> 4) & 1` is set: reads one uint32, three floats, and one uint32, then `Player_C_SetCorpseQuery` (entered below). The decompiler does not show the argument binding. The trailing uint32 is the extra dword on this arm. Otherwise the three position locals are 0, `Player_C_SetCorpseQuery` is called, and `Player_C_FireCorpseRange` (not entered) runs. No position read on that path.

Other arms in this function, measured and not part of the task: `0x2d2` one uint32; `0x2e4` an 8-byte guid and one uint32; `0x1e7` reads nothing before the message call; `0x269` one uint32; `0x277` one uint32; `0x278` one uint32 and an 8-byte guid; `0x28c` one uint32, an 8-byte guid, and one uint32. An opcode above `0x2b8` that is not `0x2c2`, `0x2c3`, `0x2d2`, `0x2e4`, or `0x2f4` returns 1 and reads nothing. Opcode `0x2b8` falls through to one uint32 and a counted span.

## SetWeather

`SetWeather` at `0x0067baf0`, catalog name `SetWeather`, size 276. Returns void. No failure return.

`DAT_00c7b584` must be 0. The type, taken as a signed int of the float argument, must be at least 0 and below 4. The integers that pass are 0, 1, 2, and 3. Any other type returns without a store. This body does not name those four integers.

Stores the byte argument at this +0x25. If `MapWeather_LiveEffectIndex` (not entered) differs from the type, stores the type at this +0x20. Compares the intensity float with the float at `0x007ffd74` and the float at `0x007ff9d8`. Below the first stores `0.0`. At or above the second stores `1.0`. The numeric values of those two globals were not read. Copies the float at +0 into +4, then stores the clamped intensity at +0. If the byte at +0x25 is 0, also stores that intensity at +4 and +8 and stores byte 1 at +0x24. Stores a clamped intensity at +0xc, a clamped previous intensity at +0x10, and the tick at +0x18 and +0x1c.

## Player_C_ShowTaxiNodes

`Player_C_ShowTaxiNodes` at `0x005ece60`, catalog name `Player_C_ShowTaxiNodes`, size 437. Returns void. No failure return.

Reads one uint32. Nonzero: an 8-byte guid and one more uint32. Zero: those two fields are not read. Then always four 8-byte values, 32 bytes, `0x100` bits. Each set bit increments a count. The four values are the show-nodes mask.

The leading uint32 equal to 0 prints each set bit whose index is in `1` through `0x100` and whose row pointer at `DAT_00c0d6c0` is nonzero. It returns on that path. The leading uint32 nonzero and the set-bit count signed above 1 calls `TaxiMap_OpenKnownNodes` (not entered) with the four masks. A count of 0 or 1 posts message `0xb5` and calls `Gossip_SetInteractGuid` (not entered).

## Player_C_SendCorpseQuery

`Player_C_SendCorpseQuery` at `0x00491f50`, catalog name `Player_C_SendCorpseQuery`, size 187. Returns void. No failure return.

Calls `Player_C_SetCorpseQuery` with `0xffffffff` and `Player_C_FireCorpseRange` (not entered). The client packet is only uint32 opcode `0x216`. It is sent only when the player exists and bit `(player +0xe68 +8 >> 4) & 1` is set. No extra dword on the client body.

## Player_C_SetCorpseQuery

`Player_C_SetCorpseQuery` at `0x00492010`, catalog name `Player_C_SetCorpseQuery`, size 124. Returns void. No failure return.

Stores the first argument at `DAT_00b4e31c`. Stores three dwords from the pointer argument at `DAT_00b4e284`, `DAT_00b4e288`, and `DAT_00b4e28c`. Stores the third argument at `DAT_00b4e320`. That third dword is the extra stored dword. When the player exists and the first argument equals the map from `thunk_ObjectMgr_ReadFieldCCOrZero` (not entered), calls `CORPSE_RED` (not entered) with the first two pointer dwords. Otherwise calls it with two zeros.

## Player_C_SendCompleteQuest18a

`Player_C_SendCompleteQuest18a` at `0x005eaca0`, catalog name `Player_C_SendCompleteQuest18a`, size 130. Returns void. No failure return. The listed world functions do not write this packet. This body does.

Appends uint32 opcode `0x18a`, the 8-byte guid at the first argument, and one uint32, the second argument. That uint32 is the extra dword. There is no further dword. Sends. Buffer id not `0xffffffff` calls the pointer at `0x007ff9e8` (not entered).

## Player_C_RebuildQuestLog

`Player_C_RebuildQuestLog` at `0x004de510`, catalog name `Player_C_RebuildQuestLog`, size 913. Returns void. A zero argument only signals and returns. This body does not write opcode `0x18a`.

If `DAT_00bb7498` is 0 and the player lookup type `0x90` hits, it walks quest slots at player +0xe68 +0x28, stride `0xc`, while the offset is below `0xf0`. A positive quest id calls `QuestCache_GetOrQuery` (not entered). A miss adds 1 to `DAT_00bb7498`. A hit stores the id. It compares `(byte at slot +7) & 2` with 0 and the dword at slot +8 with a tick. After the walk it sorts and may remove watch ids. If `DAT_00bb749c` is nonzero and below the tick, it appends uint32 opcode `0x1ce` with no further field, sends, and stores 0 at `DAT_00bb749c`.

## SMSG_LOGIN_SETTIMESPEED_Handle

`SMSG_LOGIN_SETTIMESPEED_Handle` at `0x006c5e80`, catalog name `SMSG_LOGIN_SETTIMESPEED_Handle`, size 193. Returns 0 or 1.

Reads one uint32 and one float. Virtual +0x14 of the fourth argument equal to 0 logs the string at `0x0086c4d0` and returns 0. Nonzero calls `thunk_StoreSevenMaskedFields`, `SetGameTime` with 1, `TheBridge`, and `SetTimeScale` (not entered), logs the string at `0x0086c4ac`, and returns 1. This is not opcode `0x2f4`.

Not entered: 0x007ff9e8, 0x007ffd74, 0x007ffa24, 0x007ff9d8, 0x00842ee0
