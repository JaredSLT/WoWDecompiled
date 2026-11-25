
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

undefined4 __thiscall
Movement_StepUpResolver(int param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float10 fVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 local_cc [112];
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  pfVar1 = (float *)(param_1 + 0x10);
  local_44 = *pfVar1;
  local_40 = *(undefined4 *)(param_1 + 0x14);
  local_3c = *(undefined4 *)(param_1 + 0x18);
  local_8 = 9.80909e-45;
  do {
    Movement_StoreUnitZVec4();
    local_8 = (float)((int)local_8 + -1);
  } while (local_8 != 0.0);
  local_18 = *param_2;
  local_8 = *(float *)(param_1 + 0xb0) + _DAT_0080dfec;
  local_14 = param_2[1];
  fVar7 = (float10)Unit_C_PitchLimitOrFieldB8();
  if ((float10)local_8 < fVar7 * (float10)_DAT_0080e008) {
    fVar7 = (float10)Unit_C_PitchLimitOrFieldB8();
    local_8 = (float)(fVar7 * (float10)_DAT_0080e008);
  }
  fVar2 = local_8;
  if ((param_5 < _DAT_0080dffc != (param_5 == _DAT_0080dffc)) && (DAT_007ffd74 <= param_5)) {
    local_1c = 0;
    fVar3 = _DAT_007ff9d8 / SQRT(param_3 * param_3 + param_4 * param_4);
    local_2c = -(fVar3 * param_3);
    local_28 = -(param_4 * fVar3);
    local_24 = local_2c;
    local_20 = local_28;
    local_18 = local_2c;
    local_14 = local_28;
    iVar4 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_24,local_8,&local_c,local_cc,&local_28,&local_10,0);
    if (iVar4 == 0) {
      return 0;
    }
    if ((((local_c == DAT_00c4e530) ||
         (pfVar5 = (float *)(local_c * 0x34 + DAT_00c4e534), *pfVar5 != param_3)) ||
        (pfVar5[1] != param_4)) || (pfVar5[2] != param_5)) {
      local_18 = *param_2;
      local_14 = param_2[1];
    }
  }
  uVar10 = 0;
  puVar6 = &param_5;
  pfVar5 = &local_28;
  puVar9 = local_cc;
  piVar8 = &local_c;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0x3f800000;
  fVar7 = (float10)Unit_C_PitchLimitOrFieldB8(piVar8,puVar9,pfVar5,puVar6,0);
  iVar4 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_24,(float)fVar7,piVar8,puVar9,pfVar5,puVar6,uVar10);
  if (iVar4 == 0) {
    return 0;
  }
  if (ABS(param_5) < _DAT_008029d4) {
    return 1;
  }
  local_24 = local_18;
  *(float *)(param_1 + 0x18) = param_5 + *(float *)(param_1 + 0x18);
  local_20 = local_14;
  local_1c = 0;
  iVar4 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_24,fVar2,&local_c,local_cc,&local_28,&local_10,0);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *pfVar1 = local_18 * local_10 + *pfVar1;
    *(float *)(param_1 + 0x14) = local_14 * local_10 + *(float *)(param_1 + 0x14);
    if ((_DAT_008026bc <= ABS(local_10 - local_8)) &&
       (iVar4 = Collide_Flag26BehindOrNear(local_c,&param_2), iVar4 != 0)) {
      param_2 = (float *)(local_8 - local_10);
      local_24 = 0.0;
      local_20 = 0.0;
      local_1c = 0;
      uVar10 = Walk_ReduceCoplanarContacts(&local_24);
      local_58 = local_14;
      local_5c = local_18;
      puVar6 = (undefined4 *)(local_c * 0x34 + DAT_00c4e534);
      local_54 = 0;
      Unit_C_ClampPitchScaleToLimit(&local_50,&local_5c,&param_2,*puVar6,puVar6[1],puVar6[2],uVar10,&local_24);
      C3Vector_StoreXYZ(local_50 + local_18 * (float)param_2,local_4c + local_14 * (float)param_2,
                   local_48);
      fVar7 = (float10)Code_d94108d9();
      param_2 = (float *)(float)SQRT(fVar7);
      if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar7))) {
        fVar2 = _DAT_007ff9d8 / (float)param_2;
        local_38 = local_38 * fVar2;
        local_34 = local_34 * fVar2;
        local_30 = fVar2 * local_30;
        iVar4 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_38,param_2,&local_c,local_cc,&local_28,&param_2,0)
        ;
        if (iVar4 == 0) {
          return 0;
        }
        fVar2 = local_38 * (float)param_2;
        fVar3 = local_34 * (float)param_2;
        local_30 = local_30 * (float)param_2;
        local_10 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) + local_10;
        *pfVar1 = fVar2 + *pfVar1;
        *(float *)(param_1 + 0x14) = fVar3 + *(float *)(param_1 + 0x14);
        *(float *)(param_1 + 0x18) = local_30 + *(float *)(param_1 + 0x18);
        param_5 = local_30 + param_5;
      }
    }
    if ((local_c == DAT_00c4e530) || (*(float *)(param_1 + 0xb0) < local_10)) {
      local_50 = 0.0;
      local_4c = 0.0;
      local_48 = 0xbf800000;
      iVar4 = Movement_EarliestContactKdop(&DAT_00c4e52c,&local_50,param_5 + _DAT_008029d0,&local_c,local_cc,
                           &local_28,&param_2,0);
      if (iVar4 == 0) {
        return 0;
      }
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) - (float)param_2;
      if (((local_c == DAT_00c4e530) ||
          (fVar2 = *(float *)(local_c * 0x34 + 8 + DAT_00c4e534),
          fVar2 < _DAT_0080dffc == (fVar2 == _DAT_0080dffc))) ||
         (iVar4 = Movement_LandProbeAfterFall(&local_18,&local_44,param_5 - (float)param_2), iVar4 != 0)) {
        *pfVar1 = local_44;
        *(undefined4 *)(param_1 + 0x14) = local_40;
        *(undefined4 *)(param_1 + 0x18) = local_3c;
        if ((*(uint *)(param_1 + 0x40) & 0x4000000) == 0) {
          *(undefined4 *)(param_1 + 0x80) = local_3c;
        }
        return 2;
      }
    }
    *pfVar1 = local_44;
    *(undefined4 *)(param_1 + 0x14) = local_40;
    *(undefined4 *)(param_1 + 0x18) = local_3c;
    return 1;
  }
  return 0;
}

