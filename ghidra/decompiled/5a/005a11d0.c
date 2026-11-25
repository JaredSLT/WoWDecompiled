
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GfxObj_FixProjAndSetMatrix3(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float local_c4 [16];
  float local_84 [20];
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
  float local_8;
  
  CGxDevice_StoreMatrixF50(param_2);
  pfVar6 = local_84 + 0x10;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *param_2;
    param_2 = param_2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if ((_DAT_008029d4 <= ABS(local_18 - _DAT_007ff9d8)) && (_DAT_008029d4 <= ABS(local_18))) {
    fVar1 = _DAT_007ff9d8 / local_18;
    local_84[0x10] = local_84[0x10] * fVar1;
    local_84[0x11] = local_84[0x11] * fVar1;
    local_84[0x12] = local_84[0x12] * fVar1;
    local_84[0x13] = local_84[0x13] * fVar1;
    local_34 = local_34 * fVar1;
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_24 = local_24 * fVar1;
    local_20 = local_20 * fVar1;
    local_1c = local_1c * fVar1;
    local_18 = local_18 * fVar1;
    local_14 = local_14 * fVar1;
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
    local_8 = local_8 * fVar1;
  }
  if (local_8 == DAT_007ffd74) {
    fVar1 = -(local_c / (local_1c + _DAT_007ff9d8));
    fVar2 = -(local_c / (local_1c - _DAT_007ff9d8));
    local_1c = fVar2 / (fVar2 - fVar1);
    local_c = (fVar2 * fVar1) / (fVar1 - fVar2);
  }
  else {
    fVar1 = (_DAT_008030a0 - local_c) * (_DAT_007ff9d8 / local_1c);
    fVar2 = (_DAT_007ff9d8 - local_c) * (_DAT_007ff9d8 / local_1c);
    local_1c = _DAT_007ff9d8 / (fVar2 - fVar1);
    local_c = fVar1 / (fVar1 - fVar2);
  }
  if (((*(uint *)(param_1 + 0x269c) & 0x100) == 0) && (local_8 != _DAT_007ff9d8)) {
    pfVar6 = local_84 + 0x10;
    pfVar5 = local_c4;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar5 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar5 = pfVar5 + 1;
    }
    local_84[0] = 0.2;
    local_84[1] = 0.0;
    local_84[2] = 0.0;
    local_84[3] = 0.0;
    local_84[4] = 0.0;
    local_84[5] = 0.2;
    local_84[6] = 0.0;
    local_84[7] = 0.0;
    local_84[8] = 0.0;
    local_84[9] = 0.0;
    local_84[10] = 0.2;
    local_84[0xb] = 0.0;
    local_84[0xc] = 0.0;
    local_84[0xd] = 0.0;
    local_84[0xe] = 0.0;
    local_84[0xf] = 1.0;
    pfVar6 = local_84 + 0x10;
    pfVar5 = local_c4 + 2;
    iVar4 = 4;
    do {
      iVar8 = 4;
      pfVar3 = local_84 + 8;
      pfVar7 = pfVar6;
      do {
        pfVar6 = pfVar7 + 1;
        iVar8 = iVar8 + -1;
        *pfVar7 = *pfVar3 * *pfVar5 +
                  pfVar3[-4] * pfVar5[-1] + pfVar3[-8] * pfVar5[-2] + pfVar3[4] * pfVar5[1];
        pfVar3 = pfVar3 + 1;
        pfVar7 = pfVar6;
      } while (iVar8 != 0);
      pfVar5 = pfVar5 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xb0))(*(int **)(param_1 + 0x38a8),3,local_84 + 0x10);
  pfVar6 = local_84 + 0x10;
  pfVar5 = (float *)(param_1 + 0xf90);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar5 = pfVar5 + 1;
  }
  return;
}

