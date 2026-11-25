
void __thiscall Unit_C_PlayAnimIdOrStorePending(int *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  float10 fVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined1 local_168 [4];
  uint local_164;
  float local_160;
  int local_12c [6];
  undefined4 local_114;
  int local_110 [6];
  undefined4 local_f8;
  undefined1 local_f4 [4];
  uint local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_b8 [6];
  undefined4 local_a0;
  int local_9c [6];
  undefined4 local_84;
  uint local_80;
  int local_7c [3];
  float local_70;
  undefined4 local_64;
  int local_60 [6];
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [6];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  iVar4 = Object_TestE4Mask4();
  if ((iVar4 == 0) || (iVar4 = Movement_C_Bit1AtE4(), iVar4 != 0)) {
    return;
  }
  iVar4 = param_1[0x37];
  if (iVar4 == 0) {
    iVar4 = param_1[0x36];
  }
  if (iVar4 == 0) {
    return;
  }
  if (param_1[0x36] == 0) {
    return;
  }
  iVar4 = CM2Model_RequireLoadedChildren(0,0);
  if ((iVar4 == 0) || (iVar4 = CM2Model_RequireLoadedChildren(0,0), iVar4 == 0)) {
    if (param_2 == -1) {
      return;
    }
    param_1[0x359] = param_2;
    return;
  }
  param_1[0x359] = -1;
  if ((*(int *)(param_1[0x44] + 0x40) < 1) && (iVar4 = Unit_C_IsDeathAnim(param_2), iVar4 == 0)) {
    return;
  }
  if ((param_1[0x356] & 0xc0000U) != 0) {
    return;
  }
  if (((param_1[0x356] & 0x2000U) != 0) && (iVar4 = Unit_C_IsDeathAnim(param_2), iVar4 == 0)) {
    return;
  }
  if ((param_2 == 0x39) || (param_2 == 0x3a)) {
    iVar4 = (**(code **)(*param_1 + 0x98))(0,0);
    iVar5 = (**(code **)(*param_1 + 0x98))(1,0);
    if ((iVar4 == 0) && (iVar5 == 0)) {
      param_2 = 0x76;
    }
    else {
      iVar4 = UnitCombat_C_BytesMatchSpecial(iVar4);
      param_2 = (iVar4 != 0) + 0x39;
    }
  }
  Unit_C_FillThreeAnimSlots(local_12c,local_b8,local_110);
  local_c = local_110[0];
  if (local_110[0] == -1) {
    local_c = local_b8[0];
  }
  local_14 = (uint)(local_110[0] != -1);
  if (((*(byte *)(param_1 + 0x356) & 0x20) != 0) && (iVar4 = Unit_C_IsMeleeCombatAnim(), iVar4 != 0)) {
    uVar11 = Unit_C_IsMeleeCombatAnim();
    if ((int)uVar11 != 0) {
      if ((int)((ulonglong)uVar11 >> 0x20) == 0) {
        iVar4 = -1;
      }
      else {
        iVar4 = param_1[0x357];
      }
      Opcode(iVar4,0x40000000);
      param_1[0x358] = param_2;
      return;
    }
  }
  param_1[0x358] = -1;
  if (param_1[0x348] != 0) {
    Unit_StampBothSwingsIfSet(param_1 + 0x347,param_1[0x348]);
    param_1[0x348] = 0;
  }
  local_10 = 1.0;
  local_44 = 0;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  uVar13 = 0;
  uVar6 = SegmentCount_Splat3(0);
  StoreVec3AndScalar(uVar6,uVar13);
  M2Model_FillSequenceInfo(param_2,0,local_168);
  if ((DAT_007ffd74 < local_160) && (iVar4 = Unit_C_IsLocomotionAnim(), iVar4 != 0)) {
    fVar10 = (float10)Movement_SelectTravelSpeed(0);
    local_10 = (float)(fVar10 / (float10)local_160);
    if (local_164 != 0) {
      M2Model_CopyBoneClock(0xffffffff,local_9c);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      StoreVec3AndScalar(&local_24,0);
      M2Model_FillSequenceInfo(local_9c[0],local_9c[1],local_f4);
      if ((DAT_007ffd74 < local_ec) && (local_f0 != 0)) {
        local_44 = (int)(((ulonglong)(local_9c[2] * local_164) / (ulonglong)local_f0) %
                        (ulonglong)local_164);
      }
    }
  }
  uVar1 = param_1[0x356];
  local_80 = uVar1 & 0x10;
  local_114 = 0;
  piVar7 = local_12c;
  piVar8 = local_9c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  local_18 = uVar1 & 0x40;
  local_a0 = 0;
  piVar7 = local_b8;
  piVar8 = local_40;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  local_8 = uVar1 & 0x20;
  local_f8 = 0;
  piVar7 = local_110;
  piVar8 = local_60;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  local_7c[0] = param_2;
  local_7c[2] = local_44;
  local_70 = local_10;
  bVar2 = true;
  local_7c[1] = 0xffffffff;
  local_64 = 1;
  if (((*(byte *)(param_1 + 0x27a) & 0x30) != 0) || (local_10 = 0.0, (uVar1 & 0x1800) != 0)) {
    local_10 = 1.4013e-45;
  }
  if ((*(int *)(param_1[0x44] + 0x228) == 0) && ((uVar1 & 0x400) == 0)) {
    bVar2 = false;
  }
  iVar4 = Unit_C_AnimIdPassesPlayGate();
  if (((((iVar4 == 0) ||
        ((((param_1[0x356] & 0x1800U) == 0 && ((param_1[0x27a] & 0x20003fU) == 0)) &&
         (iVar4 = (**(code **)(*param_1 + 0xa4))(), iVar4 == 0)))) &&
       ((iVar4 = Unit_C_IsJumpAnim(), iVar4 == 0 ||
        ((iVar4 = Unit_C_IsMeleeCombatAnim(), iVar4 == 0 && (iVar4 = Unit_C_IsReadyWeaponAnim(), iVar4 == 0)))))) &&
      (((iVar4 = Unit_C_IsMeleeCombatAnim(), iVar4 == 0 || ((*(uint *)(param_1[0x46] + 0x40) & 0x2000) == 0)) &&
       ((!bVar2 || ((param_1[0x27a] & 0x20000fU) == 0)))))) || (bVar3 = true, local_8 == 0)) {
    bVar3 = false;
  }
  iVar4 = Unit_C_IsJumpEndOrLandAnim();
  if (iVar4 != 0) {
    bVar3 = false;
  }
  if ((((bVar2) || (lVar12 = Guid_ReadQword(), lVar12 != 0)) && (local_10 != 0.0)) &&
     ((*(byte *)(param_1[0x46] + 0x40) & 0xc) == 0)) {
    bVar3 = false;
  }
  iVar4 = Unit_C_IsSpecialAttackAnim();
  if (((iVar4 != 0) || (iVar4 = Unit_C_IsDeathAnim(param_2), iVar4 != 0)) ||
     ((param_1[0x356] & 0x20000U) != 0)) {
    bVar3 = false;
    local_8 = 0;
    local_18 = 1;
  }
  if (param_1[0x37] != 0) {
    iVar4 = Unit_C_IsStateOrMoveAnim();
    if (iVar4 != 0) {
      piVar7 = local_7c;
      piVar8 = local_9c;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
    }
    iVar4 = Unit_C_IsStateOrMoveAnim();
    if ((iVar4 == 0) && (iVar4 = Unit_C_AnimIdPassesPlayGate(), iVar4 != 0)) {
      piVar7 = local_7c;
      piVar8 = local_60;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
    }
    if (local_b8[0] != 0x5b) {
      local_40[0] = 0x5b;
      local_40[1] = 0xffffffff;
      local_40[2] = 0;
      local_40[3] = 0x3f800000;
      local_28 = 0;
    }
    goto LAB_005fe940;
  }
  if (param_2 == 0x3d) {
    piVar7 = local_60;
    local_8 = 1;
  }
  else if (bVar3) {
    iVar4 = Unit_C_IsEmoteAnim();
    if ((iVar4 == 0) || (param_2 == 0x45)) {
      iVar4 = Unit_C_IsMeleeCombatAnim();
      if (((iVar4 != 0) ||
          (((iVar4 = Unit_C_IsReadyWeaponAnim(), iVar4 != 0 || (iVar4 = Unit_C_IsSpellCastAnim(), iVar4 != 0)) ||
           (iVar4 = Unit_C_IsReadySpellAnim(), iVar4 != 0)))) || (param_1[0x350] == 2)) {
        iVar4 = Unit_C_IsLocomotionAnim();
        if (((iVar4 == 0) && (iVar4 = Unit_C_IsReadyWeaponAnim(), iVar4 == 0)) && (param_2 != 0)) {
          uVar1 = param_1[0x27a];
          piVar7 = local_7c;
          piVar8 = local_60;
          for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar8 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
          }
          local_8 = 1;
          if (((uVar1 & 0x200000) != 0) && ((uVar1 & 0xf) == 0)) {
            local_40[0] = 0x29;
            local_40[1] = 0xffffffff;
            local_40[2] = 0;
            local_40[3] = 0x3f800000;
            local_28 = 1;
          }
          goto LAB_005fe940;
        }
        if (local_14 == 0) goto LAB_005fe919;
        goto LAB_005fe930;
      }
      piVar7 = local_60;
      local_8 = 1;
    }
    else {
      piVar7 = local_60;
      local_8 = 1;
    }
  }
  else {
    iVar4 = Unit_C_IsLocomotionAnim();
    if ((iVar4 == 0) ||
       ((iVar4 = Unit_C_IsMeleeCombatAnim(), iVar4 == 0 && (iVar4 = Unit_C_IsSpellCastAnim(), iVar4 == 0)))) {
      iVar4 = Unit_C_IsMeleeCombatAnim();
      if ((((iVar4 != 0) || (iVar4 = Unit_C_IsReadyWeaponAnim(), iVar4 != 0)) &&
          ((iVar4 = Unit_C_IsReadyWeaponAnim(), iVar4 != 0 || (param_2 == 0)))) ||
         (((iVar4 = Unit_C_IsSpellCastAnim(), iVar4 != 0 || (iVar4 = Unit_C_IsReadySpellAnim(), iVar4 != 0)) &&
          ((iVar4 = Unit_C_IsReadySpellAnim(), iVar4 != 0 || (param_2 == 0)))))) {
        if (local_14 != 0) {
          piVar7 = local_110;
          piVar8 = local_40;
          for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar8 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
          }
          local_8 = 1;
          local_28 = 1;
          local_60[0] = -1;
          local_48 = 1;
        }
        goto LAB_005fe940;
      }
    }
    else {
LAB_005fe919:
      local_8 = 1;
      piVar7 = local_b8;
      piVar8 = local_60;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
      }
    }
