
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMap_InitTerrainChunks(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  RetOnly_387();
  Map_InitChunkVertState();
  CChunkLiquid_ResetGlobals();
  Map_LoadMapObjPixelShaders();
  Map_CreateVBBLists();
  DetailDoodad_IndexGroundEffect();
  Map_InitFootprintTextures();
  puVar1 = &DAT_00ca7c98;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar1 = &DAT_00ca7cc4;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  puVar5 = &DAT_00c89f54;
  puVar1 = &DAT_00c96318;
  for (iVar4 = 0x1000; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  do {
    puVar5[-1] = 0;
    *puVar5 = 0;
    puVar5 = puVar5 + 2;
  } while ((int)puVar5 < 0xc91f54);
  if (DAT_00c962c4 < 0x800) {
    PtrVec_I_GrowCapByAlign(0x800 - DAT_00c962c4,1);
  }
  DAT_00c962c4 = 0x800;
  DAT_00c89f40 = 0;
  DAT_00c89f20 = 0;
  DAT_00c9a320 = 0xfffffffe;
  DAT_0086a2cc = 0xffffffff;
  DAT_00c9e384 = 0;
  DAT_00c9e380 = 0;
  _DAT_00c91f50 = 0;
  ocean0_s_bls();
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrainp_bls_0086a538);
  DAT_00c962f0 = GxList_FindByNameAt44OrZero();
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrainp_s_bls_0086a50c);
  DAT_00c89f4c = GxList_FindByNameAt44OrZero();
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrainp_us_bls_0086a4ec);
  _DAT_00c89ee0 = GxList_FindByNameAt44OrZero();
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrainp_u_bls_0086a4cc);
  _DAT_00c962ec = GxList_FindByNameAt44OrZero();
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain1_bls_0086a4b0);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain2_bls_0086a494);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain3_bls_0086a478);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain4_bls_0086a45c);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain1_s_bls_0086a43c);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain2_s_bls_0086a41c);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain3_s_bls_0086a3fc);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_terrain4_s_bls_0086a3dc);
  DAT_00c96078 = thunk_CGxDevice_CreatePool(0x1800,0,s_CMap__lowDetailIndexPool_0086a3c0);
  DAT_00c9a318 = thunk_CGxDevice_CreateBuf(0xc00,0);
  FVBBList_Create(0,1,0x10,0x221,0x18);
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xf1,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e04 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WLIGHT_0086a384);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e04 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xf2,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e08 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WCACHELIGHT_0086a378);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e08 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xf4,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e0c = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WMAPOBJGROUP_0086a368);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e0c = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xf5,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e10 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WMAPOBJ_0086a360);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e10 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xf7,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e14 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WBASEOBJLINK_0086a350);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e14 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xf9,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e18 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WAREA_0086a348);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e18 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xfa,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e1c = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WCHUNK_0086a340);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e1c = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xfb,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e20 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WDOODADDEF_0086a334);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e20 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xfc,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e24 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WENTITY_0086a32c);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e24 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xfd,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e28 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WMAPOBJDEFGROUP_0086a31c);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e28 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xfe,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e2c = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WMAPOBJDEF_0086a310);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e2c = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0xff,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e30 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WCHUNKLIQUID_0086a300);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e30 = puVar1;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wor_0086a38c,0x100,0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00ca7e34 = (undefined4 *)0x0;
  }
  else {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_WSOUNDEMITTER_0086a2f0);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00ca7e34 = puVar1;
  }
  uVar3 = Cpu_ClassifyVendorFeatures();
  if ((uVar3 & 4) != 0) {
    DAT_00c9e388 = 1;
  }
  return;
}

