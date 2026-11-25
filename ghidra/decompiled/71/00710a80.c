
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Eps8029d4_BuildOrthoBasis(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = param_2 + 4;
  fVar2 = param_1[2];
  fVar3 = *param_1;
  fVar4 = *param_1;
  fVar5 = param_1[1];
  *pfVar1 = param_2[2] * param_1[1] - param_2[1] * param_1[2];
  param_2[5] = *param_2 * fVar2 - param_2[2] * fVar3;
  param_2[6] = param_2[1] * fVar4 - fVar5 * *param_2;
  fVar2 = SQRT(param_2[6] * param_2[6] + param_2[5] * param_2[5] + *pfVar1 * *pfVar1);
  if (_DAT_008029d4 <= ABS(fVar2)) {
    fVar2 = _DAT_007ff9d8 / fVar2;
    *pfVar1 = fVar2 * *pfVar1;
    param_2[5] = fVar2 * param_2[5];
    param_2[6] = fVar2 * param_2[6];
  }
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[1];
  fVar5 = *param_1;
  *param_2 = param_2[5] * param_1[2] - param_1[1] * param_2[6];
  param_2[1] = fVar2 * param_2[6] - *pfVar1 * fVar3;
  param_2[2] = *pfVar1 * fVar4 - fVar5 * param_2[5];
  param_2[8] = *param_1;
  param_2[9] = param_1[1];
  param_2[10] = param_1[2];
  return;
}

