
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall QuatInverse_OrIdentity_DAT_008029d4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (_DAT_008029d4 <= ABS(fVar4)) {
    fVar4 = _DAT_007ff9d8 / fVar4;
    fVar1 = param_1[2];
    fVar2 = param_1[1];
    fVar3 = *param_1;
    param_2[3] = fVar4 * param_1[3];
    *param_2 = -(fVar4 * fVar3);
    param_2[1] = -(fVar4 * fVar2);
    param_2[2] = -(fVar4 * fVar1);
    return;
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 1.0;
  return;
}

