
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Walk */

uint __thiscall Walk(int param_1,undefined4 param_2,uint param_3,float param_4,float *param_5)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  float10 fVar11;
  undefined1 local_160 [112];
  undefined1 local_f0 [12];
  undefined1 local_e4 [12];
  undefined1 local_d8 [20];
  undefined4 local_c4;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  uint local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [4];
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  if (ABS(param_4) < _DAT_008026bc) {
    return param_3;
  }
  if (DAT_00c4e530 == 0) {
    MoveBasis_OrientZero78StoreA0(0);
    return 0;
  }
  iVar8 = 7;
  do {
    Movement_StoreUnitZVec4();
    pfVar6 = param_5;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_8 = param_4;
  local_40 = *param_5;
  local_9c = (float)param_3;
  uVar9 = 0;
  local_30 = param_4;
  fStack_3c = param_5[1];
  local_2c = 0.0;
  local_14 = 0.0;
  local_24 = 0;
  local_34 = 0;
  local_7c = 0.0;
  local_64 = local_9c;
  local_1c = local_40;
  local_18 = fStack_3c;
  local_10 = local_9c;
  if ((*(uint *)(param_1 + 0x40) & 0x40000000) != 0) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0xbf800000;
    iVar8 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_4c,0x3f800000,&local_c,local_160,local_28,&local_7c,0)
    ;
    if (iVar8 == 0) {
      return param_3;
    }
  }
  iVar8 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_1c,param_4,&local_c,local_160,local_28,&local_20,0);
  if (iVar8 == 0) {
    return param_3;
  }
  while( true ) {
    C3Vector_StoreXYZ(local_1c * local_20,local_18 * local_20,local_14 * local_20);
    *(float *)(param_1 + 0x10) = local_8c + *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x14) = local_88 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = local_84 + *(float *)(param_1 + 0x18);
    if (DAT_00c4e530 <= local_c) break;
    local_54 = *(undefined4 *)(DAT_00c4e544 + local_c * 8);
    local_50 = *(undefined4 *)(DAT_00c4e544 + 4 + local_c * 8);
    fVar1 = (local_20 / local_8) * local_10;
    local_8 = local_8 - local_20;
    local_30 = local_30 - SQRT(local_88 * local_88 + local_8c * local_8c);
    if (fVar1 < _DAT_007ff9d8) {
      local_80 = uVar9 + 1;
      if (5 < local_80) {
        local_24 = 1;
        goto LAB_00636f36;
      }
    }
    else {
      local_80 = 1;
    }
    local_2c = local_2c + fVar1;
    local_10 = local_10 - fVar1;
    if (local_64 - local_2c < _DAT_007ff9d8) {
      if (_DAT_008026bc <= ABS(local_64 - local_2c)) {
        local_24 = 1;
      }
      goto LAB_00636f36;
    }
    puVar7 = (undefined4 *)(local_c * 0x34 + DAT_00c4e534);
    local_98 = *puVar7;
    local_94 = puVar7[1];
    local_90 = puVar7[2];
    iVar8 = Collide_Flag26BehindOrNear(local_c,&local_34);
    if (iVar8 == 0) {
      if (local_34 != 0) goto LAB_00636f36;
      puVar7 = (undefined4 *)(local_c * 0x34 + DAT_00c4e534);
      uVar4 = *puVar7;
      local_24 = 1;
      uVar2 = puVar7[1];
      local_c4 = puVar7[2];
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_38 = (float)Walk_ReduceCoplanarContacts(&local_4c);
      iVar8 = Movement_StepUpResolver(&local_40,local_98,local_94,local_90);
      if (iVar8 == 0) {
        return param_3;
      }
      if (iVar8 == 2) {
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x4000000;
        local_74 = local_8;
        pfVar6 = (float *)Unit_C_ClampPitchScaleToLimit(local_e4,&local_1c,&local_8,uVar4,uVar2,local_c4,local_38,
                                       &local_4c);
        local_70 = *pfVar6;
        local_6c = pfVar6[1];
        local_68 = pfVar6[2];
        pfVar6 = param_5;
        goto LAB_00636c14;
      }
      pfVar6 = (float *)WalkSlide_StoreProjectedSlideXY(local_d8,&local_1c,local_8,&local_98);
      local_70 = *pfVar6;
      local_6c = pfVar6[1];
      local_68 = pfVar6[2];
      pfVar6 = param_5;
    }
    else {
      local_74 = local_8;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      uVar4 = Walk_ReduceCoplanarContacts(&local_b4);
      puVar7 = (undefined4 *)(local_c * 0x34 + DAT_00c4e534);
      pfVar5 = (float *)Unit_C_ClampPitchScaleToLimit(local_f0,&local_1c,&local_8,*puVar7,puVar7[1],puVar7[2],uVar4,
                                     &local_b4);
      local_70 = *pfVar5;
      local_6c = pfVar5[1];
      local_68 = pfVar5[2];
LAB_00636c14:
      local_10 = (local_8 / local_74) * local_10;
    }
    local_b8 = local_14 * local_8;
    local_60 = local_1c * local_8 + local_70;
    local_5c = local_6c + local_18 * local_8;
    local_58 = local_68 + local_b8;
    local_38 = local_60 * local_60;
    local_78 = local_5c * local_5c;
    local_8 = SQRT(local_58 * local_58 + local_78 + local_38);
    if (local_8 < _DAT_00801360) {
      local_24 = 1;
      local_1c = local_60;
      local_18 = local_5c;
      local_14 = local_58;
      goto LAB_00636f36;
    }
    local_14 = _DAT_007ff9d8 / local_8;
    local_1c = local_60 * local_14;
    local_18 = local_5c * local_14;
    local_14 = local_14 * local_58;
    fVar1 = SQRT(local_78 + local_38);
    local_40 = local_60;
    fStack_3c = local_5c;
    if (_DAT_008029d4 <= ABS(fVar1)) {
      local_40 = local_60 * (_DAT_007ff9d8 / fVar1);
      fStack_3c = local_5c * (_DAT_007ff9d8 / fVar1);
    }
    if (_DAT_008026bc < local_30 - fVar1) {
      local_24 = 1;
    }
    uVar9 = local_80;
    local_30 = fVar1;
    if (((*(uint *)(param_1 + 0x40) & 0x4000000) != 0) && (_DAT_008026bc < local_58)) {
      local_38 = local_58 + *(float *)(param_1 + 0x18);
      fVar11 = (float10)Unit_C_PitchLimitOrFieldB8();
      uVar9 = local_80;
      if (fVar11 + (float10)*(float *)(param_1 + 0x80) < (float10)local_38) {
        fVar11 = (float10)Unit_C_PitchLimitOrFieldB8();
        fVar11 = (fVar11 + (float10)*(float *)(param_1 + 0x80)) -
                 (float10)*(float *)(param_1 + 0x18);
        local_8 = (float)((fVar11 / (float10)local_58) * (float10)local_8);
        if ((float10)_DAT_008026bc <= ABS(fVar11 - (float10)local_58)) {
          local_24 = 1;
        }
        uVar9 = local_80;
        if (local_8 < _DAT_00801360) {
          local_34 = 1;
          goto LAB_00636f36;
        }
      }
    }
