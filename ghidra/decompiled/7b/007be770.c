
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat3_ReplaceWithQuatProduct(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float local_64 [9];
  float local_40 [4];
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
  
  local_1c = *param_2 + *param_2;
  fVar2 = param_2[1] + param_2[1];
  fVar1 = param_2[2] + param_2[2];
  local_18 = local_1c * param_2[3];
  local_14 = fVar2 * param_2[3];
  local_c = fVar1 * param_2[3];
  local_1c = local_1c * *param_2;
  local_8 = fVar2 * *param_2;
  local_10 = fVar1 * *param_2;
  local_40[0] = _DAT_007ff9d8 - (fVar1 * param_2[2] + fVar2 * param_2[1]);
  local_40[1] = local_8 + local_c;
  local_40[2] = local_10 - local_14;
  local_40[3] = local_8 - local_c;
  local_30 = _DAT_007ff9d8 - (fVar1 * param_2[2] + local_1c);
  local_2c = local_18 + fVar1 * param_2[1];
  local_28 = local_10 + local_14;
  local_24 = fVar1 * param_2[1] - local_18;
  local_20 = _DAT_007ff9d8 - (fVar2 * param_2[1] + local_1c);
  pfVar5 = local_40;
  pfVar6 = local_64;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  puVar3 = (undefined4 *)TheProduct(param_1);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

