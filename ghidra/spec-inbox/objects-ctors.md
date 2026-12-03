# objects-ctors

Dword index `N` is the this-relative index used below. Where this note gives a byte offset, that offset is the measured one. A stored image pointer is a measured store, not a class layout. No vtable is attached to any pointer run. Switch values are the numeric values only. Strings are cited by address and are not quoted.

## Link nodes

Several inits write the same 3-dword node. Stride is 3 dwords, `0xc` bytes. The first of the three is the sibling dword. For each step: store 0 in the three dwords, then store the address of the second dword into the second dword, and store that address with bit 0 set into the third dword. A function that states a different store order is transcribed with that order. `CGObject_C_SelfLink` is a separate callee and was not entered; its address was not stated.

## ObjectMgr_RebuildUpdateFields

`ObjectMgr_RebuildUpdateFields` at `0x00466c70`. Size was not stated; this address is not in the constructors manifest. Fastcall. The switch is on the first argument, the type value. A value other than 0 through 7 returns without a clear. There is no separate failure value beyond that return.

After the case, it zeros `(size >> 2)` dwords starting at the clear pointer. A following byte-clear loop starts its count at 0 and does not run.

- 0: clear pointer `param_2 + 0x110`, size `0x18`. Second argument of `Object_C_BindLiveAndShadow` is `param_2 + 0x128`. That callee was not entered; its address was not stated. Other arguments were not stated.
- 1: clear `param_2 + 0x348`, size `0xc0`, end `param_2 + 0x408`, callee `Item_C_BindFields`. Not entered; address not stated.
- 2: clear `param_2 + 0x6e0`, size `0x1e8`, end `param_2 + 0x8c8`, callee `Container_C_BindFields`. Not entered; address not stated.
- 3: clear `param_2 + 0xe68`, size `0x2f0`, end `param_2 + 0x1158`, callee `Unit_C_BindFieldView`. Not entered; address not stated.
- 4: compare the guid arguments with `TheActivePlayerGetter` at `0x00468550` (not entered). Equal: size `0x1408` and call `ObjectMgr_SetActiveFieldSpill` at `0x00466de0`. The argument list of that call was not stated. Not equal: size `0x798` and store 0 at `param_2 + 0x1c68`. Clear pointer is `param_2 + 0x1d70`. The end pointer passed to `ObjectMgr_PlayerFieldsAt2f0` is `param_2 + 0x1d70 + size`. That callee was not entered; its address was not stated.
- 5: clear `param_2 + 0x288`, size `0x68`, end `param_2 + 0x2f0`, callee `GameObject_C_BindFieldView`. Not entered; address not stated.
- 6: clear `param_2 + 0x1a0`, size `0x40`, end `param_2 + 0x1e0`, callee `DynamicObject_C_BindFieldPtrs`. Not entered; address not stated.
- 7: clear `param_2 + 0x2b8`, size `0x98`, end `param_2 + 0x350`, callee `Corpse_C_BindFieldPtrs`. Not entered; address not stated.

`ObjectMgr_SetActiveFieldSpill` at `0x00466de0` was read. Size was not stated. It calls `ObjectMgr_SelfPlayerFieldCount` (not entered; address not stated) and stores `param_1 + 0x3178 + (that return * 4)` at `param_1 + 0x1c68`. It does not store a constant `0x42c8`.

## TheConstructorDispatch

`TheConstructorDispatch` at `0x00466a20`, size 180. Reads the dword at `param_2 + 0x14` and switches on it. No case 0. A value other than 1 through 7 returns without a call.

- 1: `Item_C_InitStatsBytesAndLinks` at `0x005d81f0`, then return. Does not call `0x00613e10`.
- 2: `Item_C_ConstructStats74Links` at `0x005d7730`, then return. Does not call `0x00613e10`.
- 3: `Unit_C_InitSlotsB6_HealthFlag2` at `0x005fad50`, then `Object_C_ActivateAlreadyActive` at `0x00613e10`.
- 4: `Ctor_80af78_TradeSkillLine_Active71` at `0x005dd2e0`, then `0x00613e10`.
- 5: `GameObject_C_ConstructByType` at `0x005f6f30`, then `0x00613e10`.
- 6: `DynamicObject_C_InitTenLinkSlots` at `0x005d5140`, then `0x00613e10`.
- 7: `Corpse_C_InitThirtyTwoLinkSlots` at `0x005d6050`, then `0x00613e10`.

Arguments of those case calls were not restated beyond the callees named here.

## Object_C_ActivateAlreadyActive

