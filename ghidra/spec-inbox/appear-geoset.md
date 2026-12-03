# appear-geoset

Body slots 0, 1, 4, and 7 stay unnamed. Each enable is a base plus the item-display dword that was read, or a constant when no dword is added. `M2Model_EnableOneGeoset` is `0x0047a8a0`. `M2Model_DisableGeosetRange` is `0x0047a880`. `CharComponent_SectionPresent` is `0x004774f0`. Those three were not entered. The second argument of section-present is 0, 1, or 2. Those integers are not slot names.

## CharComponent_SelectItemGeosets

`CharComponent_SelectItemGeosets` at `0x00477520`, catalog name `CharComponent_SelectItemGeosets`, size 817. Reads the byte at `this+10`. If it is 0, returns. Reads nothing further on that path. No failure return.

Otherwise disables geoset range 0 through `0x6a4` and enables constant 0. Then 16 dwords at `this+0x144`, each passed as both ends of `M2Model_SetGeosetRange` (not entered) with a third argument 1.

Section-present of the pointer at `this+0x4c8` with 0: nonzero disables `0x191` through 499 and enables `*(display+0x18)+0x191`. Zero, and section-present of `this+0x4b4` with 0: enables `*(display+0x18)+0x321`.

Dwords at `this+0x26c` for indexes 1 through 6. If all six are 0, and section-present of `this+0x4b0` with 0: enables `*(display+0x18)+0x321`.

Section-present of `this+0x4b4` with 2, or of `this+0x4bc` with 2: disables `0x1f5` through 599, `0x386` through 999, `0x44c` through `0x4af`, and `0x514` through `0x577`. Enables `*(display+0x20)+0x515` from `this+0x4b4` when its section 2 is present, else from `this+0x4bc`.

If neither section 2 is present: section-present of `this+0x4c0` with 0 disables `0x1f5` through 599, enables constant `0x385`, and enables `*(display+0x18)+0x1f5`. Else section-present of `this+0x4bc` with 1 enables `*(display+0x1c)+0x385`. Else enables constant `0x385`.

If neither `this+0x4b4` section 2 nor `this+0x4bc` section 2, and section-present of `this+0x4cc` with 0: enables `*(display+0x18)+0x4b1`.

Byte at `this+0xc` nonzero: enables constant `0x4b1`. If neither section 2 above, also enables constant `0x4b2`.

If neither `this+0x4b4` section 2 nor section-present of `this+0x4cc` with 0: section-present of `this+0x4b0` with 1 enables `*(display+0x1c)+0x3e9`. Section-present of `this+0x4bc` with 0 enables `*(display+0x18)+0x44e`.

Section-present of `this+0x4d0` with 0: disables `0x5dc` through `0x63f` and enables `*(display+0x18)+0x5dd`.

Then `M2Model_RebuildAndClearDirty` (not entered). Item-display dwords read are `+0x18`, `+0x1c`, and `+0x20`. Component pointers are `this+0x4b0`, `+0x4b4`, `+0x4bc`, `+0x4c0`, `+0x4c8`, `+0x4cc`, and `+0x4d0`.

## CharComponent_BuildModelFromEquip

`CharComponent_BuildModelFromEquip` at `0x00472950`, catalog name `CharComponent_BuildModelFromEquip`, size 1855. Reads `DAT_0083856c` and `DAT_00b42140`. If the first is negative or greater than or equal to the second, returns. No failure code.

Locals are initialized to 1, `0x65`, `0xc9`, `0x12d`, `0x2be`, `0x191`, `0x1f5`, `0x259`, `0x321`, `0x385`, `0x3e9`, `0x44d`, `0x4b1`, `0x515`, `0x579`, and `0x5dd`. This body does not pass them to an enable. They are not geoset enables here.

`M2Scene_ReleaseNode0IfField318` and `M2Scene_ReleaseNode1IfField318` (not entered). Stores 0 at `DAT_00b4217c`. If the dword at `DAT_0083856c*0x120+DAT_00b42144+0x110` is 0: `Table_c0dee0_DerefWordIndex` (not entered) returning 0 returns. `*(that+8)==0` returns. Else `CharComponent_AllocInitBands` (not entered) is stored at record `+0x110`.

