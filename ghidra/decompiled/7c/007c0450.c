
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall QuatFromVecLen_Sin_DAT_0081d9a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  fVar5 = (float10)fVar3;
  fVar4 = (float10)fcos(fVar5);
  fVar5 = (float10)fsin(fVar5);
  if (_DAT_0081d9a0 <= ABS((float)fVar5)) {
    fVar3 = (float)fVar5 / fVar3;
    fVar1 = param_1[2];
    fVar2 = param_1[1];
    *param_2 = fVar3 * *param_1;
    param_2[1] = fVar3 * fVar2;
    param_2[2] = fVar3 * fVar1;
    param_2[3] = (float)fVar4;
    return;
  }
  fVar3 = param_1[2];
  fVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = fVar1;
  param_2[2] = fVar3;
  param_2[3] = (float)fVar4;
  return;
}

