
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Vec3_StoreOriginAngleBasis(int param_1,float *param_2,float *param_3,float param_4)

{
  float10 fVar1;
  float fVar2;
  float10 fVar3;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_18 = *param_3 - *param_2;
  local_14 = param_3[1] - param_2[1];
  local_10 = param_3[2] - param_2[2];
  fVar2 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  if (_DAT_008029d4 <= ABS(fVar2)) {
    fVar2 = _DAT_007ff9d8 / fVar2;
    local_18 = local_18 * fVar2;
    local_14 = local_14 * fVar2;
    local_10 = local_10 * fVar2;
  }
  local_c = &param_2;
  local_8 = &param_3;
  fVar1 = (float10)fcos((float10)param_4);
  fVar3 = (float10)fsin((float10)param_4);
  local_1c = (float)fVar1;
  param_3 = (float *)(float)fVar3;
  *(float *)(param_1 + 8) = *param_2;
  *(float *)(param_1 + 0xc) = param_2[1];
  *(float *)(param_1 + 0x10) = param_2[2];
  local_24 = 0;
  param_2 = (float *)local_1c;
  local_20 = (float)param_3;
  Vec3_StoreBasisFromHintPlus14(&local_18,&local_24);
  return;
}

