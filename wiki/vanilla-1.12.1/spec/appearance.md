# Appearance

Geoset ranges, item display, creature display, and the character-create packet. Indexes 0, 1, 4, and 7 are skipped by `CharComponent_SelectItemGeosets`. The create packet writes nine bytes after the name. The ninth is the constant 0. Those nine bytes are not named.

## State

An enable is a base plus the item-display dword that was read, or a constant when no dword is added. `CharComponent_SectionPresent` takes a component pointer and a second argument of 0, 1, or 2. Those integers are not slot names. `M2Model_EnableOneGeoset` is `0x0047a8a0`. `M2Model_DisableGeosetRange` is `0x0047a880`. `CharComponent_SectionPresent` is `0x004774f0`. Those three were not entered.

`CharComponent_SelectItemGeosets` reads the byte at `this+10`. The other component fields it uses are the byte at `this+0xc`, 16 dwords at `this+0x144`, the dwords at `this+0x26c` for indexes 1 through 6, and the pointers at `this+0x4b0`, `this+0x4b4`, `this+0x4bc`, `this+0x4c0`, `this+0x4c8`, `this+0x4cc`, and `this+0x4d0`. The item-display dwords it reads are `+0x18`, `+0x1c`, and `+0x20`.

Indexes 0, 1, 4, and 7 are the pointers at `this+0x4a8`, `this+0x4ac`, `this+0x4b8`, and `this+0x4c4`. The pushes of those indexes are at `0x00479043`, `0x00479053`, `0x00479083`, and `0x004790b3`. `0x00478ae1` stores the row at `this+0x4a8+index*4`. From `0x00477520` through `0x00477850` the selector does not load those four displacements. Index 0 is not compared, not stored, and has no geoset immediate. Index 1 is not compared, not stored, and has no geoset immediate. Index 4 is not compared, not stored, and has no geoset immediate. Index 7 is not compared, not stored, and has no geoset immediate. No executable string names those four indexes.

No exe string names an item-display column. DBD names are not used. `ItemDisplayInfo_Copy` writes the row:

- 4 bytes at `at_0x0`.
- Five string slots at `at_0x4`, `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`.
- 12 bytes at `at_0x18`. Those are the dwords `at_0x18`, `at_0x1c`, and `at_0x20`.
- One uint32 at `at_0x24`, one at `at_0x28`, and one at `at_0x2c`.
- 8 bytes at `at_0x30`.
- Eight string slots at `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, and `at_0x54`.
- One uint32 at `at_0x58`.

A nonzero string base stores `offset+base` in a string slot. A zero base stores `&DAT_00882748`. Success with a string base returns 1. Success with a null base returns `&DAT_00882701`. A failed read returns 0.

The file object is the same shape for item display and both creature display loads. `param_1+0` is the row base. `param_1+4` is the count. `param_1+8` is the id table. `param_1+0xc` is the max id. `param_1+0x10` is the loaded flag. Nonzero means the load reads nothing and returns. Success stores 1 there.

Item display compares the column count with `0x17` and the row size with `0x5c`, and uses stride `0x5c`. Creature display compares the column count with `0xc` and the row size with `0x30`, and uses stride `0x30`. Creature display extra compares the column count with `0x13` and the row size with `0x4c`, and uses stride `0x4c`. All three compare the magic with `0x43424457`. `CreatureDisplayInfo_dbc_Copy` at `0x00576fa0` and `CreatureDisplayInfoExtra_dbc_Copy` at `0x00576d70` were not entered. Their cells stay unnamed. No entered function in the creature batch reads a display-row cell.

`ChrRaces_dbc_Copy` has no exe name for a column. Direct uint32 stores are `at_0x0`, `at_0x4`, `at_0x8`, `at_0xc`, `at_0x10`, `at_0x14`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`, `at_0x38`, `at_0x40`, and `at_0x64`. String offsets, added to the base, or `&DAT_00882748` when the base is 0, are `at_0x18`, `at_0x3c`, `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x68`, `at_0x6c`, and `at_0x70`. Unread gaps stay unnamed. A failed read returns 0. Success with a string base returns 1. Success with a null base returns `&DAT_00882701`.

