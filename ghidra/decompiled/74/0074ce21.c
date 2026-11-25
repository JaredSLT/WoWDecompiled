
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Quat4_NormalizeOrZero_IfNotNearUnit(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  fVar2 = param_2[3] * param_2[3] +
          param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  iVar3 = FloatDeltaInsideWindow_DAT_00818868_DAT_0081886c(fVar2,0x3f800000);
  if (iVar3 == 0) {
    if (fVar2 <= (float)PTR_s_to_open_console_device_007ffff0_0x10_00818870) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      return;
    }
    fVar2 = _DAT_007ff9d8 / SQRT(fVar2);
    fStack_14 = fVar2 * *param_2;
    fStack_10 = fVar2 * param_2[1];
    fStack_c = fVar2 * param_2[2];
    pfVar1 = param_2 + 3;
    param_2 = &fStack_14;
    fStack_8 = fVar2 * *pfVar1;
  }
  else if (param_1 == param_2) {
    return;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}

