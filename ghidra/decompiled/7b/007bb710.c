
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat34_InverseNonuniformScale(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_94 [4];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = _DAT_007ff9d8 / *param_3;
  local_c = _DAT_007ff9d8 / param_3[1];
  local_8 = _DAT_007ff9d8 / param_3[2];
  C33Matrix_StoreNine(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]
               ,param_1[8]);
  puVar2 = local_40;
  puVar3 = local_94;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(&local_10);
  C33Matrix_StoreNine(local_94[0],local_94[3],local_7c,local_94[1],local_84,local_78,local_94[2],local_80,
               local_74);
  local_70[0] = local_40[0];
  local_70[1] = local_40[1];
  local_70[2] = local_40[2];
  local_70[3] = local_40[3];
  local_60 = local_30;
  local_5c = local_2c;
  local_58 = local_28;
  local_54 = local_24;
  local_50 = local_20;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  Mat9_ScaleRowsByVec3(&local_10);
  local_1c = -(float)param_1[9];
  local_18 = -(float)param_1[10];
  local_14 = -(float)param_1[0xb];
  Mat34_AddLocalOffset(&local_1c);
  puVar2 = local_70;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