`CharComponent_BuildModelFromEquip` reads `DAT_0083856c` and `DAT_00b42140`. The record bytes it reads, and leaves unnamed, are the uint8s at `+0x100`, `+0x102`, `+0x103`, `+0x104`, `+0x105`, `+0x106`, and `+0x107`. Byte `+0x101` is not read. Those bytes are not the character-create bytes. Other record fields this body uses are `+0xfc`, `+0xf0`, `+0xf4`, `+0xf8`, `+0x110`, `+0x114`, and `+0x118`. It stores 0 at `DAT_00b4217c` and increments `DAT_00b42178`. This body does not enable a geoset. CreatureDisplayInfo cells are not read here.

The character-create record is built on the stack at ebp-`0x3c`. The name is a C string in a `0x30`-byte region. Nine unnamed bytes follow, at `+0x30` through `+0x38` inclusive. The byte at `+0x38` is the constant 0. No executable string in these functions names any of the nine. `DAT_00b41da0` is the glue state. `CharCreate_ShowCancelAndSubmit` stores 5 there before the send. `ClientServices_UpdateGlueLogin` does not build the packet and does not read the nine bytes.

`NetClient_LookupStatusText` at `0x005aa960` returns the dword at net-client `+0x1b08`. It writes net-client `+0x1b0c` through one out pointer and a C string pointer through another. The send path tests net-client `+0x1b00` and net-client `+0x70`.

## Steps

`CharComponent_SelectItemGeosets` returns with no failure code. If the byte at `this+10` is 0, it reads nothing further and returns. Indexes 0, 1, 4, and 7 are skipped on every path.

1. Disable geoset range 0 through `0x6a4` and enable constant 0.
2. Pass each of the 16 dwords at `this+0x144` as both ends of `M2Model_SetGeosetRange` (not entered) with a third argument 1.
3. `CharComponent_SectionPresent` (not entered) of the pointer at `this+0x4c8` with 0: nonzero disables `0x191` through `499` and enables `*(display+0x18)+0x191`. Zero, and section-present of `this+0x4b4` with 0, enables `*(display+0x18)+0x321`.
4. If the dwords at `this+0x26c` for indexes 1 through 6 are all 0, and section-present of `this+0x4b0` with 0, enable `*(display+0x18)+0x321`.
5. Section-present of `this+0x4b4` with 2, or of `this+0x4bc` with 2: disable `0x1f5` through `599`, `0x386` through `999`, `0x44c` through `0x4af`, and `0x514` through `0x577`. Enable `*(display+0x20)+0x515` from `this+0x4b4` when its section 2 is present, else from `this+0x4bc`.
6. If neither of those section 2 tests is present: section-present of `this+0x4c0` with 0 disables `0x1f5` through `599`, enables constant `0x385`, and enables `*(display+0x18)+0x1f5`. Else section-present of `this+0x4bc` with 1 enables `*(display+0x1c)+0x385`. Else enable constant `0x385`.
7. If neither `this+0x4b4` section 2 nor `this+0x4bc` section 2, and section-present of `this+0x4cc` with 0, enable `*(display+0x18)+0x4b1`.
8. If the byte at `this+0xc` is nonzero, enable constant `0x4b1`. If neither section 2 above, also enable constant `0x4b2`.
9. If neither `this+0x4b4` section 2 nor section-present of `this+0x4cc` with 0: section-present of `this+0x4b0` with 1 enables `*(display+0x1c)+0x3e9`. Section-present of `this+0x4bc` with 0 enables `*(display+0x18)+0x44e`.
10. Section-present of `this+0x4d0` with 0 disables `0x5dc` through `0x63f` and enables `*(display+0x18)+0x5dd`.
11. Call `M2Model_RebuildAndClearDirty` (not entered).

`CharComponent_BuildModelFromEquip` returns if `DAT_0083856c` is negative or greater than or equal to `DAT_00b42140`. No failure code.

