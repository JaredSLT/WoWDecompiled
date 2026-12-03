# types-05

## 0x00846858 CombatFeedbackSpell

`CombatFeedbackSpell_RttiTeardown` at `0x004b2190`, size 47.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x00846b78 TUTORIALTIMER

`TutorialTimer_ScheduleOrPopup` at `0x004b5390`, size 300. `TutorialTimer_FireDue` at `0x004b5840`, size 159.

`0x004b5390` passes the constant `0x10` to `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` with the name. Stores into that block, all uint32:

- `+0x0` pointer
- `+0x4` pointer
- `+0x8` at_0x8
- `+0xc` at_0xc

`+0x0` and `+0x4` are written as links. `+0x8` receives the uint argument. `+0xc` receives the tick from `thunk_ServerLink_TruncTickOrTsc` at `0x0042c010` (not entered) plus the second argument. No store is past `0x10`. The function returns without a value. `0x004b5840` reads `+0x4`, `+0x8`, and `+0xc`, frees the block, and returns 1. It does not allocate.

## 0x0084717c TSExplicitList<KEYCOMMAND>

`TSExplicitList_KEYCOMMAND_Realloc0xc` at `0x004b9e10`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x00847204 TSExplicitList<KEYBINDING>

`TSExplicitList_KEYBINDING_Realloc0xc` at `0x004b9f20`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x00847850 PetAction

`PetAction_RttiTeardown` at `0x004bc660`, size 47. `PetAction_Resize` at `0x004befd0`, size 133.

no constant allocation. `0x004bc660` only frees. `0x004befd0` passes `param_2 * 4`.

## 0x00847f40 TSExplicitList<FrameScriptObject_Variable>

`TSExplicitList_FrameScriptObject_Variable_SetCapacity` at `0x00705d20`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x0084844c TSExplicitList<WORLDSTATE>

`WorldStateExplicitList_Grow` at `0x004c69d0`, size 319. `WorldStateExplicitList_Realloc` at `0x004c6b10`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0084a21c PlayerForcedReaction

`PlayerForcedReaction_AtexitFree` at `0x004d5260`, size 47.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0084aef8 TSExplicitList<TAXIPATHNODESCLIENT>

`TaxiPathNodesClient_Grow` at `0x004de0c0`, size 319. `TaxiPathNodesClient_Realloc` at `0x004de200`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0084af3c TAXILINE

`TaxiLine_FreeField8` at `0x004dd1b0`, size 23.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0084af54 TAXIROUTELINE

`TaxiRouteLine_GrowBy` at `0x004dd920`, size 232. `TaxiRoute_DestroyLines` at `0x005069b0`, size 171.

no constant allocation. `0x004dd920` passes a count times `0x18`. `0x005069b0` only frees.

## 0x0084ca78 TSExplicitList<MACRONODE>

`TSExplicitList_MACRONODE_Grow` at `0x004f2870`, size 319. `TSExplicitList_MACRONODE_SetCapacity` at `0x004f2a00`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0084cf68 PetitionSignerInfo

`PetitionSignerInfo_AtexitFree` at `0x004f3df0`, size 47.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0084f094 NTempest::CImVector

`CImVector_ResizeStorage` at `0x00503d10`, size 133. `CImVector_FreeData` at `0x005260c0`, size 23. `CGxDeviceOpenGl_Dtor` at `0x0058dfe0`, size 218. `CGxDeviceOpenGl_FreeCImVector` at `0x005921e0`, size 63.

no constant allocation. `0x00503d10` passes `param_2 * 4`. The other three only free.

## 0x0084f434 BFSNODE

`BFSNODE_AllocLinked` at `0x00509b00`, size 230.

`0x00509b00` passes the constant `0x1c` to `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` with the name. Stores into that block, all uint32:

- `+0x0` pointer
- `+0x4` pointer
- `+0x8` at_0x8
- `+0xc` at_0xc
- `+0x10` at_0x10
- `+0x14` at_0x14
- `+0x18` at_0x18

`+0x0` and `+0x4` are written as links. `+0x8` through `+0x14` are stored as 0. `+0x18` is stored as `0xffffffff` (`-1`). No store is past `0x1c`. The returned pointer is the block, or 0 when the allocator returns 0. `BFSNODE_AdjustLink` at `0x0050a0f0` and `BFSNODE_UnlinkAllocLink` at `0x0050a120` are not entered.

Not entered: 0x00401550, 0x0042c010, 0x00458030, 0x004b57f0, 0x004b5eb0, 0x0050a0f0, 0x0050a120, 0x006462e0, 0x00646430, 0x00703f50