`Object_C_ActivateAlreadyActive` at `0x00613e10` was read. Size was not stated. Returns void.

Reads dword index `0x37` and dword index `0x36`. If both are 0 and virtual `+0x28` returns nonzero: call virtual `+0x28` again with argument 0, pass that to `M2Scene_CreateModel` (not entered; address not stated), pass the result to `UnitVis_SetModelAtD8` (not entered; address not stated), then `M2Model_Release` (not entered; address not stated). Arguments of the first virtual `+0x28` call were not stated.

Then `ObjectMgr_GetDwordAtC8` (not entered; address not stated). If it returns nonzero, return. If it returns 0 and dword index `0x38` is nonzero, call `HText_FormatOrError57` (not entered; address not stated) with 1, 2, the string address `0x0086127c`, and the two guid dwords at `this[2]`, then return. That string is not quoted. If index `0x38` is 0: a local starts at 0. Read the dword at `this[2] + 8`. If `(that dword >> 5) & 1` is set, the local becomes `0xb`. Else if `(that dword >> 6) & 1` is set, the local becomes 2. Call `WEntity_InitSentinelTimesAndFlag8000` (not entered; address not stated) with 0, the guid low, the guid high, 0, and that local. Store the return at index `0x38`. Then `UnitVis_ComposeModelMatrixAt30` (not entered; address not stated) with 0.

## Item_C_InitStatsBytesAndLinks

`Item_C_InitStatsBytesAndLinks` at `0x005d81f0`, size 213. Returns the this pointer. No failure return was stated.

Calls `CGObject_C_InitFieldsAndLink` (not entered; address not stated) with the two arguments. Stores pointer `0x0080ae24` at index `0x44`. Then `0x2a` nodes. The sibling dword starts at index `0x47` (offset `0x11c`). The self-link dword starts at index `0x48` (offset `0x120`). Then store 0 at indexes `0xc5`, `0xc8`, and `0xd0`. Store pointer `0x0080ada8` at index 0 and pointer `0x0080ada0` at index `0x44`. Call `ObjectMgr_UnlinkLookedUpField34` (not entered; address not stated) with the two guid dwords at `this[2]`. Then five byte stores, each the return of a callee that was not entered (addresses not stated):

- low byte of index `0xc6` (offset `0x318`): `ItemStats_GetClass`
- offset `0x319`: `ItemStats_GetSubClass`
- offset `0x31a`: `ItemStats_GetMaterial`
- offset `0x31b`: `ItemStats_GetInventoryType`
- low byte of index `0xc7` (offset `0x31c`): `ItemStats_GetSheatheType`

Then store 0 into 7 dwords starting at index `0xc9` (offset `0x324`) through index `0xcf`.

## Item_C_ConstructStats74Links

`Item_C_ConstructStats74Links` at `0x005d7730`, size 148. Returns the this pointer. No failure return was stated.

Calls `0x005d81f0` first. Then `0x4a` nodes. Sibling starts at index `0xd4` (offset `0x350`). Self-link starts at index `0xd5`. Then:

- index `0x1b4` = guid low at `this[2]`
- index `0x1b5` = guid high at `this[2]`
- index `0x1b2` = the dword at the pointer `this[0xd2]`
- index `0x1b3` = that pointer plus 8
- low byte of index `0x1b6` = 0
- index 0 = pointer `0x0080ac88`
- index `0x44` = pointer `0x0080ac84`

## Item_C_Create

`Item_C_Create` at `0x005d8400`, size 37. Calls `Object_C_CreateBase` at `0x00613af0` with the three arguments, then `Item_C_RequestCache` at `0x005d8300` (not entered). Does not compare the third argument. Returns void.

## Unit_C_InitSlotsB6_HealthFlag2

`Unit_C_InitSlotsB6_HealthFlag2` at `0x005fad50`, size 1137. Returns the this pointer. No failure return was stated.

