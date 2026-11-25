
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuatToAxisAngle_AcosOverSin_OrCopyXyz(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_2[3] < _DAT_007ff9d8) {
    fVar3 = (float10)CRT_acos_from_st0();
    fVar4 = (float10)fsin(fVar3);
    iVar2 = FloatDeltaInsideWindow_DAT_00818868_DAT_0081886c((float)fVar4,0);
    if (iVar2 == 0) {
      fVar1 = (float)fVar3 / (float)fVar4;
      *param_1 = fVar1 * *param_2;
      param_1[1] = fVar1 * param_2[1];
      param_1[2] = fVar1 * param_2[2];
      goto LAB_0074d031;
    }
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
LAB_0074d031:
  param_1[3] = 0.0;
  return;
}

