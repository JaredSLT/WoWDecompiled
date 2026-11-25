
void DrawFlag100_Caf8_DecC7cfe0(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int **ppiVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 local_264 [460];
  undefined1 local_98 [12];
  int *local_8c [17];
  undefined4 local_48;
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
  uint local_8;
  
  thunk_DwordStack18_PushStored8();
  if ((int)DAT_00c7b2a4 < 0) {
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
    EGxRenderState_RecordFloatOrErr57(0x3e800000);
  }
  Inc_c7cfe0_ClonePrev_c7d308();
  local_48 = 0x3f800000;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0x3f800000;
  local_8c[0] = (int *)0x3f800000;
  local_8c[1] = (int *)0x0;
  local_8c[2] = (int *)0x0;
  local_8c[3] = (int *)0x0;
  local_8c[4] = (int *)0x0;
  local_8c[5] = (int *)0x3f800000;
  local_8c[6] = (int *)0x0;
  local_8c[7] = (int *)0x0;
  local_8c[8] = (int *)0x0;
  local_8c[9] = (int *)0x0;
  local_8c[10] = (int *)0x3f800000;
  local_8c[0xb] = (int *)0x0;
  local_8c[0xc] = (int *)0x0;
  local_8c[0xd] = (int *)0x0;
  local_8c[0xe] = (int *)0x0;
  local_8c[0xf] = (int *)0x3f800000;
  if ((((uint)DAT_00c7caf8 & 1) != 0) || (piVar9 = DAT_00c7caf8, DAT_00c7caf8 == (int *)0x0)) {
    piVar9 = (int *)0x0;
  }
  while ((((uint)piVar9 & 1) == 0 && (piVar9 != (int *)0x0))) {
    local_8c[0x10] = *(int **)(DAT_00c7caf0 + 4 + (int)piVar9);
    piVar1 = piVar9 + 0x33;
    if (piVar9[0x33] != 0) {
      piVar2 = (int *)RelLinkNext_OffCc(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar9[0x34];
      *piVar1 = 0;
      piVar9[0x34] = 0;
    }
    if ((DAT_00c7b2a4 & 0x100) != 0) {
      uVar3 = piVar9[8];
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      iVar6 = *(int *)(uVar3 + 8);
      local_c = 0x3f800000;
      local_20 = 0x3f800000;
      local_34 = 0x3f800000;
      local_48 = 0x3f800000;
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      local_1c = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_30 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_44 = 0;
      C3Vector_StoreXYZ(-DAT_00c7cf20,-DAT_00c7cf24,-DAT_00c7cf28);
      Mat44_AddTransformedOffset(local_98);
      puVar4 = (undefined4 *)TheProduct(&local_48);
      ppiVar7 = local_8c;
      iVar8 = 8;
      do {
        *ppiVar7 = (int *)*puVar4;
        ppiVar7[1] = (int *)puVar4[1];
        ppiVar7 = ppiVar7 + 2;
        puVar4 = puVar4 + 2;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      thunk_GxMatrixRecord_Copy16IntoDirtySlot();
      iVar8 = WorldFrame_FillDayNight_Ptr();
      if (((*(float *)(iVar8 + 0x7c) == DAT_007ffd74) || (piVar9[0x26] == 0)) ||
         (DAT_00ca7f00 = 1, iVar6 != *(int *)(iVar8 + 0x98))) {
        DAT_00ca7f00 = 0;
      }
      uVar10 = 0;
      uVar5 = SegmentCount_Splat3(0);
      StoreVec3AndScalar(uVar5,uVar10);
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
      uVar10 = 0;
      uVar5 = C3Vector_StoreXYZ(0,0,0x3f800000);
      CGxDevice_Copy3AndStore(uVar5,uVar10);
      LightState_ZeroAndStore4(0,piVar9 + 0x17);
      M2Scene_AccumLightsInCellGrid(local_264);
      (**(code **)(*piVar9 + 4))(local_264);
      (**(code **)(*piVar9 + 8))(local_264);
      CGxuLight_ApplyPackedToDevice(&DAT_00c7cf20,1);
      Collide_WalkMask1_Call5a30IfFlag1000(piVar9[0x1f],iVar6 + 0xd4,piVar9 + 0x27);
    }
    local_8 = piVar9[0x29];
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    while ((piVar9 = local_8c[0x10], (local_8 & 1) == 0 && (local_8 != 0))) {
      iVar6 = LinkBaseOrNodePlus1(local_8);
      uVar3 = *(uint *)(iVar6 + 4);
      CameraClip_UnlinkCollideNode();
      UnlinkFieldF4_ThenHeadInsert_c7cd94();
      local_8 = uVar3;
    }
  }
  Dec_c7cfe0();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

