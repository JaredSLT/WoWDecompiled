
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Mat44_InverseNonuniformScale(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_a4 [5];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [4];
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
  C33Matrix_StoreNine(*param_1,param_1[1],param_1[2],param_1[4],param_1[5],param_1[6],param_1[8],param_1[9]
               ,param_1[10]);
  puVar2 = local_40;
  puVar3 = local_64;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(&local_10);
  C33Matrix_StoreNine(local_64[0],local_64[3],local_4c,local_64[1],local_54,local_48,local_64[2],local_50,
               local_44);
  local_a4[0] = local_40[0];
  local_a4[1] = local_40[1];
  local_a4[2] = local_40[2];
  local_a4[4] = local_40[3];
  local_a4[3] = 0;
  local_90 = local_30;
  local_8c = local_2c;
  local_88 = 0;
  local_84 = local_28;
  local_80 = local_24;
  local_7c = local_20;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x3f800000;
  Mat44_ScaleBasisByVec(&local_10);
  local_1c = -(float)param_1[0xc];
  local_18 = -(float)param_1[0xd];
  local_14 = -(float)param_1[0xe];
  Mat44_AddTransformedOffset(&local_1c);
  puVar2 = local_a4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

