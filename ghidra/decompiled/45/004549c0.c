
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CMissile_ScaleVec3ByGlobalOverT(float *param_1,float param_2)

{
  param_2 = _DAT_007ff9d8 / param_2;
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  return;
}

