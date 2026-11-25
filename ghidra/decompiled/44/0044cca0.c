
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-data.md: introduced as the function */

void __fastcall ScaleRgbBytes835908By8026c8(int param_1,float *param_2,float *param_3,float *param_4)

{
  *param_2 = (float)(byte)(&DAT_00835908)[param_1 * 8] * _DAT_008026c8;
  *param_3 = (float)(byte)(&DAT_00835909)[param_1 * 8] * _DAT_008026c8;
  *param_4 = (float)(byte)(&DAT_0083590a)[param_1 * 8] * _DAT_008026c8;
  return;
}

