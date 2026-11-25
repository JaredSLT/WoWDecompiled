
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall BuildOrthonormalFrameFromVec3(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  pfVar1 = param_2 + 4;
  pfVar2 = param_2 + 5;
  fVar4 = _DAT_007ff9d8 /
          SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  fVar5 = fVar4 * *param_2;
  *param_2 = fVar5;
  fVar3 = param_2[1];
  param_2[1] = fVar4 * fVar3;
  param_2[2] = fVar4 * param_2[2];
  param_2[6] = 0.0;
  *pfVar1 = -(fVar4 * fVar3);
  *pfVar2 = fVar5;
  if (ABS(fVar5 * *pfVar1) <= _DAT_0080c5c8) {
    *pfVar1 = 0.0;
    param_2[5] = 1.0;
    param_2[6] = 0.0;
  }
  else {
    NormalizeTwoFloatsInPlace();
  }
  param_2[8] = param_2[1] * param_2[6] - param_2[2] * *pfVar2;
  param_2[9] = param_2[2] * *pfVar1 - *param_2 * param_2[6];
  param_2[10] = *pfVar2 * *param_2 - *pfVar1 * param_2[1];
  return;
}

