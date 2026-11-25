
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Ribbon_StoreInvSpanRamp(float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = _DAT_007ff9d8 / (param_3 - param_2);
  *param_1 = _DAT_008030a0 * fVar1;
  param_1[1] = fVar1 * param_3;
  return;
}

