
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall NormalizeTwoFloatsInPlace(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = _DAT_007ff9d8 / SQRT(*param_2 * *param_2 + *param_1 * *param_1);
  *param_1 = fVar1 * *param_1;
  *param_2 = fVar1 * *param_2;
  return;
}

