
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ColorSelect_SetColorRGB_ScaleBytes(byte *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*param_1 * _DAT_008026c8;
  fVar2 = (float)param_1[1] * _DAT_008026c8;
  *param_2 = (float)param_1[2] * _DAT_008026c8;
  param_2[1] = fVar2;
  param_2[2] = fVar1;
  return;
}

