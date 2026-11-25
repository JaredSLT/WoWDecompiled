
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CMissile_ComputeImpact(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float10 fVar10;
  undefined1 local_58 [12];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  piVar5 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                                 0x12a);
  if (piVar5 != (int *)0x0) {
    if ((*(int *)(param_1 + 0x3c) == -1) ||
       (iVar6 = M2Model_HasAttachment(*(int *)(param_1 + 0x3c)), iVar6 == 0)) {
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x14))(local_58);
      local_24 = pfVar7[1];
      fVar9 = *pfVar7;
      local_20 = (float)piVar5[0x24] * (float)piVar5[0x2f] * _DAT_008012cc + pfVar7[2];
    }
    else {
      pfVar7 = (float *)M2Model_TransformAttachPoint(local_58,*(undefined4 *)(param_1 + 0x3c));
      local_24 = pfVar7[1];
      local_20 = pfVar7[2];
      fVar9 = *pfVar7;
    }
    local_28 = fVar9;
    if ((*(byte *)(param_1 + 0x38) & 8) == 0) {
      if ((*(uint *)(piVar5[2] + 8) >> 3 & 1) != 0) {
        local_34 = fVar9 - *(float *)(param_1 + 0x20);
        local_30 = local_24 - *(float *)(param_1 + 0x24);
        local_2c = local_20 - *(float *)(param_1 + 0x28);
        Object_ScaleVec3By84(&local_1c);
        if (*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) <
            local_1c * local_1c + local_18 * local_18 + local_14 * local_14) {
          fVar10 = (float10)Code_d94108d9();
          local_c = (float)SQRT(fVar10);
          if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar10))) {
            CMissile_ScaleVec3ByGlobalOverT(local_c);
          }
          fVar1 = *(float *)(param_1 + 0x1c);
          local_1c = local_1c * fVar1;
          local_18 = local_18 * fVar1;
          local_14 = local_14 * fVar1;
        }
        local_1c = local_1c * _DAT_007ffa24;
        local_18 = local_18 * _DAT_007ffa24;
        local_14 = local_14 * _DAT_007ffa24;
        fVar1 = (local_1c * local_1c + local_18 * local_18 + local_14 * local_14) -
                *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c);
        fVar2 = local_34 * local_1c + local_18 * local_30 + local_14 * local_2c;
        fVar2 = fVar2 + fVar2;
        fVar3 = fVar2 * fVar2 -
                (local_34 * local_34 + local_30 * local_30 + local_2c * local_2c) * fVar1 *
                _DAT_0080306c;
        if ((DAT_007ffd74 <= fVar3) && (_DAT_0080c5c8 <= fVar1 * fVar1)) {
          fVar3 = SQRT(fVar3);
          fVar4 = (-fVar2 - fVar3) * (_DAT_007ffa24 / fVar1);
          fVar1 = (fVar3 - fVar2) * (_DAT_007ffa24 / fVar1);
          fVar2 = _DAT_0080c858;
          if ((DAT_007ffd74 < fVar4) && (fVar4 < _DAT_0080c858)) {
            fVar2 = fVar4;
          }
          if ((DAT_007ffd74 < fVar1) && (fVar1 < fVar2)) {
            fVar2 = fVar1;
          }
          if (fVar2 == _DAT_0080c858) {
            *(float *)(param_1 + 0x2c) = fVar9;
            *(float *)(param_1 + 0x30) = local_24;
            *(float *)(param_1 + 0x34) = local_20;
            return;
          }
          *(float *)(param_1 + 0x2c) = local_1c * fVar2 + local_28;
          *(float *)(param_1 + 0x30) = local_18 * fVar2 + local_24;
          *(float *)(param_1 + 0x34) = fVar2 * local_14 + local_20;
          return;
        }
      }
      *(float *)(param_1 + 0x2c) = fVar9;
      *(float *)(param_1 + 0x30) = local_24;
      *(float *)(param_1 + 0x34) = local_20;
      return;
    }
    C3Vector_StoreXYZ(fVar9 - *(float *)(param_1 + 0x20),local_24 - *(float *)(param_1 + 0x24),
                 local_20 - *(float *)(param_1 + 0x28));
    local_28 = local_34;
    local_24 = local_30;
    local_20 = local_2c;
    fVar10 = (float10)Code_d94108d9();
    local_c = (float)SQRT(fVar10);
    if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar10))) {
      fVar9 = _DAT_007ff9d8 / local_c;
      local_28 = local_28 * fVar9;
      local_24 = local_24 * fVar9;
      if (_DAT_008029d4 <= ABS(fVar9 * local_20 - _DAT_007ff9d8)) {
        fVar1 = *(float *)(param_1 + 0x1c) * _DAT_007ffa24 + local_c;
        C3Vector_StoreXYZ(local_28 * fVar1,local_24 * fVar1,fVar1 * fVar9 * local_20);
        C3Vector_StoreXYZ(-(local_34 * local_2c),local_2c * -local_30,
                     local_34 * local_34 - -local_30 * local_30);
        uVar8 = CRandom__uint32();
        local_c = (float)(uVar8 & 0x7fffff | 0x3f800000);
        if ((int)uVar8 < 0) {
          fVar10 = (float10)_DAT_00801628 - (float10)local_c;
        }
        else {
          fVar10 = (float10)local_c - (float10)_DAT_00801628;
        }
        fVar10 = (float10)fsin((float10)_DAT_0080c7d0 * (float10)_DAT_007ffa24 * fVar10);
        local_10 = (float)(fVar10 * (float10)_DAT_0080c850);
        pfVar7 = (float *)Mat3_StoreAxisAngle(local_10,0);
        C3Vector_StoreXYZ(local_40 * *pfVar7 + local_3c * pfVar7[3] + local_38 * pfVar7[6],
                     local_40 * pfVar7[1] + local_3c * pfVar7[4] + local_38 * pfVar7[7],
                     local_40 * pfVar7[2] + local_3c * pfVar7[5] + local_38 * pfVar7[8]);
        C3Vector_StoreXYZ(local_28 + *(float *)(param_1 + 0x20),local_24 + *(float *)(param_1 + 0x24),
                     local_20 + *(float *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x2c) = local_4c;
        *(undefined4 *)(param_1 + 0x30) = local_48;
        *(undefined4 *)(param_1 + 0x34) = local_44;
        return;
      }
    }
  }
  return;
}