Bytes read, and left unnamed: uint8 at record `+0x100`, `+0x102`, `+0x103`, `+0x104`, `+0x105`, `+0x106`, and `+0x107`. Byte `+0x101` is not read. These are not named as character-create bytes.

`CSimpleModel_EnsureM2Scene` and `M2Scene_CreateModel` (not entered). `CharComponent_LoadFromRecord` (not entered). `UnitModel_StoreFields70And78`, `WEntity_StorePair3bc`, and `CommandOpcode` with arguments `0xffffffff`, 0, `0xffffffff`, 0, float `0x3f800000`, 1, 1 (not entered).

Loop index 0 through `0x13`. Item id is the dword at `DAT_00b42144+0x50+(index+raceIndex*0x48)*4`. Skip when the id is 0, when the index is `0x11`, when record `+0xfc` has bit `0x400` and the index is 0, or when that dword has bit `0x800` and the index is `0xe`. Indexes 0 and 4 stay unnamed. An id outside 0 through `DAT_00c0dc14` uses a null row. Otherwise the row is `DAT_00c0dc10[id]`. Indexes `0xf` and `0x10` call `Item_LoadWeaponOrShieldObjectComponent` (not entered) with a byte that is 1 when the dword at `DAT_00b42144+0xa0+i*4` equals `0xe`, else 0. Other indexes call `CharComponent_MapEquipSlotToDisplay` (not entered). Index `0x12`, when the row byte at `+0x24` has bit 0 and `GuildStats_CopyFiveFields` (not entered) is nonzero, calls `CharComponent_LoadGuildTabardTextures` (not entered).

If record `+0xfc` has bit `0x2000`, `CharSelect_ApplyGhostColors` (not entered). The id at record `+0xf0` indexes `DAT_00c0de90` capped by `DAT_00c0de94`. That row's dword `+4` indexes `DAT_00c0de68` capped by `DAT_00c0de6c`. A nonzero second pointer and a nonzero record `+0x114` calls `M2Model_Release` (not entered). A model from `*(pointer+8)` is stored at record `+0x114`. When record `+0x114` is nonzero, scale starts as the float at `pointer+0x10` times the float at `row+0x10`. The int at record `+0xf8` indexes `DAT_00c0de7c` when it is from 0 through `DAT_00c0de80`. A nonzero row pointer reads the int at `+8`. That int is not tested against 0. The numerator is 0 when record `+0xf4` is below that int, and otherwise `record+0xf4` minus that int. The span is the int at `row+0x10` minus the int at `row+8`. When the span is below the numerator converted to int, the numerator becomes the span. The scale is then `(float at row+0xc - float at row+4) * ((float)(int)numerator / (float)span) + float at row+4`. This body does not compare the span with 0 before that divide. `M2Model_StoreMatrixAtBc` at `0x00710620` (not entered) is called at `0x00472f94` with the block at `[ebp-0x5c]`. Measured stores: index 0 at `0x00472f20`, index 5 at `0x00472f1d`, and index 10 at `0x00472f15` are that scale. Index 15 at `0x00472f85` is `0x3f800000`. The other twelve dwords are 0. `M2_ReplaceTexturesFromTriplePath` (not entered) runs before that block. Stores byte 0 at record `+0x118`. Increments `DAT_00b42178`.

`WorldFrame_FillDayNight_Ptr` (not entered). If bit `0x2000` is clear, `WorldFrame_SwapGhostDword` (not entered) runs and `DAT_00838574` is stored at `ptr+0x110`. The other arm calls `WorldFrame_SwapGhostDword` and stores `DAT_00838570`. If `*(DAT_00b42174+0x318)` is nonzero, `M2Model_LinkAt1ccAndIncRef` (not entered) with 0, then `M2Model_BuildUnitXformIfScene38` with 0, and if record `+0x114` is nonzero, link again with 1. `CM2Model_RequireTexturesAndChildren` with 1, 1 (not entered). This body does not enable a geoset. CreatureDisplayInfo cells are not read here.

Not entered: 0x0047a8a0, 0x0047a880, 0x004774f0, 0x00710620
