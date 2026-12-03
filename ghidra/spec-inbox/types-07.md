# types-07

## 0x00855f08 TSExplicitList<DBCache<NameCache>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_NameCache_Grow` at `0x005720f0`, size 319. `TSExplicitList_DBCACHEHASH_NameCache_Realloc` at `0x00573040`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00855fb8 TSExplicitList<DBCache<GuildStats_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_GuildStats_C_Grow` at `0x00572230`, size 319. `TSExplicitList_DBCACHEHASH_GuildStats_C_Realloc` at `0x00573150`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00856068 TSExplicitList<DBCache<QuestCache>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_QuestCache_Grow` at `0x00572370`, size 319. `TSExplicitList_DBCACHEHASH_QuestCache_Realloc` at `0x00573260`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00856118 TSExplicitList<DBCache<PageTextCache_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_PageTextCache_C_Grow` at `0x005724b0`, size 319. `TSExplicitList_DBCACHEHASH_PageTextCache_C_Realloc` at `0x00573370`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x008561c8 TSExplicitList<DBCache<PetNameCache>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_PetNameCache_Grow` at `0x005725f0`, size 319. `TSExplicitList_DBCACHEHASH_PetNameCache_Realloc` at `0x00573480`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00856278 TSExplicitList<DBCache<CGPetition>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_CGPetition_Grow` at `0x00572730`, size 319. `TSExplicitList_DBCACHEHASH_CGPetition_Realloc` at `0x00573590`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x00856328 TSExplicitList<DBCache<ItemTextCache_C>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_ItemTextCache_C_Grow` at `0x00572870`, size 319. `TSExplicitList_DBCACHEHASH_ItemTextCache_C_Realloc` at `0x005736a0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x008563e0 TSExplicitList<DBCache<WardenCachedModule, CWardenKey, 2>::DBCACHEHASH>

`TSExplicitList_DBCACHEHASH_WardenCachedModule_Grow` at `0x005729b0`, size 319. `TSExplicitList_DBCACHEHASH_WardenCachedModule_SetCapacity` at `0x005737b0`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0085ab40 NTempest::C2Vector

`C2Vector_FreeStorage` at `0x005960a0`, size 23. `C2Vector_Copy` at `0x00690e50`, size 113. `C2Vector_C3Vector_AtexitFreeElements` at `0x006ceab0`, size 256.

no constant allocation. `0x00690e50` passes a count times `8`. `0x005960a0` and `0x006ceab0` only free this name.

## 0x0085aca0 TSExplicitList<CGxDeviceOpenGl::FRAMEBUFFEROBJECT>

`TSExplicitList_FramebufferObject_Grow` at `0x00590390`, size 319. `TSExplicitList_FramebufferObject_SetCapacity` at `0x00590520`, size 264.

no constant allocation. Both pass a count times `0xc`.

## 0x0085b080 TSExplicitList<CGxShader>

`TSExplicitList_CGxShader_SetCapacity` at `0x005979b0`, size 264.

no constant allocation. The byte count passed with the name is `param_2 * 0xc`.

## 0x0085b0b8 CGxShaderParam

`CGxShaderParam_LoadFromStream` at `0x00598180`, size 413. `CGxShaderParam_list_destroy` at `0x00598410`, size 301.

`0x00598180` passes the constant `200` (`0xc8`) to `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` with the name. That function does not store a constant displacement from the returned pointer. `CGxShaderParam_InitEmptyLinks` at `0x00597b20` and `CGxShaderParam_CopyConstsSetFlag` at `0x00597cd0` are not entered. `0x00598410` frees pointers it loaded from its parameter and does not pass a constant size. Stores in `0x00598410` are into that parameter, not into the freed block, so they are not fields of this allocation.

## 0x0085b0d8 CGxDeviceD3d::GxVertexDecl

`CGxDeviceD3d_Destroy` at `0x00598e10`, size 42.

no constant allocation. The site frees with the name and does not pass a byte count.

## 0x0085d69c Grunt::CdKey::Info

`Grunt_CdKey_AppendInfo` at `0x005ab9b0`, size 292. `Login_SendCdKeyInfo` at `0x005bbad0`, size 1099.

no constant allocation. `0x005ab9b0` passes a count shifted left by 5. `0x005bbad0` only frees this name.

## 0x0085e06c CHARACTER_INFO

`RealmConnection_Destroy` at `0x005b3c20`, size 342. `CHARACTER_INFO_ResizeArray` at `0x005b4840`, size 157.

no constant allocation. `0x005b4840` passes `param_2 * 0x110`. `0x005b3c20` only frees this name.

Not entered: 0x005968f0, 0x00596ce0, 0x00597b20, 0x00597c50, 0x00597cd0, 0x00598090, 0x00598540, 0x00598670, 0x005986b0, 0x005986d0, 0x00598720, 0x006462e0, 0x00646430, 0x00648460
