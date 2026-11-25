
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Transport */

uint __thiscall
Transport(int param_1,undefined4 param_2,uint param_3,float param_4,float param_5,float param_6,
         float param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  float fVar5;
  undefined1 local_c4 [120];
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  undefined4 uStack_2c;
  int local_28;
  uint local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  float local_c;
  float local_8;
  
  if (((*(int *)(param_1 + 0x38) != 0 || *(int *)(param_1 + 0x3c) != 0) &&
      (iVar3 = Movement_C_173b0IfFieldC(), iVar3 != 0)) || (param_3 == 0)) {
    return 0;
  }
  if (ABS(param_4) < _DAT_008026bc) {
    return param_3;
  }
  iVar3 = 7;
  do {
    Movement_StoreUnitZVec4();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  bVar2 = false;
  local_30 = param_3;
  local_8 = param_4;
  uStack_2c = 0;
  local_20 = (float)param_3;
  local_c = 0.0;
  local_24 = 0;
  local_28 = 0;
  iVar3 = Movement_EarliestContactKdop(&DAT_00c4e52c,&param_5,param_4,&local_10,local_c4,&uStack_2c,&param_4,0);
  fVar5 = local_8;
  if (iVar3 != 0) {
    while (puVar4 = &DAT_00c4e52c, local_10 < DAT_00c4e530) {
      local_28 = 1;
LAB_006347ac:
      local_4c = param_7 * param_4;
      *(float *)(param_1 + 0x10) = param_5 * param_4 + *(float *)(param_1 + 0x10);
      *(float *)(param_1 + 0x14) = param_6 * param_4 + *(float *)(param_1 + 0x14);
      *(float *)(param_1 + 0x18) = local_4c + *(float *)(param_1 + 0x18);
      fVar5 = (local_20 - local_c) * (param_4 / local_8);
      local_8 = local_8 - param_4;
      if (_DAT_008026bc + fVar5 <= _DAT_007ff9d8) {
        local_24 = local_24 + 1;
        if (local_24 < 6) goto LAB_00634825;
        goto LAB_0063493e;
      }
      local_c = fVar5 + local_c;
      local_24 = 1;
LAB_00634825:
      if (local_20 - local_c < _DAT_007ff9d8) {
        if (ABS(local_20 - local_c) < _DAT_008026bc) goto LAB_0063493a;
        goto LAB_0063493e;
      }
      TransportReflect(&local_3c,puVar4,&param_5,local_8,local_10);
      bVar2 = true;
      local_40 = param_7 * local_8;
      local_1c = param_5 * local_8 + local_3c;
      local_18 = local_38 + param_6 * local_8;
      local_14 = local_34 + local_40;
      fVar5 = SQRT(local_1c * local_1c + local_18 * local_18 + local_14 * local_14);
      param_5 = local_1c;
      param_6 = local_18;
      param_7 = local_14;
      local_8 = fVar5;
      if (ABS(fVar5) < _DAT_008026bc) goto LAB_0063493e;
      param_7 = _DAT_007ff9d8 / fVar5;
      param_5 = local_1c * param_7;
      param_6 = local_18 * param_7;
      param_7 = local_14 * param_7;
      iVar3 = Movement_EarliestContactKdop(&DAT_00c4e52c,&param_5,fVar5,&local_10,local_c4,&uStack_2c,&param_4,0);
      if (iVar3 == 0) {
        return param_3;
      }
    }
    if (((local_28 == 0) &&
        (((*(int *)(param_1 + 0xa4) == 0 ||
          (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0)) ||
         ((uVar1 & 0x200) == 0)))) && ((*(uint *)(param_1 + 0x40) & 0x800) == 0)) {
      iVar3 = Movement_EarliestContactKdop(&DAT_00c4e564,&param_5,fVar5,&local_10,local_c4,&uStack_2c,&param_4,0);
      if (iVar3 == 0) {
        return param_3;
      }
      puVar4 = &DAT_00c4e564;
    }
    if (local_10 != *(uint *)(puVar4 + 4)) goto LAB_006347ac;
    local_40 = param_7 * param_4;
    *(float *)(param_1 + 0x10) = param_5 * param_4 + *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x14) = param_6 * param_4 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = local_40 + *(float *)(param_1 + 0x18);
LAB_0063493a:
    if (bVar2) {
LAB_0063493e:
      MoveBasis_Copy10OrientByFlags(0);
    }
  }
  return param_3;
}