LAB_00636d90:
    iVar8 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_1c,local_8,&local_c,local_160,local_28,&local_20,0);
    if (iVar8 == 0) {
      return param_3;
    }
  }
  local_2c = local_10 + local_2c;
  fVar1 = local_64 - local_2c;
  if (_DAT_007ff9d8 <= fVar1) {
    local_a8 = *pfVar6;
    local_a4 = pfVar6[1];
    local_a0 = 0;
    local_14 = 0.0;
    local_8 = (fVar1 / local_64) * param_4;
    local_40 = local_a8;
    fStack_3c = local_a4;
    local_1c = local_a8;
    local_18 = local_a4;
    local_10 = fVar1;
    goto LAB_00636d90;
  }
  param_4 = local_20 * _DAT_0080c740 + _DAT_007ff9d0;
  if ((*(uint *)(param_1 + 0x40) & 0x40000000) != 0) {
    param_4 = param_4 + _DAT_007ff9d8;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x4000000) != 0) {
    fVar11 = (float10)Unit_C_PitchLimitOrFieldB8();
    param_4 = (float)(fVar11 + (float10)param_4);
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xbf800000;
  iVar8 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_4c,param_4,&local_c,local_160,local_28,&param_4,0);
  if (iVar8 == 0) {
    return param_3;
  }
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - param_4;
  if (local_c == DAT_00c4e530) {
    local_54 = 0;
    local_50 = 0;
LAB_00636e6d:
    local_34 = 1;
  }
  else {
    local_54 = *(undefined4 *)(DAT_00c4e544 + local_c * 8);
    local_50 = *(undefined4 *)(DAT_00c4e544 + 4 + local_c * 8);
    puVar7 = (undefined4 *)(local_c * 0x34 + DAT_00c4e534);
    if ((float)puVar7[2] < _DAT_0080dffc == ((float)puVar7[2] == _DAT_0080dffc)) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbffffff;
    }
    else {
      iVar8 = Movement_StepUpResolver(&local_40,*puVar7,puVar7[1],puVar7[2]);
      if (iVar8 == 0) {
        return param_3;
      }
      if (iVar8 == 1) goto LAB_00636e6d;
      if (iVar8 == 2) {
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x4000000;
      }
    }
  }
  if ((*(uint *)(param_1 + 0x40) & 0x40000000) != 0) {
    *(float *)(param_1 + 0x18) = param_4 + *(float *)(param_1 + 0x18);
    if (DAT_007ffd74 <= param_4 - _DAT_007ff9d8) {
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - (param_4 - _DAT_007ff9d8);
    }
  }