1. Locals are initialized to 1, `0x65`, `0xc9`, `0x12d`, `0x2be`, `0x191`, `0x1f5`, `0x259`, `0x321`, `0x385`, `0x3e9`, `0x44d`, `0x4b1`, `0x515`, `0x579`, and `0x5dd`. This body does not pass them to an enable. They are not geoset enables here.
2. Call `M2Scene_ReleaseNode0IfField318` and `M2Scene_ReleaseNode1IfField318` (not entered). Store 0 at `DAT_00b4217c`.
3. If the dword at `DAT_0083856c*0x120+DAT_00b42144+0x110` is 0: `Table_c0dee0_DerefWordIndex` (not entered) returning 0 returns. `*(that+8)==0` returns. Else `CharComponent_AllocInitBands` (not entered) is stored at record `+0x110`.
4. Read the unnamed uint8s at record `+0x100`, `+0x102`, `+0x103`, `+0x104`, `+0x105`, `+0x106`, and `+0x107`.
5. Call `CSimpleModel_EnsureM2Scene` and `M2Scene_CreateModel` (not entered), then `CharComponent_LoadFromRecord` (not entered). Call `UnitModel_StoreFields70And78`, `WEntity_StorePair3bc`, and `CommandOpcode` with arguments `0xffffffff`, 0, `0xffffffff`, 0, float `0x3f800000`, 1, 1 (not entered).
6. Loop index 0 through `0x13`. The item id is the dword at `DAT_00b42144+0x50+(index+raceIndex*0x48)*4`. Skip when the id is 0, when the index is `0x11`, when record `+0xfc` has bit `0x400` and the index is 0, or when that dword has bit `0x800` and the index is `0xe`. Indexes 0 and 4 stay unnamed. An id outside 0 through `DAT_00c0dc14` uses a null row. Otherwise the row is `DAT_00c0dc10[id]`. Indexes `0xf` and `0x10` call `Item_LoadWeaponOrShieldObjectComponent` (not entered) with a byte that is 1 when the dword at `DAT_00b42144+0xa0+i*4` equals `0xe`, else 0. Other indexes call `CharComponent_MapEquipSlotToDisplay` (not entered). Index `0x12`, when the row byte at `+0x24` has bit 0 and `GuildStats_CopyFiveFields` (not entered) is nonzero, calls `CharComponent_LoadGuildTabardTextures` (not entered).
7. If record `+0xfc` has bit `0x2000`, call `CharSelect_ApplyGhostColors` (not entered).
8. The id at record `+0xf0` indexes `DAT_00c0de90`, capped by `DAT_00c0de94`. That row's dword `+4` indexes `DAT_00c0de68`, capped by `DAT_00c0de6c`. A nonzero second pointer and a nonzero record `+0x114` calls `M2Model_Release` (not entered). A model from `*(pointer+8)` is stored at record `+0x114`. When record `+0x114` is nonzero, the scale starts as the float at `pointer+0x10` times the float at `row+0x10`. The int at record `+0xf8` indexes `DAT_00c0de7c` when it is from 0 through `DAT_00c0de80`. A nonzero row pointer reads the int at `+8`. That int is not tested against 0. The numerator is 0 when record `+0xf4` is below that int, and otherwise `record+0xf4` minus that int. The span is the int at `row+0x10` minus the int at `row+8`. When the span is below the numerator converted to int, the numerator becomes the span. The scale is then `(float at row+0xc - float at row+4) * ((float)(int)numerator / (float)span) + float at row+4`. This body does not compare the span with 0 before that divide.
9. `M2_ReplaceTexturesFromTriplePath` (not entered) runs before the matrix block. `M2Model_StoreMatrixAtBc` at `0x00710620` (not entered) is called at `0x00472f94` with the block at `[ebp-0x5c]`. Measured stores: index 0 at `0x00472f20`, index 5 at `0x00472f1d`, and index 10 at `0x00472f15` are that scale. Index 15 at `0x00472f85` is `0x3f800000`. The other twelve dwords are 0. Store byte 0 at record `+0x118`. Increment `DAT_00b42178`.
10. Call `WorldFrame_FillDayNight_Ptr` (not entered). If bit `0x2000` is clear, `WorldFrame_SwapGhostDword` (not entered) runs and `DAT_00838574` is stored at `ptr+0x110`. The other arm calls `WorldFrame_SwapGhostDword` and stores `DAT_00838570`.
11. If `*(DAT_00b42174+0x318)` is nonzero, `M2Model_LinkAt1ccAndIncRef` (not entered) with 0, then `M2Model_BuildUnitXformIfScene38` with 0, and if record `+0x114` is nonzero, link again with 1. `CM2Model_RequireTexturesAndChildren` with 1, 1 (not entered).

`ItemDisplayInfo_Copy` reads through `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` (not entered). Any zero return logs through `ConsoleClient_WriteLine` (not entered) and returns 0. The reads, in order, are the stores in State: 4 bytes at `at_0x0`, five string uint32s, 12 bytes at `at_0x18`, one uint32 at `at_0x24`, one at `at_0x28`, one at `at_0x2c`, 8 bytes at `at_0x30`, eight string uint32s, and one uint32 at `at_0x58`.

