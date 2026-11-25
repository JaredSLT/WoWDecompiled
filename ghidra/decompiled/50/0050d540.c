
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Vec3_StoreOriginNormDeltaZeroSide(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_3 - *param_2;
  local_c = param_3[1] - param_2[1];
  local_8 = param_3[2] - param_2[2];
  fVar1 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  if (_DAT_008029d4 <= ABS(fVar1)) {
    fVar1 = _DAT_007ff9d8 / fVar1;
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
    local_8 = local_8 * fVar1;
  }
  *(float *)(param_1 + 8) = *param_2;
  *(float *)(param_1 + 0xc) = param_2[1];
  *(float *)(param_1 + 0x10) = param_2[2];
  thunk_Vec3_StoreZeroSideAndCross(&local_10);
  return;
}