LAB_00636f36:
  if ((DAT_00c4e530 <= local_c) || (local_34 != 0)) {
LAB_00637120:
    MoveBasis_OrientZero78StoreA0(0);
    return param_3;
  }
  if (local_24 != 0) {
    MoveBasis_Copy10OrientByFlags(0);
    Movement_SetTransportGuidOrZero(local_54,local_50);
    return param_3;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x40000000) == 0) goto LAB_006370f4;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0xbf800000;
  iVar8 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_4c,0x3f800000,&local_c,local_160,local_28,&param_5,0);
  uVar9 = local_c;
  if (iVar8 == 0) {
    return param_3;
  }
  if (local_c < DAT_00c4e530) {
    cVar3 = Unit_C_AllowsWidePitch();
    if (cVar3 == '\0') {
      fVar1 = *(float *)(uVar9 * 0x34 + 8 + DAT_00c4e534);
      bVar10 = fVar1 < _DAT_0080e000 |
               (byte)((ushort)((ushort)(fVar1 == _DAT_0080e000) << 0xe) >> 8);
    }
    else {
      fVar1 = *(float *)(uVar9 * 0x34 + 8 + DAT_00c4e534);
      bVar10 = fVar1 < _DAT_0080dffc |
               (byte)((ushort)((ushort)(fVar1 == _DAT_0080dffc) << 0xe) >> 8);
    }
    if ((POPCOUNT(bVar10) & 1U) != 0) goto LAB_00637120;
    local_54 = *(undefined4 *)(DAT_00c4e544 + local_c * 8);
    local_50 = *(undefined4 *)(DAT_00c4e544 + 4 + local_c * 8);
  }
  else {
    local_54 = 0;
    local_50 = 0;
  }
  if (_DAT_007ff9d8 <= (float)param_5) goto LAB_006370f4;
  fVar11 = (float10)Walk_SafeFallRate();
  fVar1 = (float)((float10)local_9c * (float10)_DAT_00801360 * fVar11 + (float10)local_7c);
  param_4 = _DAT_007ff9d8 - (float)param_5;
  if (DAT_007ffd74 <= fVar1) {
    if (fVar1 < param_4) goto LAB_006370a7;
  }
  else {
    param_4 = 0.0;
    fVar1 = param_4;
LAB_006370a7:
    param_4 = fVar1;
  }
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  iVar8 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_4c,param_4,&local_c,local_160,local_28,&param_4,0);
  if (iVar8 == 0) {
    return param_3;
  }
  *(float *)(param_1 + 0x18) = param_4 + *(float *)(param_1 + 0x18);
LAB_006370f4:
  Movement_SetTransportGuidOrZero(local_54,local_50);
  return param_3;
}

