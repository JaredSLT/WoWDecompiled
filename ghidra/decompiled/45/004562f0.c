
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ScaleFloat3_By_DAT_007ff9d8_OverSqrt(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = _DAT_007ff9d8 / SQRT(*param_3 * *param_3 + *param_2 * *param_2 + *param_1 * *param_1);
  *param_1 = fVar1 * *param_1;
  *param_2 = fVar1 * *param_2;
  *param_3 = fVar1 * *param_3;
  return;
}

