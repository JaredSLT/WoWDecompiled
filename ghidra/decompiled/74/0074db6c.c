
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec2NormalizeOrZero_DAT_007ff9d8_DAT_00818870(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *extraout_ECX;
  float fVar3;
  
  fVar1 = param_2[1] * param_2[1] + *param_2 * *param_2;
  iVar2 = FloatDeltaInsideWindow_DAT_00818868_DAT_0081886c(fVar1,0x3f800000);
  if (iVar2 == 0) {
    if (fVar1 <= (float)PTR_s_to_open_console_device_007ffff0_0x10_00818870) {
      *param_1 = 0.0;
      param_1[1] = 0.0;
      return;
    }
    fVar3 = (_DAT_007ff9d8 / SQRT(fVar1)) * extraout_ECX[1];
    *param_1 = (_DAT_007ff9d8 / SQRT(fVar1)) * *extraout_ECX;
  }
  else {
    if (param_1 == extraout_ECX) {
      return;
    }
    *param_1 = *extraout_ECX;
    fVar3 = extraout_ECX[1];
  }
  param_1[1] = fVar3;
  return;
}

