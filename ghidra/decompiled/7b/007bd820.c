
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall Mat44_StoreScaledRigidInverse(undefined4 *param_1,undefined4 *param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [7];
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (ABS(param_3 - _DAT_007ff9d8) < _DAT_008026bc) {
    Mat44_StoreRigidInverse(param_2);
    return param_2;
  }
  C33Matrix_StoreNine(*param_1,param_1[1],param_1[2],param_1[4],param_1[5],param_1[6],param_1[8],param_1[9]
               ,param_1[10]);
  C33Matrix_StoreNine(local_74,local_68,local_5c,local_70,local_64,local_58,local_6c,local_60,local_54);
  local_50[3] = 0;
  local_34 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  Mat44_ScaleBasisUniform(_DAT_007ff9d8 / (param_3 * param_3));
  local_10 = -(float)param_1[0xc];
  local_c = -(float)param_1[0xd];
  local_8 = -(float)param_1[0xe];
  Mat44_AddTransformedOffset(&local_10);
  puVar2 = local_50;
  puVar3 = param_2;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_2;
}

