
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Vec3_BuildSideAndCrossOrError57(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (ABS(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1) < _DAT_008029d4)
  {
    SErr_SetCachedError(0x57);
    return;
  }
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  pfVar1 = param_3 + 1;
  if (_DAT_008029d4 <= ABS(param_2[1] * param_2[1] + *param_2 * *param_2)) {
    fVar2 = *param_2;
    fVar3 = param_2[1];
    param_3[2] = 0.0;
    *param_3 = -fVar3;
    *pfVar1 = fVar2;
    NormalizeTwoFloatsInPlace();
  }
  else {
    *param_3 = 1.0;
    *pfVar1 = 0.0;
    param_3[2] = 0.0;
  }
  fVar2 = param_2[2];
  fVar3 = *param_3;
  fVar4 = *pfVar1;
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = *param_3;
  *param_4 = -(*pfVar1 * param_2[2]);
  param_4[1] = fVar2 * fVar3;
  param_4[2] = fVar4 * fVar5 - fVar6 * fVar7;
  return;
}

