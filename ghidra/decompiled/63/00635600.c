
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: Fall integration */

int __thiscall
FallIntegration(int param_1,int param_2,float param_3,float param_4,float param_5,float param_6,
               int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float local_98;
  float local_94;
  float local_90;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 uStack_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar8 = 0;
  local_c = (float)(uint)param_3 * _DAT_00801360;
  local_24 = *(uint *)(param_1 + 0x78);
  uStack_20 = 0;
  local_8 = 0.0;
  fVar4 = (float)local_24 * _DAT_00801360;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_14 = param_4;
  local_10 = param_5;
  fVar9 = (float10)Code_d94108d9();
  uStack_20 = *(undefined4 *)(param_1 + 0x6c);
  local_50 = *(undefined4 *)(param_1 + 0x84);
  local_24 = *(undefined4 *)(param_1 + 0x68);
  local_68 = *(undefined4 *)(param_1 + 0x5c);
  local_64 = *(undefined4 *)(param_1 + 0x60);
  local_60 = *(undefined4 *)(param_1 + 100);
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  local_1c = 0;
  param_3 = (float)SQRT(fVar9);
  local_5c = SQRT(local_14 * local_14 + local_10 * local_10);
  local_54 = ABS(param_6);
  local_18 = local_5c;
  do {
    if (ABS(param_3) < _DAT_008026bc) {
LAB_00635a08:
      iVar6 = TheTruncateItCalls();
      if (local_1c == 0) {
        *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar6;
      }
      if (param_7 != 0) {
        if (local_1c != 0) {
          thunk_Unit_C_SendMove2caIfC58Neg(iVar6 + param_2);
        }
        if (local_44 != 0 || local_40 != 0) {
          Movement_SetTransportGuidOrZero(local_44,local_40);
        }
        if ((*(uint *)(param_1 + 0x40) & 0x2000) == 0) {
          iVar7 = Movement_Clear1f8000XorLow4();
          if (iVar7 != 0) {
            return iVar6;
          }
        }
        else {
          TheLandTest();
          if ((((*(uint *)(param_1 + 0x40) & 0x2000) != 0) &&
              (*(float *)(param_1 + 0xa0) != DAT_007ffd74)) &&
             ((*(uint *)(param_1 + 0x40) & 0xf) != 0)) {
            *(undefined4 *)(param_1 + 0x84) = local_50;
            *(uint *)(param_1 + 0x68) = local_24;
            *(undefined4 *)(param_1 + 0x6c) = uStack_20;
            *(undefined4 *)(param_1 + 0x5c) = local_68;
            *(undefined4 *)(param_1 + 0x60) = local_64;
            *(undefined4 *)(param_1 + 100) = local_60;
          }
        }
      }
      if (local_3c != 0) {
        MoveBasis_Copy10OrientByFlags(0);
      }
      return iVar6;
    }
    fVar3 = _DAT_007ff9d8 / param_3;
    local_34 = param_3;
    C3Vector_StoreXYZ(fVar3 * param_4,param_5 * fVar3,param_6 * fVar3);
    fVar3 = fVar4 + local_8;
    local_58 = fVar3;
    iVar6 = WalkSlide(fVar3,&param_4,&local_34,&local_4c,&local_44,&local_6c,&local_1c);
    fVar9 = (float10)local_c - (float10)local_8;
    if (iVar6 == 2) {
      iVar6 = TheTruncateItCalls();
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - iVar6;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) - iVar6;
      Unit_AddTimeSkippedToField130(iVar6);
      goto LAB_00635a08;
    }
    if (iVar6 != 0) {
      fVar9 = (float10)FallStep((float)fVar9,fVar3,&param_4,&local_34,local_1c,local_18);
    }
    *(float *)(param_1 + 0x10) = param_4 + *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x14) = param_5 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = param_6 + *(float *)(param_1 + 0x18);
    local_8 = (float)((float10)local_8 + fVar9);
    if (local_1c != 0) {
      FallIntegration_ResetFallFields();
      goto LAB_00635a08;
    }
    if (local_6c != 0) {
LAB_006359fe:
      Movement_ClearFallBits6000();
      goto LAB_00635a08;
    }
    if (local_c <= local_8 + _DAT_0080c698) goto LAB_00635a08;
    param_3 = param_3 - local_34;
    local_3c = 1;
    if (fVar9 <= (float10)_DAT_0080c698) {
      uVar8 = uVar8 + 1;
      if (uVar8 < 6) goto LAB_006357dc;
      if ((local_38 != 0) || (ABS(local_18) < _DAT_008026bc)) goto LAB_006359fe;
      *(undefined4 *)(param_1 + 0x84) = 0;
      param_6 = local_90 * param_3;
      param_4 = 0.0;
      param_5 = 0.0;
      uVar8 = 0;
      local_38 = 1;
      param_3 = ABS(param_6);
    }
    else {
      uVar8 = 1;
LAB_006357dc:
      param_6 = local_90 * param_3;
      param_4 = local_98 * param_3 + local_4c;
      param_5 = local_94 * param_3 + local_48;
      local_30 = param_4;
      local_2c = param_5;
      local_28 = param_6;
      if (((1 < uVar8) &&
          (fVar3 = (*(float *)(param_1 + 0x10) - fVar1) + param_4,
          fVar5 = (*(float *)(param_1 + 0x14) - fVar2) + param_5,
          fVar3 = SQRT(fVar3 * fVar3 + fVar5 * fVar5), local_5c + _DAT_008026bc < fVar3)) &&
         (local_54 * _DAT_0080e018 < fVar3)) goto LAB_006359fe;
      fVar3 = param_4 * param_4 + param_5 * param_5;
      local_18 = SQRT(fVar3);
      local_14 = param_4;
      local_10 = param_5;
      if (ABS(local_18) < _DAT_008026bc) {
LAB_0063595b:
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      else {
        local_14 = param_4 * (_DAT_007ff9d8 / local_18);
        local_10 = (_DAT_007ff9d8 / local_18) * param_5;
        fVar5 = (local_14 * *(float *)(param_1 + 0x68) + local_10 * *(float *)(param_1 + 0x6c)) *
                *(float *)(param_1 + 0x84);
        *(float *)(param_1 + 0x84) = fVar5;
        if (fVar5 < DAT_007ffd74) goto LAB_0063595b;
      }
      *(float *)(param_1 + 0x68) = local_14;
      *(float *)(param_1 + 0x6c) = local_10;
      param_3 = SQRT(param_6 * param_6 + fVar3);
      *(float *)(param_1 + 0x5c) = local_14;
      *(float *)(param_1 + 0x60) = local_10;
      *(undefined4 *)(param_1 + 100) = 0;
    }
  } while( true );
}

