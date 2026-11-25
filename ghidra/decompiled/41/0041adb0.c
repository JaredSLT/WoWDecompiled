
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ScaleVec4_Mul_DAT_00832a44_DAT_00832a48(float *param_1,float *param_2)

{
  *param_2 = _DAT_00832a44 * *param_1;
  param_2[2] = _DAT_00832a44 * param_1[2];
  param_2[1] = _DAT_00832a48 * param_1[1];
  param_2[3] = _DAT_00832a48 * param_1[3];
  return;
}

