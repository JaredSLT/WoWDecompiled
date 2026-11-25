
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DrawFlag2_Cae0_UnlinkD4_OrBfc10(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_220 [460];
  float local_54;
  float local_50;
  float local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  thunk_DwordStack18_PushStored8();
  if ((int)DAT_00c7b2a4 < 0) {
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
  }
  local_44 = 0x3f800000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  if (((DAT_00c7cae0 & 1) != 0) || (uVar2 = DAT_00c7cae0, DAT_00c7cae0 == 0)) {
    uVar2 = 0;
  }
  while ((uVar5 = uVar2, (uVar5 & 1) == 0 && (uVar5 != 0))) {
    local_48 = *(uint *)(DAT_00c7cad8 + 4 + uVar5);
    *(undefined4 *)(uVar5 + 0xac) = 0;
    if ((DAT_00c7b2a4 & 2) != 0) {
      local_8 = 0x3f800000;
      local_1c = 0x3f800000;
      local_30 = 0x3f800000;
      local_44 = 0x3f800000;
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_54 = *(float *)(uVar5 + 0x6c) - DAT_00c7cf20;
      local_50 = *(float *)(uVar5 + 0x70) - DAT_00c7cf24;
      local_4c = *(float *)(uVar5 + 0x74) - DAT_00c7cf28;
      Mat44_AddTransformedOffset(&local_54);
      thunk_GxMatrixRecord_Copy16IntoDirtySlot();
      uVar6 = 0;
      uVar3 = SegmentCount_Splat3(0);
      StoreVec3AndScalar(uVar3,uVar6);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      M2Model_ZeroFields();
      SegmentCount_Splat3(0);
      uVar6 = 0;
      uVar3 = C3Vector_StoreXYZ(0,0,0x3f800000);
      CGxDevice_Copy3AndStore(uVar3,uVar6);
      LightState_ZeroAndStore4(0,uVar5 + 0x5c);
      M2Scene_AccumLightsInCellGrid(local_220);
      CallSlot4_ThenSlot8_IfSpan78_68_Lt_c62964();
      CGxuLight_ApplyPackedToDevice(&DAT_00c7cf20,1);
      TerrainGrid_UploadPosOrCaf160_StoreBc(1);
    }
    if (((DAT_00c7b2a4 & 0x100000) == 0) || (_DAT_00867958 <= *(float *)(uVar5 + 0x78))) {
      piVar1 = (int *)(uVar5 + 0xd4);
      uVar2 = local_48;
      if (*(int *)(uVar5 + 0xd4) != 0) {
        piVar4 = (int *)RelLinkNext_OffD4(0xffffffff);
        *piVar4 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0xd8);
        *piVar1 = 0;
        *(undefined4 *)(uVar5 + 0xd8) = 0;
        uVar2 = local_48;
      }
    }
    else {
      uVar2 = local_48;
      if (*(int *)(uVar5 + 0xc0) == 0) {
        CDetailDoodad_SeedPlanesScatterInstC0();
        uVar2 = local_48;
      }
    }
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

