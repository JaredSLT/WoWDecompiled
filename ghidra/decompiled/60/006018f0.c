
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_ApplyMonsterMove(int *param_1,uint param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float **ppfVar12;
  undefined4 uVar13;
  float local_80;
  float *local_7c;
  float *local_78;
  float local_74;
  float *local_70;
  float *local_6c;
  float local_68;
  float *local_64;
  float *local_60;
  float local_5c;
  float local_58 [3];
  float *local_4c;
  float *local_48;
  float local_44;
  float *local_40;
  float *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float *local_2c;
  float *pfStack_28;
  float *local_24;
  float *local_20;
  int *local_1c;
  undefined4 local_18;
  float *local_14;
  float *local_10;
  uint local_c;
  float *local_8;
  
  uVar4 = param_2;
  local_44 = 0.0;
  local_40 = (float *)0x0;
  local_3c = (float *)0x0;
  local_1c = param_1;
  TheFloatReader(&local_44);
  TheFloatReader(&local_40);
  TheFloatReader(&local_3c);
  CDataStore_ReadU32_ObjectUpdate(&local_18);
  TheByteReader((int)&param_2 + 3);
  local_68 = 0.0;
  local_64 = (float *)0x0;
  local_60 = (float *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_14 = (float *)0x0;
  switch(param_2 >> 0x18) {
  case 1:
    iVar8 = param_1[0x46];
    local_74 = *(float *)(iVar8 + 0x10);
    local_70 = *(float **)(iVar8 + 0x14);
    local_6c = *(float **)(iVar8 + 0x18);
    if (((float)local_40 - (float)local_70) * ((float)local_40 - (float)local_70) +
        ((float)local_3c - (float)local_6c) * ((float)local_3c - (float)local_6c) +
        (local_44 - local_74) * (local_44 - local_74) < _DAT_0080c5bc) {
      Movement_C_FinishNearSpline(local_18,&local_44);
      goto LAB_006020fb;
    }
    break;
  case 2:
    TheFloatReader(&local_68);
    TheFloatReader(&local_64);
    ppfVar12 = &local_60;
    goto LAB_00601a16;
  case 3:
    TheEightByteReader(&local_38);
    break;
  case 4:
    ppfVar12 = &local_14;
LAB_00601a16:
    TheFloatReader(ppfVar12);
  }
  if (param_2._3_1_ == '\x01') {
    local_c = 0x100;
    local_10 = (float *)0x0;
    local_8 = (float *)0x1;
  }
  else {
    CDataStore_ReadU32_ObjectUpdate(&local_c);
    CDataStore_ReadU32_ObjectUpdate(&local_10);
    CDataStore_ReadU32_ObjectUpdate(&local_8);
  }
  pfVar5 = (float *)&stack0xffffff74;
  Crt_chkstk_Probe();
  local_5c = 0.0;
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  local_4c = (float *)0x0;
  local_48 = (float *)0x0;
  pfStack_28 = *(float **)(param_1[0x46] + 0x1c);
  local_20 = &local_5c;
  local_24 = local_58;
  fVar11 = (float10)fcos((float10)(float)pfStack_28);
  fVar10 = (float10)fsin((float10)(float)pfStack_28);
  local_5c = (float)fVar11;
  local_58[0] = (float)fVar10;
  if (param_2._3_1_ == '\x01') {
    iVar8 = param_1[0x46];
    local_30 = *(float *)(iVar8 + 0x10) - local_5c;
    local_2c = (float *)((float)*(float **)(iVar8 + 0x14) - local_58[0]);
    pfStack_28 = (float *)((float)*(float **)(iVar8 + 0x18) - 0.0);
    local_80 = *(float *)(iVar8 + 0x10);
    local_7c = *(float **)(iVar8 + 0x14);
    local_78 = *(float **)(iVar8 + 0x18);
    local_74 = local_44;
    local_70 = local_40;
    local_6c = local_3c;
    local_68 = local_44;
    local_64 = local_40;
    local_60 = local_3c;
    local_58[2] = local_44;
    local_4c = local_40;
    local_48 = local_3c;
    piVar9 = (int *)0x4;
    pfVar5 = (float *)&stack0xffffff74;
LAB_00601eda:
    if ((int)piVar9 - 2U < 2) goto LAB_0060205e;
    iVar8 = (int)piVar9 + -3;
    pfVar6 = pfVar5 + ((int)piVar9 - 2U) * 3 + -1;
    fVar3 = DAT_007ffd74;
    do {
      iVar8 = iVar8 + -1;
      fVar3 = SQRT((pfVar6[2] - pfVar6[-1]) * (pfVar6[2] - pfVar6[-1]) +
                   (pfVar6[3] - *pfVar6) * (pfVar6[3] - *pfVar6) +
                   (pfVar6[1] - pfVar6[-2]) * (pfVar6[1] - pfVar6[-2])) + fVar3;
      pfVar6 = pfVar6 + -3;
    } while (iVar8 != 0);
    if (fVar3 <= _DAT_00803568) goto LAB_0060205e;
    pfVar6 = (float *)(*(float *)(param_1[0x46] + 0x8c) * _DAT_0080306c);
    if ((local_c & 0x200) != 0) {
      pfVar6 = (float *)(*(float *)(param_1[0x46] + 0x8c) * _DAT_00801624);
    }
    if (local_10 != (float *)0x0) {
      local_2c = local_10;
      pfStack_28 = (float *)(fVar3 / ((float)local_10 * _DAT_00801360));
      if ((float)pfStack_28 < (float)pfVar6) {
        pfVar6 = pfStack_28;
      }
    }
    if ((float)pfVar6 <= _DAT_008026bc) goto LAB_0060205e;
    pfStack_28 = (float *)((fVar3 / (float)pfVar6) * _DAT_008022cc);
    local_24 = (float *)(int)ROUND((float)pfStack_28);
    if ((int)local_24 < 2) {
      local_10 = (float *)0x1;
    }
    else {
      local_10 = (float *)(int)ROUND((float)pfStack_28);
      local_24 = local_10;
    }
    local_20 = pfStack_28;
    iVar8 = MoveInfo_ResetArrayPos_UnlessFlag1000(pfVar5,piVar9,local_10,local_c,local_18);
    if (iVar8 == 0) goto LAB_0060205e;
    if (param_2._3_1_ == '\x02') {
      Movement_C_SplineFinalPoint(&local_68);
    }
    else if (param_2._3_1_ == '\x03') {
      Movement_C_SplineFinalTarget(&local_38);
    }
    else if (param_2._3_1_ == '\x04') {
      Movement_C_SplineFinalAngle(local_14);
    }
    if ((*(int *)param_1[2] == DAT_00c4da98) && (((int *)param_1[2])[1] == DAT_00c4da9c)) {
      uVar13 = 1;
      uVar7 = thunk_ServerLink_TruncTickOrTsc(1);
      Client_GetTickPtr(uVar7);
      InputControl_FlushMoveKeys(uVar7,uVar13);
    }
  }
  else {
    if ((local_c & 0x200) == 0) {
      local_20 = &local_74;
      TheFloatReader(local_58 + 2);
      TheFloatReader(&local_4c);
      TheFloatReader(&local_48);
      pfVar5 = local_20;
      if (local_8 < (float *)0x2) {
        local_74 = local_44;
        local_70 = local_40;
        local_6c = local_3c;
        local_1c = (int *)0x1;
        if (_DAT_0080c450 <
            ((float)local_4c - (float)local_40) * ((float)local_4c - (float)local_40) +
            ((float)local_48 - (float)local_3c) * ((float)local_48 - (float)local_3c) +
            (local_58[2] - local_44) * (local_58[2] - local_44)) {
          local_20[3] = local_58[2];
          pfVar5[4] = (float)local_4c;
          pfVar5[5] = (float)local_48;
          local_1c = (int *)0x2;
        }
      }
      else {
        local_74 = local_44;
        local_70 = local_40;
        local_6c = local_3c;
        iVar8 = 1;
        if (local_8 != (float *)0x1) {
          local_24 = local_20 + 3;
          pfStack_28 = (float *)0x0;
          iVar8 = 1;
          do {
            pfVar5 = (float *)MonsterMove_UnpackDelta(uVar4);
            *local_24 = *pfVar5;
            local_24[1] = pfVar5[1];
            local_24[2] = pfVar5[2];
            local_24 = local_24 + 3;
            iVar8 = iVar8 + 1;
            pfStack_28 = (float *)((int)pfStack_28 + 1);
          } while (pfStack_28 < (float *)((int)local_8 - 1U));
        }
        pfVar5 = local_20 + iVar8 * 3;
        *pfVar5 = local_58[2];
        pfVar5[1] = (float)local_4c;
        pfVar5[2] = (float)local_48;
        local_1c = (int *)(iVar8 + 1);
      }
      iVar8 = param_1[0x46];
      local_30 = *(float *)(iVar8 + 0x10);
      local_2c = *(float **)(iVar8 + 0x14);
      pfStack_28 = *(float **)(iVar8 + 0x18);
      pfVar6 = (float *)MonsterMove_SplicePosition(&local_44,&local_30);
      pfVar5 = pfVar6 + -3;
      if ((pfVar5 != (float *)0x0) && (local_1c != (int *)0x0)) {
        pfVar2 = pfVar5 + ((int)local_1c + 1) * 3;
        *pfVar2 = pfVar2[-3];
        pfVar2[1] = pfVar2[-2];
        pfVar2[2] = pfVar2[-1];
        local_78 = (float *)(pfVar6[5] - pfVar6[2]);
        local_74 = *pfVar6 - (pfVar6[3] - *pfVar6);
        local_70 = (float *)(pfVar6[1] - (pfVar6[4] - pfVar6[1]));
        *pfVar5 = local_74;
        local_6c = (float *)(pfVar6[2] - (pfVar6[5] - pfVar6[2]));
        pfVar6[-2] = (float)local_70;
        pfVar6[-1] = (float)local_6c;
        piVar9 = (int *)((int)local_1c + 2);
        local_1c = piVar9;
        goto LAB_00601ed1;
      }
    }
    else {
      iVar8 = param_1[0x46];
      local_80 = *(float *)(iVar8 + 0x10);
      local_7c = *(float **)(iVar8 + 0x14);
      local_78 = *(float **)(iVar8 + 0x18);
      local_30 = 0.0;
      local_2c = (float *)0x0;
      iVar8 = 2;
      pfStack_28 = (float *)0x0;
      local_74 = local_80;
      local_70 = local_7c;
      local_6c = local_78;
      TheFloatReader(&local_30);
      TheFloatReader(&local_2c);
      TheFloatReader(&pfStack_28);
      if (_DAT_0080c450 <=
          ((float)local_2c - (float)local_70) * ((float)local_2c - (float)local_70) +
          ((float)pfStack_28 - (float)local_6c) * ((float)pfStack_28 - (float)local_6c) +
          (local_30 - local_74) * (local_30 - local_74)) {
        local_74 = local_30;
        local_70 = local_2c;
        local_6c = pfStack_28;
        iVar8 = 3;
      }
      local_20 = (float *)0x1;
      if ((float *)0x1 < local_8) {
        local_24 = (float *)(&stack0xffffff74 + iVar8 * 0xc);
        do {
          TheFloatReader(&local_30);
          TheFloatReader(&local_2c);
          TheFloatReader(&pfStack_28);
          pfVar6 = local_24;
          *local_24 = local_30;
          local_24[1] = (float)local_2c;
          local_24 = local_24 + 3;
          iVar8 = iVar8 + 1;
          pfVar6[2] = (float)pfStack_28;
          local_20 = (float *)((int)local_20 + 1);
        } while (local_20 < local_8);
      }
      iVar1 = iVar8 * 0xc;
      *(float *)(&stack0xffffff74 + iVar1) = local_30;
      *(float **)(&stack0xffffff78 + iVar1) = local_2c;
      *(float **)(&stack0xffffff7c + iVar1) = pfStack_28;
      local_58[2] = local_30;
      piVar9 = (int *)(iVar8 + 1);
      local_4c = local_2c;
      local_48 = pfStack_28;
      param_1 = local_1c;
LAB_00601ed1:
      if (3 < (int)piVar9) goto LAB_00601eda;
    }
LAB_0060205e:
    if (param_2._3_1_ == '\x02') {
      Movement_TransformPointOrCopy(&local_80,&local_68);
      (**(code **)(*param_1 + 0x14))(&local_74);
      fVar11 = (float10)Facing_Atan2FromPoints();
      pfStack_28 = (float *)(float)fVar11;
      pfVar5 = pfStack_28;
LAB_006020ba:
      Movement_SetSplineFacing(pfVar5);
    }
    else if (param_2._3_1_ == '\x03') {
      Unit_C_FaceLookedUpGuid(&local_38);
    }
    else {
      pfVar5 = local_14;
      if (param_2._3_1_ == '\x04') goto LAB_006020ba;
    }
    Movement_C_FinishNearSpline(local_18,local_58 + 2);
  }
  Unit_C_IfPlayerForwardEd430(0);
  Unit_C_ClearMatchedInteraction(param_1[0x323],1,1);
  Unit_C_ClearFollowBit4000();
  Unit_C_DecRefEffectAtB4c();
LAB_006020fb:
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

