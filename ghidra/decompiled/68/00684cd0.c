
void DrawFlag100_Cb04_RampDayNight(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_288 [500];
  float local_94 [17];
  float local_50;
  float local_4c;
  int *local_48;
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
  local_94[0] = 1.0;
  local_94[1] = 0.0;
  local_94[2] = 0.0;
  local_94[3] = 0.0;
  local_94[4] = 0.0;
  local_94[5] = 1.0;
  local_94[6] = 0.0;
  local_94[7] = 0.0;
  local_94[8] = 0.0;
  local_94[9] = 0.0;
  local_94[10] = 1.0;
  local_94[0xb] = 0.0;
  local_94[0xc] = 0.0;
  local_94[0xd] = 0.0;
  local_94[0xe] = 0.0;
  local_94[0xf] = 1.0;
  if (((uint)DAT_00c7cb04 & 1) == 0) {
    if (DAT_00c7cb04 != (int *)0x0) {
      WorldFrame_RampDayNight256();
    }
    if ((((uint)DAT_00c7cb04 & 1) == 0) && (piVar2 = DAT_00c7cb04, DAT_00c7cb04 != (int *)0x0))
    goto LAB_00684df0;
  }
  piVar2 = (int *)0x0;
LAB_00684df0:
  while ((piVar8 = piVar2, ((uint)piVar8 & 1) == 0 && (piVar8 != (int *)0x0))) {
    local_48 = *(int **)(DAT_00c7cafc + 4 + (int)piVar8);
    piVar2 = piVar8 + 0x35;
    if (piVar8[0x35] != 0) {
      piVar3 = (int *)RelLinkNext_OffCc(0xffffffff);
      *piVar3 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar8[0x36];
      *piVar2 = 0;
      piVar8[0x36] = 0;
    }
    piVar2 = local_48;
    if ((DAT_00c7b2a4 & 0x100) != 0) {
      uVar4 = piVar8[8];
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      iVar1 = *(int *)(uVar4 + 8);
      local_94[0x10] = -DAT_00c7cf20;
      local_50 = -DAT_00c7cf24;
      local_8 = 0x3f800000;
      local_4c = -DAT_00c7cf28;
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
      Mat44_AddTransformedOffset(local_94 + 0x10);
      pfVar5 = (float *)TheProduct(&local_44);
      pfVar6 = local_94;
      iVar7 = 8;
      do {
        *pfVar6 = *pfVar5;
        pfVar6[1] = pfVar5[1];
        pfVar6 = pfVar6 + 2;
        pfVar5 = pfVar5 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      thunk_GxMatrixRecord_PushThenCopy16();
      iVar7 = WorldFrame_FillDayNight_Ptr();
      if (((*(float *)(iVar7 + 0x7c) == DAT_007ffd74) || (piVar8[0x26] == 0)) ||
         (DAT_00ca7f00 = 1, iVar1 != *(int *)(iVar7 + 0x98))) {
        DAT_00ca7f00 = 0;
      }
      ZeroFields_AssignSixSlots0_LightState4(piVar8 + 0x17);
      M2Scene_AccumLightsInCellGrid(local_288);
      (**(code **)(*piVar8 + 4))(local_288);
      (**(code **)(*piVar8 + 8))(local_288);
      CGxuLight_ApplyPackedToDevice(&DAT_00c7cf20,1);
      Collide_StoreCe269c_Call62e0(piVar8[0x1f],piVar8[0x25]);
      thunk_thunk_GxMatrixRecord_PopIndex();
      RetOnly_353();
      piVar2 = local_48;
    }
  }
  return;
}