LAB_005fe930:
    piVar7 = local_40;
  }
  piVar8 = local_7c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar7 = piVar7 + 1;
  }
LAB_005fe940:
  if ((((param_1[0x293] != 0) && (uVar1 = *(uint *)(param_1[0x293] + 0x18), (uVar1 & 4) == 0)) &&
      ((uVar1 & 0x200) != 0)) || ((param_1[0x27a] & 0x40000800U) != 0)) {
    local_20 = 0;
    local_cc = 0;
    local_24 = 0;
    local_1c = 0;
    local_e8 = 0;
    local_e4 = 0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c4 = 0;
    if ((local_40[0] != -1) && (M2Model_FillSequenceInfo(local_40[0],local_40[1],local_f4), local_c0 == 0)) {
      local_40[0] = 0xc1;
    }
    if ((local_60[0] != -1) && (M2Model_FillSequenceInfo(local_60[0],local_60[1],local_f4), local_c0 == 0)) {
      local_60[0] = 0xc1;
    }
  }
  iVar4 = Unit_C_IsSpecialAttackAnim();
  if (((iVar4 != 0) || (iVar4 = Unit_C_IsDeathAnim(param_2), iVar4 != 0)) ||
     ((param_1[0x356] & 0x20000U) != 0)) {
    piVar7 = local_7c;
    piVar8 = local_40;
    for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    local_8 = 0;
    local_18 = 1;
  }
  iVar4 = Unit_C_IsDeathAnim(param_2);
  uVar1 = local_14;
  uVar9 = local_18;
  if (((iVar4 == 0) &&
      (iVar4 = Unit_C_CopyFlaggedChildAnim(local_12c,local_b8,local_110,local_14,local_9c,local_40,local_60),
      uVar9 = local_18, iVar4 != 0)) && (uVar9 = 1, uVar1 != 0)) {
    local_8 = 1;
  }
  if (((local_80 != 0) && (param_1[0x37] != 0)) &&
     ((local_12c[0] != local_9c[0] && (local_9c[0] != -1)))) {
    CommandOpcode(0xffffffff,local_9c[0],local_9c[1],local_9c[2],local_9c[3],local_84,1);
  }
  if (local_8 != 0) {
    Unit_C_CommandAnimAndOrD58(local_60,local_110[0],1,local_c);
  }
  if (uVar9 != 0) {
    Unit_C_CommandAnimAndOrD58(local_40,local_b8[0],0,local_c);
  }
  Unit_C_ApplySheathFromCurrentAnim();
  return;
}