`ItemDisplayInfo_Load` reads the dword at `param_1+0x10` (index 4). If it is nonzero, it reads nothing further and returns.

1. Open through `ItemDisplayInfo_dbc` and `thunk_SFile2_OpenFile` (not entered). Open failure fatals `0x85100079` with `Unable to open %s`.
2. Read a uint32 and compare it with `0x43424457`. A mismatch closes the file and returns.
3. Read a uint32 record count into `param_1+4`. Zero closes and returns.
4. Read a uint32 and compare it with `0x17`. A mismatch fatals `0x85100079` with the wrong-columns string.
5. Read a uint32 and compare it with `0x5c`. A mismatch fatals the wrong-row-size string.
6. Read a uint32 string-block size. Allocate `count*0x5c+stringSize`.
7. Each row is `ItemDisplayInfo_dbc_Construct` (not entered) when the row pointer is nonzero, then `ItemDisplayInfo_Copy`. The max id is tracked at `param_1+0xc` (index 3).
8. Read the string block. A failed string read fatals `Cannot read string table` through `SErr_FatalViaStack08`, not through `0x85100079`.
9. Store an id-to-row table of `maxId*4+4` bytes at `param_1+8` (index 2), zero it, then store row pointers at `table[id]`. Set `param_1+0x10` to 1. `param_1+0` is the row base.

`CreatureDisplayInfo_Load` has the same control flow. If `param_1+0x10` is nonzero, it reads nothing and returns. Open failure fatals `0x85100079` with `Unable to open %s`. Magic `0x43424457`: a mismatch closes and returns. A zero record count closes and returns. Column count `0xc`: a mismatch fatals `0x85100079` with the wrong-columns string. Row size `0x30`: a mismatch fatals the wrong-row-size string. Stride `0x30`. The per-row copy is `CreatureDisplayInfo_dbc_Copy` (not entered). String-block failure fatals `Cannot read string table`. Success sets `param_1+0x10` to 1. `param_1+0` is the row base, `param_1+4` the count, `param_1+8` the id table, and `param_1+0xc` the max id.

`CreatureDisplayInfoExtra_Load` has the same control flow. Column count `0x13`. Row size `0x4c`. Stride `0x4c`. The per-row copy is `CreatureDisplayInfoExtra_dbc_Copy` (not entered). Failure returns match the display loader: close-and-return on a bad magic or a zero count, fatal `0x85100079` on open failure, wrong columns, or wrong row size, and fatal on the string block.

`ChrRaces_dbc_Copy` reads sequentially through `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` (not entered), in the store order in State. Any failed read calls `ConsoleClient_WriteLine` (not entered) and returns 0.

`ClientServices_UpdateGlueLogin` does not call `0x004711d0`, `0x0046b290`, or `0x005aac50`. It does not read the nine bytes. The exits measured here, including the state 5 returns and the common tail at `0x0046c2a0`, put 1 in eax.

The uint32 at `DAT_00b41da0` is loaded at `0x0046ba61` after `ClientServices_GetNetConnection` at `0x005ab490` (not entered) and `NetClient_LookupStatusText` at `0x005aa960`. State 5 is the compare of the loaded state with 5 at `0x0046c0f3`.

1. That arm signals event 4 through `FrameScript_SignalEventArgs` at `0x00703f50` (not entered), format string `%s` at `0x0082e280`, and the C string pointer from the lookup.
2. If net-client `+0x1b08` is 0, it jumps to `0x0046c2a0` and returns 1. It does not store `DAT_00b41da0`.
3. If that dword is nonzero and the written net-client `+0x1b0c` is 0, it signals event 3 with format `%s%s` at `0x0082e424` and `OKAY` at `0x00837084`, then stores 0 at `DAT_00b41da0` and returns 1.
4. If both dwords are nonzero, it stores 0 at `DAT_00b41da0`, calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with ecx 5 and then ecx `0xc`, calls `FrameScript_SignalEvent0` at `0x0046b840` (not entered) with ecx pointing at `charselect` (`0x0082e3e8`), and returns 1.

This arm only signals, and stores 0 only on that nonzero `+0x1b08` path. State 5 of `DAT_00b41da0` is the value stored before the send.

`CharCreate_SubmitNameOrOkay` builds the record. The caller `CreateCharacter` at `0x004719e0` (not entered) is not part of `ClientServices_UpdateGlueLogin`. The incoming C string is the this pointer.

