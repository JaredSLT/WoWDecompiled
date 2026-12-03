# types-06

## 0x00850054 NTempest::CFacet

`CFacet_ResizeStorage` at `0x005138b0`, size 190. `NTempest_CFacet_GrowArray` at `0x006742d0`, size 347.

no constant allocation. Both pass a count times `0x34`.

## 0x008536ec TSExplicitList<UIADDON>

`TSExplicitList_UIADDON_Realloc` at `0x00523440`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x00853ab8 TSExplicitList<ADDONSTATE>

`TSExplicitList_ADDONSTATE_Grow` at `0x00523080`, size 319. `TSExplicitList_ADDONSTATE_Realloc0xc` at `0x005232d0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00853b44 TSExplicitList<UIADDON::METADATA>

`TSExplicitList_UIADDON_METADATA_Grow` at `0x00522f40`, size 319. `TSExplicitList_UIADDON_METADATA_Realloc` at `0x005231c0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00853e4c TSExplicitList<PLAYERPORTRAIT>

`TSExplicitList_PLAYERPORTRAIT_Grow` at `0x00527dc0`, size 319. `TSExplicitList_PLAYERPORTRAIT_Realloc` at `0x00528470`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00853e8c TSExplicitList<UNITPORTRAIT>

`TSExplicitList_UNITPORTRAIT_Grow` at `0x00527f00`, size 319. `TSExplicitList_UNITPORTRAIT_Realloc` at `0x00528580`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00853ec8 TSExplicitList<ITEMPORTRAIT>

`TSExplicitList_ITEMPORTRAIT_Grow` at `0x00528690`, size 319. `TSExplicitList_ITEMPORTRAIT_Realloc` at `0x005287d0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00855670 NETCLIENTNODE

`NetClient_DestroyAndUnlinkNode` at `0x00537590`, size 101.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x00855780 NETEVENTQUEUENODE

`NetInternal_FreeEventQueue` at `0x00538700`, size 130.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x00855a60 DBCACHECALLBACK

`DBCache_CreatureStats_C_GetOrRequest` at `0x00556aa0`, size 515. `DBCache_GameObjectStats_C_GetOrRequest` at `0x00558560`, size 534. `ItemNameCache_GetOrQuery` at `0x00559fe0`, size 515. `ItemStats_GetOrQuery` at `0x0055ba30`, size 534. `NPCText_GetOrQuery` at `0x0055d530`, size 534. `GuildStats_GetOrQuery` at `0x00560e30`, size 534. `QuestCache_GetOrQuery` at `0x00562a40`, size 534. `PageText_GetOrQuery` at `0x00564730`, size 534. `PetNameCache_GetOrQuery` at `0x00566240`, size 515. `PetitionCache_GetOrQuery` at `0x00567d60`, size 534. `ItemTextCache_FindOrRequest` at `0x00569980`, size 534. `DBCache_Wdb8_CancelCallback` at `0x0056bc80`, size 298.

Each of `0x00556aa0`, `0x00558560`, `0x00559fe0`, `0x0055ba30`, `0x0055d530`, `0x00560e30`, `0x00562a40`, `0x00564730`, `0x00566240`, `0x00567d60`, and `0x00569980` passes the constant `0x20` to `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` with the name. Stores into that block, measured in `0x00556aa0` and the same displacements in the other ten:

- `+0x0` at_0x0
- `+0x4` pointer
- `+0x8` at_0x8
- `+0x10` at_0x10
- `+0x14` at_0x14
- `+0x18` at_0x18

`+0x0` is stored as 0. `+0x4` is stored as 0 and is the next link these functions load, with bit 0 tested. `+0x8` receives the fourth argument. `+0x10` and `+0x14` receive the two uint32 values at the third argument. `+0x18` receives the fifth argument. No store is past `0x20`. `+0xc` and `+0x1c` are not stored. The allocating paths return 0. `DBCache_ZeroCallbackLinks` at `0x0056d0d0` and `DBCache_SpliceCallbackNode` at `0x0056d0e0` are not entered. `0x0056bc80` frees a block of this name and does not allocate.

## 0x00855aa0 TSExplicitList<DBCache<CreatureStats_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_CreatureStats_C_Grow` at `0x00571ab0`, size 319. `TSExplicitList_DBCACHEHASH_CreatureStats_C_Realloc` at `0x00572af0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00855c10 TSExplicitList<DBCache<GameObjectStats_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_GameObjectStats_C_Grow` at `0x00571bf0`, size 319. `TSExplicitList_DBCACHEHASH_GameObjectStats_C_Realloc` at `0x00572c00`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00855cd8 TSExplicitList<DBCache<ItemName_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_ItemName_C_Grow` at `0x00571d30`, size 319. `TSExplicitList_DBCACHEHASH_ItemName_C_Realloc` at `0x00572d10`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00855da0 TSExplicitList<DBCache<ItemStats_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_ItemStats_C_Grow` at `0x00571e70`, size 319. `TSExplicitList_DBCACHEHASH_ItemStats_C_Realloc` at `0x00572e20`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00855e60 TSExplicitList<DBCache<NPCText>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_NPCText_Grow` at `0x00571fb0`, size 319. `TSExplicitList_DBCACHEHASH_NPCText_Realloc` at `0x00572f30`, size 264.

no constant allocation. Both pass a count times `0xc`.

Not entered: 0x00417bd0, 0x00418190, 0x00418370, 0x00556670, 0x00556690, 0x00558160, 0x00559bf0, 0x0055b630, 0x0055d100, 0x00560a00, 0x00562610, 0x00564300, 0x00565e50, 0x00567960, 0x00569550, 0x0056b020, 0x0056d0d0, 0x0056d0e0, 0x0056d190, 0x0056d310, 0x0056d490, 0x0056d610, 0x0056d790, 0x0056da90, 0x0056dc10, 0x0056dd90, 0x0056df10, 0x0056e090, 0x0056e210, 0x005ab630, 0x0063cd50, 0x006462e0, 0x00646430