Calls `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Stores the address of index `0x26a` (offset `0x9a8`) at index `0x46` (offset `0x118`). Then `0xb6` nodes. Sibling starts at index `0x47` (offset `0x11c`). Self-link starts at index `0x48`. The node body zeros the self-link dword, sets the second dword to `address | 1`, zeros the sibling, then stores the self-link address into the self-link dword. Store 0 at index `0x269` (offset `0x9a4`).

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

Store pointer `0x0080c4f8` at index 0. Call `Unit_C_CopyPairE8_ThenTickIfFlag` (not entered; address not stated) with `param_3` and 0. Zero `0x30` dwords at index `0x2d6`. If the float at `this[0x44] + 0x40` divided by the float at `this[0x44] + 0x58` is below the dword at `0x0080679c`, and `Unit_C_IsDeadOrGhost` (not entered; address not stated) returns 0, call `Unit_C_SetHealthFlag2IfPresent` (not entered; address not stated). Zero the same `0x30` dwords at index `0x2d6` again. Store 0 at `0x34d` and `0x34e`. Zero 8 dwords at index `0x308`. Then `index 0x356 = index 0x356 & 0xffff7fff`. Store `0xffffffff` at index `0x309`.

## Player_C_UnitCreate

`Player_C_UnitCreate` at `0x005fb880`, size 721. Returns void. The last argument is the update-type byte forwarded from create. No failure return was stated.

Calls `Unit_C_CacheDisplayInfo` (not entered; address not stated) first. If `(dword at this[2] + 8 >> 4 & 1) == 0` and the dword at `this[0x44] + 0x40` is below 1: call `Liquid_CopySurfaceIfBit20` (not entered; address not stated). If that returns nonzero, call virtual `+0x14` and compare. The compare uses float index `0x297` times the dword at `0x008012cc`, against a float from that virtual return. If that compare is true and the dword at `this[0x44] + 0xa0` has bit `0x80`, bit `0x08`, or bit `0x800` set, call `Movement_EnterSwimOrSpline2c9` (not entered; address not stated). The locals of that liquid call were not given record offsets.

Then `Object_C_CreateBase` at `0x00613af0` with the three arguments. Then these calls, not entered and addresses not stated, in order: `CameraClip_SetAttachIfCameraGuid` with the guid and indexes `0x278` and `0x279`; `UnitModel_StoreAnimGuids` with index `0x36`; if index `0x2cd` is nonzero, `M2_ReplaceTexturesFromTriplePath` with index `0x2cf`; `Player_C_CopyDisplayFields`; `Unit_StoreListenerIdCbcOrFadeE04`. If index `0x34c` is nonzero, `CharComponent_ReleaseModelThenChunk` (not entered; address not stated) and store 0 at `0x34c`. Store 1 at `0x333` and at `0x334`. `Unit_C_ApplyNativeDisplayCollision` (not entered; address not stated) with 1.

If the zero-extended byte at `this[0x44] + 0x78` is less than or equal to `DAT_00c0dee4`, load the row at `DAT_00c0dee0 + byte * 4`. If that row is nonzero, store the dword at row `+0x34` into index `0x2c6`.

Call virtual `+0x3c` with 0. If the dword at `this[0x44] + 0x40` is below 1: store the second argument at index `0x32d`, call `CEffect_DrainListAtB4` (not entered; address not stated) and `Unit_C_PlayDeathThud` (not entered; address not stated). Else if the dword at `this[0x44] + 0x1fc` is above 0, call `Unit_C_CreateMountModelAndAnim5b` (not entered; address not stated).

If the low byte of the last argument is nonzero and `(dword at this[2] + 8 >> 4 & 1) == 0`, store 9 at index `0x307`.

Then, not entered and addresses not stated: `Unit_C_SelectAnimThenPlayOrCamera` with `0xffffffff`; `Player_C_QueryUnitQuestAndTaxi`. If `ObjectMgr_GetDwordAtC8` returns 0 and `Liquid_CopyIdAtDC` returns nonzero, store a local at index `0x318`. The write into that local was not visible. Its source is not stated. Both of those callees were not entered; addresses were not stated except as already noted for `ObjectMgr_GetDwordAtC8`.

Then virtual `+0x18`, and `Unit_BiasStoreC98ClearFour` (not entered; address not stated) with that float. Then `TheActivePlayerGetter` at `0x00468550` (not entered) is called with `0x90` and the result is passed to `TheTypedLookup` (not entered; address not stated). If that returns nonzero, compare the guid at `this[2]` with a pair loaded from the looked-up object. When the looked-up object's guid equals `TheActivePlayerGetter`, the pair is the two dwords at `looked_up + 0xe68 + 0x830` and `+0x834`. Otherwise the pair is 0, 0. If the guid matches that pair, call `Player_C_EnterFarSight` (not entered; address not stated) with this.

Then, not entered and addresses not stated, except the thunk: `Player_C_RefreshPlateMask`, `FieldC7c_ReplaceViaDescriptorCreate`, `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010` (not entered), `Unit_C_SetLiquidBits20Or40AtC58` with that tick, `Unit_C_ApplyOccupiedAuraSlots`, `Unit_C_SetD58_10000BloodOrTalk`.

## Ctor_80af78_TradeSkillLine_Active71

`Ctor_80af78_TradeSkillLine_Active71` at `0x005dd2e0`, size 530. Returns the this pointer. No failure return was stated. Calls `0x005fad50` first.

Then `0x12a` nodes starting at index `0x39c` (offset `0xe70`), using `CGObject_C_SelfLink` (not entered; address not stated) after zeroing the three dwords. Store `0xffffffff` at index `0x71b` (offset `0x1c6c`). Store 0 at index `0x71c`.

These callees were not entered; addresses were not stated: `TRADESKILLLINE_InitHashSlot`, `ZeroFourDwords_Slots0to3`, `TSExplicitList_TRADESKILLLINE_UnlinkAll`, `TRADESKILLLINE_InitLinkSentinel`, `InitNode_Dddddddd_SelfLinkOr1`, `NoCallee_35`, `Player_RebindLearnedSpellBase`, `Relink_ParamPlus4_SelfOr1`, and `Crt_ZeroFourDwords`. Placement against a store is stated only where the following sentences place the call. `TRADESKILLLINE_InitHashSlot`, `ZeroFourDwords_Slots0to3`, and `Relink_ParamPlus4_SelfOr1` are not placed against a store here.

Store pointer `0x0080b044` at index `0x71d`. Store 0 at index `0x721`. If index `0x71e` is not `0xc`, call the unlink-all callee and store `0xc` at `0x71e`, then the link-sentinel callee. Store `0xffffffff` at `0x726`. After `InitNode` and `NoCallee_35`, store pointer `0x0080b034` at `0x727` and 0 at `0x72b`. `Player_RebindLearnedSpellBase` is called with `0xc`. Store `0xffffffff` at `0x730`, 0 at `0x732`, 0 at `0x733`, 0 at `0x731`. Then four calls of `Crt_ZeroFourDwords`.

Store 0 at `0x748`, `0x74a`, and `0x74b`. Store 0 in the low byte of `0x74c`. Copy the guid at `this[2]` to indexes `0x750` and `0x751`. Store 1 in the low byte of `0x752`. Store `0x71` at index `0x74e` when the guid equals `TheActivePlayerGetter` at `0x00468550` (not entered), else store 0. Store `this[0x39a] + 0x4a8` at index `0x74f`. Store pointer `0x0080af78` at index 0.

If `DAT_00c0dee4` is below the zero-extended byte at `this[0x44] + 0x78`, use 0 as the row. Else the row is the dword at `DAT_00c0dee0 + byte * 4`. Store the dword at `row + 0x1c` into index `0x27`. A zero row still loads that dword.

If the guid equals `TheActivePlayerGetter`, walk `u` from 0 by `0xc` while `u < 0x2550`. The pointer is the dword at index `0x71a` plus `u`. This function does not store index `0x71a`. If that pointer is 0, skip the three stores. If it is nonzero: store 0 at pointer `+4`, store 0 at pointer `+8`, store the address of pointer `+4` at pointer `+4`, store 0 at pointer `+0`, store `(address of pointer + 4) | 1` at pointer `+8`.

## ObjectMgr_CreatePlayer

`ObjectMgr_CreatePlayer` at `0x005debe0`, size 167. No failure return was stated. Store the zero-extended byte at `this[0x44] + 0x210` into index `0x75a` (offset `0x1d68`). That byte is not the update-type argument. Then `Player_C_UnitCreate` with the three arguments. Then, not entered and addresses not stated: `Object_C_GetNameOrUnknown` with 0, `Player_C_ApplyEquippedTabard`, `Player_C_AutoGuildRecruitment`, virtual `+0x3c` with 0, `PartyFrame_RequestStatsOrEnable` with 1, `Group_SendPartyMemberStats` with 1. If the guid at `this[2]` does not equal `TheActivePlayerGetter` at `0x00468550` (not entered), call `Player_C_DiffApplyPartyOrRaidStats` (not entered; address not stated). If it does equal the getter, call `Player_C_InitLocalPlayer` (not entered; address not stated).

## GameObject_C_Create

`GameObject_C_Create` at `0x005f7c40`, size 349. Calls `Object_C_CreateBase` with the three arguments. Stores float `0x3f800000` at indexes `0x86`, `0x8b`, `0x90`, and `0x95` (offsets `0x218`, `0x22c`, `0x240`, `0x254`). Passes the last argument, the update-type byte, to virtual `+0x5c` of the pointer at index `0x84` (offset `0x210`). That slot was not entered. This function does not otherwise compare the byte. Return value was not stated.

## GameObject_C_ConstructByType

`GameObject_C_ConstructByType` at `0x005f6f30`, size 1946. Returns the this pointer.

Calls `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Then `0x14` nodes starting at index `0x46` (offset `0x118`), using `CGObject_C_SelfLink` (not entered; address not stated). Store 0 at indexes `0x82`, `0x83`, `0x84`, `0x85`, `0x87`, `0x88`, `0x89`, `0x8a`, `0x8c`, `0x8d`, `0x8e`, `0x8f`, `0x91`, `0x92`, `0x93`, `0x94`, `0x98` through `0x9d`, `0xa0`, and `0xa1`. Store `0x3f800000` at `0x86`, `0x8b`, `0x90`, and `0x95`. Store the dword at `this[0x44] + 0x20` into index `0x9f`. Store pointer `0x0080c330` at index 0. Call `ObjectMgr_UnlinkLookedUpField34` (not entered; address not stated) with the guid. Copy four dwords from `param_3 + 0x24`, `+0x28`, `+0x2c`, and `+0x30` into `this[0x44] + 0x24`, `+0x28`, `+0x2c`, and `+0x30`. If `(byte at param_3 + 0xd8) & 2` is set, store `(dword at param_3 + 0xf0) - param_2` at index `0x9e`.

