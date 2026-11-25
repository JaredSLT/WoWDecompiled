
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ScaleDouble3_By_DAT_008015b8_OverSqrt(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  dVar1 = _DAT_008015b8 / SQRT(*param_3 * *param_3 + *param_2 * *param_2 + *param_1 * *param_1);
  *param_1 = dVar1 * *param_1;
  *param_2 = dVar1 * *param_2;
  *param_3 = dVar1 * *param_3;
  return;
}

