
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Camera_CullGrid64_Link_c7cad0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_110 [8];
  undefined4 local_108 [22];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_1c;
  int local_14;
  int *local_10;
  int *local_c;
  float local_8;
  
  iVar5 = (DAT_00c63274 >> 4) + -3;
  local_1c = (DAT_00c63278 >> 4) + -3;
  local_14 = (DAT_00c63280 >> 4) + 3;
  iVar4 = (DAT_00c6327c >> 4) + 3;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (local_1c < 0) {
    local_1c = 0;
  }
  if (0x3f < local_14) {
    local_14 = 0x3f;
  }
  if (0x3f < iVar4) {
    iVar4 = 0x3f;
  }
  puVar2 = (undefined4 *)WorldFrame_GetCamera();
  local_8 = (float)puVar2[0xf];
  fVar6 = (float10)(**(code **)*puVar2)();
  local_c = (int *)(float)fVar6;
  local_10 = (int *)puVar2[0x11];
  local_8 = local_8 - _DAT_008101b0;
  local_b0 = 0x3f800000;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0x3f800000;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0x3f800000;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0x3f800000;
  Mat44_StorePerspectiveOrError57(local_c,local_10,local_8,_DAT_00c7b49c);
  local_70 = 0x3f800000;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0x3f800000;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0x3f800000;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x3f800000;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  local_28 = -DAT_00c7cf28;
  local_2c = -DAT_00c7cf24;
  local_30 = -DAT_00c7cf20;
  Mat44_AddTransformedOffset(&local_30);
  puVar2 = local_108;
  iVar3 = 8;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  Mat4_StoreEightNdcCorners(local_110);
  Inc_c7cfe0_ClonePrev_c7d308();
  Collide_LerpCallerCornersToPlanes();
  if (iVar5 <= iVar4) {
    local_10 = &DAT_00c92078 + iVar5 * 0x40 + local_1c;
    local_8 = (float)((iVar4 - iVar5) + 1);
    do {
      if (local_1c <= local_14) {
        local_c = local_10;
        iVar5 = (local_14 - local_1c) + 1;
        do {
          iVar4 = *local_c;
          if ((iVar4 != 0) && (*(int *)(iVar4 + 0x8c4) == 0)) {
            iVar3 = Camera_SixPlaneContainsBox_Eq0();
            if (iVar3 == 0) {
              iVar3 = HorizonFan_TestOctet();
              if (iVar3 == 0) {
                piVar1 = (int *)(DAT_00c7cacc + iVar4);
                if (*(int *)(DAT_00c7cacc + iVar4) != 0) {
                  UnlinkRelativePair_IfFirstSet();
                }
                *piVar1 = (int)DAT_00c7cad0;
                piVar1[1] = DAT_00c7cad0[1];
                DAT_00c7cad0[1] = iVar4;
                DAT_00c7cad0 = piVar1;
              }
            }
          }
          local_c = local_c + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_10 = local_10 + 0x40;
      local_8 = (float)((int)local_8 + -1);
    } while (local_8 != 0.0);
  }
  Dec_c7cfe0();
  return;
}

