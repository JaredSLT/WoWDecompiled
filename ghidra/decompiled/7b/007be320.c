
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat33_InverseUniformScale_OrTranspose(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (ABS(param_3 - _DAT_007ff9d8) < _DAT_008026bc) {
    uVar1 = param_1[8];
    uVar8 = param_1[3];
    uVar2 = param_1[5];
    uVar3 = param_1[2];
    uVar4 = param_1[7];
    uVar5 = param_1[4];
    uVar6 = param_1[1];
    uVar7 = param_1[6];
    *param_2 = *param_1;
    param_2[1] = uVar8;
    param_2[2] = uVar7;
    param_2[3] = uVar6;
    param_2[4] = uVar5;
    param_2[5] = uVar4;
    param_2[6] = uVar3;
    param_2[7] = uVar2;
    param_2[8] = uVar1;
    return;
  }
  local_28[0] = *param_1;
  local_28[1] = param_1[3];
  local_28[2] = param_1[6];
  local_28[3] = param_1[1];
  local_18 = param_1[4];
  local_14 = param_1[7];
  local_10 = param_1[2];
  local_c = param_1[5];
  local_8 = param_1[8];
  Mat33_ScaleElem0To8_ByScalar(_DAT_007ff9d8 / (param_3 * param_3));
  puVar10 = local_28;
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *param_2 = *puVar10;
    puVar10 = puVar10 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

