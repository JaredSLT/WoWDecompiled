
void thunk_M2List_c7cae0_DrawOffsetUnlinkD4(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_220 [460];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  thunk_DwordStack18_PushStored8();
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  EGxRenderState_RecordFloatOrErr57(0x3e800000);
  uStack_44 = 0x3f800000;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0x3f800000;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0x3f800000;
  if (((DAT_00c7cae0 & 1) != 0) || (uVar2 = DAT_00c7cae0, DAT_00c7cae0 == 0)) {
    uVar2 = 0;
  }
  while ((uVar5 = uVar2, (uVar5 & 1) == 0 && (uVar5 != 0))) {
    uStack_48 = *(uint *)(DAT_00c7cad8 + 4 + uVar5);
    if (*(int *)(uVar5 + 0xc0) != 0) {
      uStack_8 = 0x3f800000;
      uStack_1c = 0x3f800000;
      uStack_30 = 0x3f800000;
      uStack_44 = 0x3f800000;
      uStack_c = 0;
      uStack_10 = 0;
      uStack_14 = 0;
      uStack_18 = 0;
      uStack_20 = 0;
      uStack_24 = 0;
      uStack_28 = 0;
      uStack_2c = 0;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_3c = 0;
      uStack_40 = 0;
      fStack_54 = *(float *)(uVar5 + 0x6c) - DAT_00c7cf20;
      fStack_50 = *(float *)(uVar5 + 0x70) - DAT_00c7cf24;
      fStack_4c = *(float *)(uVar5 + 0x74) - DAT_00c7cf28;
      Mat44_AddTransformedOffset(&fStack_54);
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
      M2Scene_AccumLightsInCellGrid(auStack_220);
      CallSlot4_ThenSlot8_IfSpan78_68_Lt_c62964();
      CGxuLight_ApplyPackedToDevice(&DAT_00c7cf20,1);
      CDetailDoodad_CallInstC0_ByParam2(1);
      RetOnly_348();
    }
    piVar1 = (int *)(uVar5 + 0xd4);
    uVar2 = uStack_48;
    if (*(int *)(uVar5 + 0xd4) != 0) {
      piVar4 = (int *)RelLinkNext_OffD4(0xffffffff);
      *piVar4 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0xd8);
      *piVar1 = 0;
      *(undefined4 *)(uVar5 + 0xd8) = 0;
      uVar2 = uStack_48;
    }
  }
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