1. A null pointer leaves `0x45` in eax and does not copy.
2. Otherwise `Add0x45_To_006c9ae0` at `0x005abd50` (not entered) runs. The copy path is taken only when that return compares equal to `0x52`. Any other return is the code.
3. The null and non-`0x52` paths call `CharCreate_ResponseStringForCode` at `0x005abd20` (not entered) with the code in ecx and a pushed 0, set edx to `0xffffffff`, call `FrameScript_GetText` at `0x00703bf0` (not entered), and signal event 3 through `0x00703f50` (not entered) with `%s%s` at `0x0082e424` and `OKAY` at `0x00837084`. No record is stored. Those paths do not call the send.
4. On `0x52`, `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies the string into the stack record. The call passes cap `0x30`. The record base is ebp-`0x3c`. With that cap the copy stops at a NUL or at cap minus one, then writes a NUL.
5. The nine bytes that follow the `0x30`-byte name region are stored at `0x0047122d` through `0x00471260`. They are not named. `+0x30` is the byte at (dword at `0x00b42078`) + `0x18`. `+0x31` is the low byte of the dword at `0x008380f0`. `+0x32` is the byte at that object + `0x1c`. `+0x33` is the byte at that object + `0x24`. `+0x34` is the byte at that object + `0x2c`. `+0x35` is the byte at that object + `0x34`. `+0x36` is the byte at that object + `0x20`. `+0x37` is the byte at that object + `0x30`. `+0x38` is the constant 0, stored with the immediate 0 at `0x00471260`. It is included because the writer stores it.
6. Call `CharCreate_ShowCancelAndSubmit` at `0x0046b290` with ecx pointing at ebp-`0x3c`.

`CharCreate_ShowCancelAndSubmit` takes the record pointer as this. A null record returns at `0x0046b2d9` without a store and without a send. A non-null record stores the uint32 5 at `DAT_00b41da0` (`0x0046b29e`), calls `CharCreate_ResponseStringForCode` at `0x005abd20` (not entered) with ecx `0x2d` and a pushed 0, sets edx to `0xffffffff`, calls `FrameScript_GetText` at `0x00703bf0` (not entered), and signals event 3 through `0x00703f50` (not entered) with `%s%s` at `0x0082e424` and `CANCEL` at `0x008370b8`. It then calls `ClientServices_GetNetConnection` at `0x005ab490` (not entered) with the record pointer still on the stack, moves that return into ecx, and calls `NetClient_SendCharCreate` at `0x005aac50`.

`NetClient_SendCharCreate` takes the net client in ecx. The stack argument, cleaned by `ret 4`, is the record pointer.

1. Call `NetClient_StoreStatusAndLog` at `0x005aa400` (not entered) with the immediates 5, `0x2d`, and 0.
2. If the uint32 at net-client `+0x1b00` compares equal to 0, call `NetClient_LogStatusCodeFlagOff` at `0x005aaa50` (not entered) with 4 and return without a send.
3. Otherwise append the uint32 `0x36` through `CDataStore_AppendU32` at `0x00418190` (not entered).
4. Append the record as a C string through `Store_Store_AppendBytesOrInvalidParam` at `0x00418430` (not entered). A null pointer sets cached error `0x57` and appends nothing. A non-null pointer is passed with length `SStr_Len` (`0x0064a6f0`, not entered) plus 1, so the NUL is on the wire.
5. Append nine uint8 through `CDataStore_AppendU8` at `0x00418070` (not entered), from record `+0x30` through record `+0x38` inclusive, in that order. The loads are at `0x005aacb2`, `0x005aacc0`, `0x005aacce`, `0x005aacdc`, `0x005aacea`, `0x005aacf8`, `0x005aad06`, `0x005aad14`, and `0x005aad22`. The count of bytes after the name is 9. The ninth byte is record `+0x38`, the constant 0 stored by the writer. The image does not name that byte in this function.
6. The buffer is sent only through `NetClient_SendBufIfState6` at `0x005379a0` (not entered), and only when the uint32 at net-client `+0x70` compares equal to 6. A zero remaining length does not send.

## Constants

- Geoset disable ranges: 0 through `0x6a4`; `0x191` through `499`; `0x1f5` through `599`; `0x386` through `999`; `0x44c` through `0x4af`; `0x514` through `0x577`; `0x5dc` through `0x63f`. The `0x1f5` through `599` disable is used on two paths.
- Enables that add a display dword: `*(display+0x18)+0x191`, `*(display+0x18)+0x321`, `*(display+0x20)+0x515`, `*(display+0x18)+0x1f5`, `*(display+0x1c)+0x385`, `*(display+0x18)+0x4b1`, `*(display+0x1c)+0x3e9`, `*(display+0x18)+0x44e`, `*(display+0x18)+0x5dd`.
- Constant enables, with no display dword added: 0, `0x385`, `0x4b1`, `0x4b2`.
- `M2Model_SetGeosetRange` third argument is 1. Section-present second arguments are 0, 1, and 2.
- Item-display file: magic `0x43424457`, columns `0x17`, row size `0x5c`, stride `0x5c`, allocation `count*0x5c+stringSize`, id table `maxId*4+4`. Open, wrong columns, and wrong row size fatal `0x85100079`. The string-block fatal is `Cannot read string table` through `SErr_FatalViaStack08`, not `0x85100079`.
- Creature display file: magic `0x43424457`, columns `0xc`, row size `0x30`, stride `0x30`. Creature display extra: columns `0x13`, row size `0x4c`, stride `0x4c`. Same fatal `0x85100079` on open, wrong columns, and wrong row size. A bad magic or a zero count closes and returns.
- A zero string base stores `&DAT_00882748`. A null-base copy success returns `&DAT_00882701`.
- Equip skip bits on record `+0xfc` are `0x400` for index 0 and `0x800` for index `0xe`. Bit `0x2000` selects the ghost path. Index `0x11` is always skipped. The weapon byte is 1 when `DAT_00b42144+0xa0+i*4` equals `0xe`. Index `0x12` tests row byte `+0x24` bit 0. The id is in range 0 through `DAT_00c0dc14`.
- `CommandOpcode` arguments are `0xffffffff`, 0, `0xffffffff`, 0, float `0x3f800000`, 1, 1. Matrix index 15 is `0x3f800000`. The other twelve matrix dwords, besides indexes 0, 5, and 10, are 0. Record `+0x118` is stored as byte 0.
- Initialized locals that are not geoset enables: 1, `0x65`, `0xc9`, `0x12d`, `0x2be`, `0x191`, `0x1f5`, `0x259`, `0x321`, `0x385`, `0x3e9`, `0x44d`, `0x4b1`, `0x515`, `0x579`, `0x5dd`.
- The name copy cap is `0x30`. Nine uint8 follow the name, record `+0x30` through `+0x38`. The ninth, `+0x38`, is the constant 0. The opcode appended before the name is the uint32 `0x36`.
- A null this on submit leaves `0x45`. The copy runs only when `Add0x45_To_006c9ae0` returns `0x52`. Show-cancel passes `0x2d` to the response-string call and stores 5 at `DAT_00b41da0`. The send log immediates are 5, `0x2d`, and 0. A zero net-client `+0x1b00` logs 4 and does not send. A null name pointer sets cached error `0x57`. The send requires net-client `+0x70` equal to 6.
- State 5 signals event 4 with `%s` at `0x0082e280`. Event 3 uses `%s%s` at `0x0082e424`, `OKAY` at `0x00837084`, or `CANCEL` at `0x008370b8`. The both-nonzero arm uses ecx 5, then ecx `0xc`, then `charselect` at `0x0082e3e8`. Measured exits put 1 in eax.

## Unknown

Equip-loop indexes 0 and 4 stay unnamed. Section-present arguments 0, 1, and 2 are not slot names.

No exe string names an ItemDisplayInfo column or a ChrRaces column. DBD names are not used. ChrRaces unread gaps stay unnamed. CreatureDisplayInfo cells and CreatureDisplayInfoExtra cells stay unnamed. `CreatureDisplayInfo_dbc_Copy` and `CreatureDisplayInfoExtra_dbc_Copy` were not entered. No entered function in that batch reads a display-row cell. The nine character-create bytes are not named. The image has no string for record `+0x38`.

Record bytes `+0x100` and `+0x102` through `+0x107` stay unnamed. Byte `+0x101` is not read. They are not the character-create bytes. The sixteen locals in `CharComponent_BuildModelFromEquip` are not passed to an enable. That body does not enable a geoset and does not read CreatureDisplayInfo cells. The int at the scale row `+8` is not tested against 0. The scale divide does not compare the span with 0.

`ClientServices_UpdateGlueLogin` does not build the character-create packet, does not call `0x004711d0`, `0x0046b290`, or `0x005aac50`, and does not read the nine bytes. `ItemDisplayInfo_dbc_Construct` was not entered, so no stores before the copy are stated. The wrong-columns string and the wrong-row-size string are not quoted here.

## Functions

- `CharComponent_SelectItemGeosets` at `0x00477520`, catalog name `CharComponent_SelectItemGeosets`, size 817.
- `CharComponent_BuildModelFromEquip` at `0x00472950`, catalog name `CharComponent_BuildModelFromEquip`, size 1855.
- `ItemDisplayInfo_Copy` at `0x0057b150`, catalog name `ItemDisplayInfo_Copy`, size 859.
- `ItemDisplayInfo_Load` at `0x00547590`, catalog name `ItemDisplayInfo_Load`, size 570.
- `CreatureDisplayInfo_Load` at `0x00542e90`, catalog name `CreatureDisplayInfo_Load`, size 570.
- `CreatureDisplayInfoExtra_Load` at `0x00542c50`, catalog name `CreatureDisplayInfoExtra_Load`, size 570.
- `ChrRaces_dbc_Copy` at `0x00576520`, catalog name `ChrRaces_dbc_Copy`, size 1205.
- `ClientServices_UpdateGlueLogin` at `0x0046b930`, size 2428.
- `CharCreate_SubmitNameOrOkay` at `0x004711d0`, size 158.
- `CharCreate_ShowCancelAndSubmit` at `0x0046b290`, size 75.
- `NetClient_SendCharCreate` at `0x005aac50`, size 279.
- `NetClient_LookupStatusText` at `0x005aa960`. The inbox states no size.

Not entered: `0x00418070` `CDataStore_AppendU8`, `0x00418190` `CDataStore_AppendU32`, `0x00418430` `Store_Store_AppendBytesOrInvalidParam`, `0x0046b840` `FrameScript_SignalEvent0`, `0x004719e0` `CreateCharacter`, `0x004774f0` `CharComponent_SectionPresent`, `0x0047a880` `M2Model_DisableGeosetRange`, `0x0047a8a0` `M2Model_EnableOneGeoset`, `0x005379a0` `NetClient_SendBufIfState6`, `0x00576d70` `CreatureDisplayInfoExtra_dbc_Copy`, `0x00576fa0` `CreatureDisplayInfo_dbc_Copy`, `0x005aa400` `NetClient_StoreStatusAndLog`, `0x005aaa50` `NetClient_LogStatusCodeFlagOff`, `0x005ab490` `ClientServices_GetNetConnection`, `0x005abd20` `CharCreate_ResponseStringForCode`, `0x005abd50` `Add0x45_To_006c9ae0`, `0x00648460` `SFile_ReadSyncOrEnqueueByKind`, `0x0064a5a0` `SStr_CopyCapped`, `0x0064a6f0` `SStr_Len`, `0x00703bf0` `FrameScript_GetText`, `0x00703e50` `FrameScript_SignalEvent`, `0x00703f50` `FrameScript_SignalEventArgs`, `0x00710620` `M2Model_StoreMatrixAtBc`.

Also not entered, with no address in the inbox: `M2Model_SetGeosetRange`, `M2Model_RebuildAndClearDirty`, `M2Scene_ReleaseNode0IfField318`, `M2Scene_ReleaseNode1IfField318`, `Table_c0dee0_DerefWordIndex`, `CharComponent_AllocInitBands`, `CSimpleModel_EnsureM2Scene`, `M2Scene_CreateModel`, `CharComponent_LoadFromRecord`, `UnitModel_StoreFields70And78`, `WEntity_StorePair3bc`, `CommandOpcode`, `Item_LoadWeaponOrShieldObjectComponent`, `CharComponent_MapEquipSlotToDisplay`, `GuildStats_CopyFiveFields`, `CharComponent_LoadGuildTabardTextures`, `CharSelect_ApplyGhostColors`, `M2Model_Release`, `M2_ReplaceTexturesFromTriplePath`, `WorldFrame_FillDayNight_Ptr`, `WorldFrame_SwapGhostDword`, `M2Model_LinkAt1ccAndIncRef`, `CM2Model_RequireTexturesAndChildren`, `ConsoleClient_WriteLine`, `thunk_SFile2_OpenFile`, `ItemDisplayInfo_dbc_Construct`.