Switch on the dword at `this[0x44] + 0x3c`. Each listed case calls `SMem3_AllocThenZeroIfFlag8` (not entered; address not stated) with the size below, the string address `0x00860890`, a line constant, and 0. That string is not quoted. If the alloc returns nonzero, call the catalog constructor with this, store the return at index `0x84`, and return. If the alloc returns 0, store 0 at index `0x84` and return. There is no case `0x15`. Any other value, including `0x15`, stores the pointer `0x00c4d840` at index `0x84`, calls `HText_FormatOrError57` (not entered; address not stated) with 1, 2, the string address `0x00860970`, and that dword, and returns. That string is not quoted.

Case, size, line, callee. Those constructors were not entered; addresses were not stated.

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

## DynamicObject_C_InitTenLinkSlots

`DynamicObject_C_InitTenLinkSlots` at `0x005d5140`, size 159. Returns the this pointer. No failure return was stated. Calls `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Then 10 nodes. Sibling starts at index `0x46` (offset `0x118`). Self-link starts at index `0x47`. Store 0 at indexes `0x66` and `0x67`. Store pointer `0x0080aa80` at index 0. Store `0x3f800000` at index `0x65` twice, once before and once after the next copies. Copy four dwords from `param_3 + 0x24`, `+0x28`, `+0x2c`, and `+0x30` into `this[0x44] + 0x14`, `+0x18`, `+0x1c`, and `+0x20`. Then `index 0x64 = index 0x64 & 0xfffffffc`.

## DynamicObject_C_Create

`DynamicObject_C_Create` at `0x005d5420`, size 283. Calls `Object_C_CreateBase` with the three arguments. Does not compare the last argument. Return value was not stated.

If the dword at `this + 0xdc` is 0, use the dword at `this + 0xd8` instead. If that pointer is nonzero, call `CEffect_StoreTriple1f4` and `UnitModel_StoreFields70And78` (not entered; addresses not stated) with the guid at `this + 8`. Then `Unit_Slot9AllocSpawnStore198ThenOpenSound19c` (not entered; address not stated). If the byte at the second dword of the pointer at `this + 0x110` equals 2, and the 8 bytes at that pointer equal `TheActivePlayerGetter` at `0x00468550` (not entered): call `TheTypedLookup` (not entered; address not stated) with `0x7d`. If that returns nonzero, load a guid pair from `looked_up + 0xe68 + 0x830` and `+0x834` when the looked-up guid equals the getter, else 0, 0. If the guid at `this + 8` equals that pair, call `Player_C_EnterFarSight` (not entered; address not stated).

## Corpse_C_InitThirtyTwoLinkSlots

`Corpse_C_InitThirtyTwoLinkSlots` at `0x005d6050`, size 175. Returns the this pointer. No failure return was stated. Calls `CGObject_C_InitFieldsAndLink` (not entered; address not stated). Then `0x20` nodes. Sibling starts at index `0x46` (offset `0x118`). Self-link starts at index `0x47`. Store 0 at indexes `0xa6`, `0xa7`, `0xa8`, `0xa9`, `0xac`, and `0xad`. Store `0x3f800000` at index `0xaa`. Store 0 in the low byte of index `0xab`. Store pointer `0x0080ab80` at index 0. Copy `param_3 + 0x24`, `+0x28`, and `+0x2c` into `this[0x44] + 0xc`, `+0x10`, and `+0x14`. Copy `param_3 + 0x30` into `this[0x44] + 8`.

## Corpse_C_Create

`Corpse_C_Create` at `0x005d6260`, size 729. Calls `Object_C_CreateBase`. Does not compare the last argument. Return value was not stated.

Let a local start as index `0x36`. If `(byte at this[0x44] + 0x74) & 1` is clear: call `CharComponent_AllocInitBands` (not entered; address not stated) and store the return at index `0xa7`. Build a local record and call `CModelRecord_IncRef` then `CharComponent_LoadFromRecord` (not entered; addresses not stated). The record's unnamed dwords, in the order stored, are 0, then later 1, `0x65`, `0xc9`, `0x12d`, `0x2be`, `0x191`, `0x1f5`, `0x259`, `0x321`, `0x385`, `0x3e9`, `0x44d`, `0x4b1`, `0x515`, `0x579`, `0x5dd`. Two bytes in that record are stored as 0. Seven more fields are the zero-extended bytes at `this[0x44] + 0x69`, `+0x6a`, `+0x6b`, `+0x6c`, `+0x6d`, `+0x6e`, and `+0x6f`, in the order `0x69`, `0x6a`, `0x6b`, `0x6c`, `0x6d`, `0x6e`, `0x6f`. One field is the local that started as index `0x36`. Those bytes are not named.

Call virtual `+0x14`. Store the byte returned by `Corpse_C_HeightOverZ` (not entered; address not stated) in the low byte of index `0xab`. If that byte is 0, a local is 6, else `0x84`. Call `CommandOpcode` (not entered; address not stated) with `0xffffffff`, that local, `0xffffffff`, 0, float `0x3f800000`, 1, 1.

If index `0xa7` is nonzero, loop an index from 0 while it is below `0x13`. The dword is at `this[0x44] + 0x1c + index * 4`. Let the low 24 bits be `slot`. If `slot` is less than or equal to `DAT_00c0dc14` and the pointer at `DAT_00c0dc10 + slot * 4` is nonzero and the index is not `0x11`: if the index is `0xf` or `0x10`, call `TheTypedLookup` (not entered; address not stated) with the full dword and `0xa3`. If that returns nonzero, call `ItemStats_GetInventoryType` and `ItemStats_GetSheatheType` and `Item_LoadWeaponOrShieldObjectComponent` (not entered; addresses not stated). The inventory compare against `0xe` selects an argument 1 or 0. If the index is 0 and `(byte at this[0x44] + 0x74) & 8` is set, skip the display call. If the index is `0xe` and that byte's bit `0x10` is set, skip it. Otherwise call `CharComponent_MapEquipSlotToDisplay` (not entered; address not stated). If the index is `0x12` and bit 0 of the dword at the row plus `0x24` is set, call `Corpse_C_ApplyTabard` (not entered; address not stated) with 1.

If `Object_DynFlagsBit0` (not entered; address not stated) returns nonzero, call `SpellVisual_CreateModelIfField2b4Empty` (not entered; address not stated). If `(byte at this[0x44] + 0x74) & 1` is clear and the 8 bytes at `this[0x44]` equal `TheActivePlayerGetter` at `0x00468550` (not entered), call `Corpse_C_StoreCreatePair` (not entered; address not stated) with the guid at `this[2]`.

## Object_C_CreateBase

`Object_C_CreateBase` at `0x00613af0`, size 78. ORs 4 into the dword at `this + 0xe4`. Calls virtual `+0x68`. A nonzero result becomes `0x7d0`. A zero result stays 0. Passes that to virtual `+0x6c`. Passes the returned float to `0x00614f80` (not entered). Stores virtual `+0x1c`'s float at `this + 0x90`. Stores 0 at `this + 0xa0`. Returns with `ret 0xc` and does not read its three stack arguments. No failure return was stated.

Not entered: 0x00468550, 0x006139a0, 0x005d8300, 0x005d9f30, 0x005d9f90, 0x005da110, 0x005d9ff0, 0x005da170, 0x00468270, ObjectMgr_SelfPlayerFieldCount, the bind callees inside 0x00466c70, the type constructors inside 0x005f6f30, and every callee this note marks not entered whose address was not stated.
