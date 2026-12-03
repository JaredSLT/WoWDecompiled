# types-09

## 0x0085fb7c TSExplicitList<INVENTORYART>

`TSExplicitList_INVENTORYART_Realloc0xc` at `0x005db250`, size 264. The RTTI name at `0x0085fb84` is passed to `SMem3_ReallocCopyZeroTail` and `SMem3_AllocThenZeroIfFlag8` with byte count `param_2 * 0xc`.

no constant allocation.

## 0x00860144 InitialSpellStruct

`Player_C_LearnedSpell` at `0x005e61c0`, size 368, passes `uVar7 * 4`. `Player_C_ReplaceInitialSpell` at `0x005e6330`, size 466, passes `uVar5 * 4`. `InitialSpellStruct_ReallocPtrs` at `0x005f2430`, size 133, passes `param_2 * 4`. The name at `0x0086014c` is on those calls.

no constant allocation.

## 0x008602a0 ITEMSWAP

`Shutdown_FreeGuildSpellItemSwapGlobals` at `0x005e2e60`, size 430, only frees the pointer tagged with the name at `0x008602a8`. No allocator size.

no constant allocation.

## 0x00860740 TSExplicitList<TRADESKILLLINE>

`TSExplicitList_TRADESKILLLINE_Grow` at `0x005f2bd0`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_TRADESKILLLINE_Realloc0xc` at `0x005f2d10`, size 264, passes `param_2 * 0xc`. Name at `0x00860748`.

no constant allocation.

## 0x008607a0 TSExplicitList<PROFICIENCYSPELL>

`TSExplicitList_PROFICIENCYSPELL_Realloc0xc` at `0x005f2e20`, size 264, passes `param_2 * 0xc` with the name at `0x008607a8`.

no constant allocation.

## 0x008608f8 ShipPath<WowClientDB<TaxiPathNodeRec>>::Leg

`ShipPath_ReallocLegs` at `0x005f9ad0`, size 314, passes `uVar2 * 0x4c` with the name at `0x00860900`.

no constant allocation.

## 0x008609c8 ShipPath<WowClientDB<TaxiPathNodeRec>>::Segment

`ShipPath_FreeSegmentBuf` at `0x005f9380`, size 23, only frees. `ShipPath_GrowSegments` at `0x005f99e0`, size 235, passes `uVar6 * 0xc` with the name at `0x008609d0`.

no constant allocation.

## 0x008613dc CPlayerMoveEvent

`CPlayer_DeleteAndClearMoveEvents` at `0x00616910`, size 211, only frees the name at `0x008613e4`.

no constant allocation.

## 0x00862d08 GENERICITEMCACHEDESC

`GenericItemCacheDesc_Shutdown` at `0x00629a90`, size 124, only frees the name at `0x00862d10`.

no constant allocation.

## 0x0086511c TSExplicitList<CVar>

`TSExplicitList_CVar_Realloc0xc` at `0x0063ee10`, size 264, passes `param_2 * 0xc` with the name at `0x00865124`.

no constant allocation.

## 0x0086548c TSExplicitList<CONSOLECOMMAND>

`TSExplicitList_CONSOLECOMMAND_Realloc0xc` at `0x00640b40`, size 264, passes `param_2 * 0xc` with the name at `0x00865494`.

no constant allocation.

## 0x00865978 TSExplicitList<TIMESTAMPSTRUCT>

`TSExplicitList_TIMESTAMPSTRUCT_SetCount` at `0x00644710`, size 264, passes `param_2 * 0xc` with the name at `0x00865980`.

no constant allocation.

## 0x00865b48 TSExplicitList<FILEMAP>

`TSExplicitList_FILEMAP_Grow` at `0x0064a110`, size 319, passes `uVar7 * 0xc`. `TSExplicitList_FILEMAP_SetCount` at `0x0064a2b0`, size 264, passes `param_2 * 0xc`. Name at `0x00865b50`.

no constant allocation.

## 0x008664c0 CMDDEF

`SCmd_FreeDefs` at `0x0064f110`, size 225, only frees the name at `0x008664c8`.

no constant allocation.

## 0x0086667c EVENTREC

`SFile_CompleteRequest` at `0x00653540`, size 286. At `0x006535c3` it pushes the name `0x00866684`, at `0x006535c8` it pushes `0xc`, and at `0x006535ca` it calls `SMem3_AllocThenZeroIfFlag8`.

Size `0xc`.

- `+0x0` pointer. Zero at `0x006535d5`, then a node pointer at `0x006535f6`.
- `+0x4` pointer. Zero at `0x006535d7`, then a node pointer at `0x006535fb`.
- `+0x8` at_0x8. Dword copy at `0x0065360a`.

Not entered: none
