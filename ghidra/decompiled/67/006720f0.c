
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Vec3_NormalizeInPlace(float *param_1)

{
  float fVar1;
  
  fVar1 = _DAT_007ff9d8 /
          SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}

