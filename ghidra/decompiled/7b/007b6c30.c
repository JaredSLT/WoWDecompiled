
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Trail28_LerpEndsAndAdvance(int param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  float *local_10;
  float local_c;
  float local_8;
  
  local_c = _DAT_007ff9d8 - param_3;
  pfVar1 = (float *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x14) * 0x28);
  local_10 = pfVar1 + 5;
  local_8 = local_c;
  C3Vector_StoreXYZ(local_c * *(float *)(param_1 + 0xb8),local_c * *(float *)(param_1 + 0xbc),
               local_c * *(float *)(param_1 + 0xc0));
  C3Vector_StoreXYZ(*(float *)(param_1 + 0xd0) - local_1c,*(float *)(param_1 + 0xd4) - local_18,
               *(float *)(param_1 + 0xd8) - local_14);
  C3Vector_StoreXYZ(local_28 * param_3,local_24 * param_3,local_20 * param_3);
  C3Vector_StoreXYZ(param_3 * *(float *)(param_1 + 0xac),param_3 * *(float *)(param_1 + 0xb0),
               param_3 * *(float *)(param_1 + 0xb4));
  C3Vector_StoreXYZ(local_34 + *(float *)(param_1 + 0xc4),local_30 + *(float *)(param_1 + 200),
               local_2c + *(float *)(param_1 + 0xcc));
  C3Vector_StoreXYZ(local_40 * local_8,local_3c * local_8,local_38 * local_8);
  C3Vector_StoreXYZ(local_4c + local_58,local_48 + local_54,local_44 + local_50);
  *pfVar1 = local_64;
  pfVar1[1] = local_60;
  pfVar1[2] = local_5c;
  C3Vector_StoreXYZ(local_c * *(float *)(param_1 + 0xb8),local_c * *(float *)(param_1 + 0xbc),
               local_c * *(float *)(param_1 + 0xc0));
  C3Vector_StoreXYZ(*(float *)(param_1 + 0xe8) - local_64,*(float *)(param_1 + 0xec) - local_60,
               *(float *)(param_1 + 0xf0) - local_5c);
  C3Vector_StoreXYZ(local_58 * param_3,local_54 * param_3,local_50 * param_3);
  C3Vector_StoreXYZ(param_3 * *(float *)(param_1 + 0xac),param_3 * *(float *)(param_1 + 0xb0),
               param_3 * *(float *)(param_1 + 0xb4));
  C3Vector_StoreXYZ(local_4c + *(float *)(param_1 + 0xdc),local_48 + *(float *)(param_1 + 0xe0),
               local_44 + *(float *)(param_1 + 0xe4));
  C3Vector_StoreXYZ(local_40 * local_8,local_3c * local_8,local_38 * local_8);
  pfVar1 = (float *)Vec3_StoreSum(&local_34);
  *local_10 = *pfVar1;
  local_10[1] = pfVar1[1];
  local_10[2] = pfVar1[2];
  *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14) * 4) = param_2;
  AdvanceIndexWrapAt8((int *)(param_1 + 0x14),param_4);
  return;
}

