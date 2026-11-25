
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Quat_SquadTangents_NegatedLog(undefined4 param_1,float *param_2,float *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_64 [48];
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
  
  NegateXyz_CopyField3(&local_14);
  StoreArgs_X3_Y4_Z5_W2(((local_8 * param_2[3] - local_14 * *param_2) - local_10 * param_2[1]) -
               local_c * param_2[2],
               (local_14 * param_2[3] + local_10 * param_2[2] + local_8 * *param_2) -
               local_c * param_2[1],
               (local_10 * param_2[3] + local_8 * param_2[1] + local_c * *param_2) -
               local_14 * param_2[2],
               (local_8 * param_2[2] + local_c * param_2[3] + local_14 * param_2[1]) -
               local_10 * *param_2);
  NegateXyz_CopyField3(&local_14);
  StoreArgs_X3_Y4_Z5_W2(((local_8 * param_3[3] - local_14 * *param_3) - local_10 * param_3[1]) -
               local_c * param_3[2],
               (local_10 * param_3[2] + local_8 * *param_3 + local_14 * param_3[3]) -
               local_c * param_3[1],
               (local_10 * param_3[3] + local_8 * param_3[1] + local_c * *param_3) -
               local_14 * param_3[2],
               (local_14 * param_3[1] + local_8 * param_3[2] + local_c * param_3[3]) -
               local_10 * *param_3);
  pfVar1 = (float *)Quat_StoreAxisOverSinOrXyz(&local_34);
  pfVar2 = (float *)Quat_StoreAxisOverSinOrXyz(local_64);
  StoreFourArgsIntoThis(*pfVar1 - *pfVar2,pfVar1[1] - pfVar2[1],pfVar1[2] - pfVar2[2],pfVar1[3] - pfVar2[3]);
  StoreArgs_X3_Y4_Z5_W2(local_8 * _DAT_008029b0,local_14 * _DAT_008029b0,local_10 * _DAT_008029b0,
               local_c * _DAT_008029b0);
  StoreFourArgsIntoThis(-local_24,-local_20,-local_1c,-local_18);
  local_34 = local_14;
  local_30 = local_10;
  local_28 = local_8;
  local_2c = local_c;
  uVar3 = QuatFromVecLen_Sin_DAT_0081d9a0(local_64);
  puVar4 = (undefined4 *)StoreQuatHamiltonProduct(uVar3);
  *param_4 = *puVar4;
  param_4[1] = puVar4[1];
  param_4[2] = puVar4[2];
  param_4[3] = puVar4[3];
  uVar3 = QuatFromVecLen_Sin_DAT_0081d9a0(local_64);
  puVar4 = (undefined4 *)StoreQuatHamiltonProduct(uVar3);
  *param_5 = *puVar4;
  param_5[1] = puVar4[1];
  param_5[2] = puVar4[2];
  param_5[3] = puVar4[3];
  return;
}

