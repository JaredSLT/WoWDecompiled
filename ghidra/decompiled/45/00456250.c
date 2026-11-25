
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ScaleDouble2_By_DAT_008015b8_OverSqrt(double *param_1,double *param_2)

{
  double dVar1;
  
  dVar1 = _DAT_008015b8 / SQRT(*param_2 * *param_2 + *param_1 * *param_1);
  *param_1 = dVar1 * *param_1;
  *param_2 = dVar1 * *param_2;
  return;
}

