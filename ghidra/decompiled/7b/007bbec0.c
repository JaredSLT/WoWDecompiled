
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ColorSelect_PackRgbToBgra(undefined1 *param_1,float *param_2)

{
  param_1[3] = 0xff;
  param_1[2] = (char)((uint)(*param_2 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe);
  param_1[1] = (char)((uint)(param_2[1] * _DAT_007ffe58 + _DAT_008029cc) >> 0xe);
  *param_1 = (char)((uint)(param_2[2] * _DAT_007ffe58 + _DAT_008029cc) >> 0xe);
  return;
}

