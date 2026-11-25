
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ScaleByteQuadBy_DAT_008026c8(float *param_1,byte *param_2)

{
  *param_1 = (float)param_2[2] * _DAT_008026c8;
  param_1[1] = (float)param_2[1] * _DAT_008026c8;
  param_1[2] = (float)*param_2 * _DAT_008026c8;
  param_1[3] = (float)param_2[3] * _DAT_008026c8;
  return;
}

