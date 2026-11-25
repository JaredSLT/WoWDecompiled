
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Quat_StoreAxisOverSinOrXyz(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (ABS(param_1[3]) < _DAT_007ff9d8) {
    fVar4 = (float10)CRT_acos_from_st0();
    fVar5 = (float10)fsin(fVar4);
    if ((float10)_DAT_0081d9a0 <= ABS(fVar5)) {
      fVar1 = (float)(fVar4 / fVar5);
      fVar2 = fVar1 * param_1[2];
      fVar3 = fVar1 * param_1[1];
      fVar1 = fVar1 * *param_1;
      goto LAB_007c054e;
    }
  }
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar1 = *param_1;
LAB_007c054e:
  *param_2 = fVar1;
  param_2[3] = 0.0;
  param_2[1] = fVar3;
  param_2[2] = fVar2;
  return;
}

