
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat33_InvScale_Transpose_InvScale(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = _DAT_007ff9d8 / *param_3;
  puVar2 = local_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_c = _DAT_007ff9d8 / param_3[1];
  local_8 = _DAT_007ff9d8 / param_3[2];
  Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(&local_10);
  local_58[0] = local_34[0];
  local_58[1] = local_34[3];
  local_58[2] = local_1c;
  local_58[3] = local_34[1];
  local_48 = local_24;
  local_44 = local_18;
  local_40 = local_34[2];
  local_3c = local_20;
  local_38 = local_14;
  Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(&local_10);
  puVar2 = local_58;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

