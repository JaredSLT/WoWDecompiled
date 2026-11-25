
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
Vec3_BuildBasisFromHintOrError57(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (ABS(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1) < _DAT_008029d4)
  {
    SErr_SetCachedError(0x57);
    return;
  }
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  if (_DAT_008029d4 <=
      ABS(ABS(param_2[1] * param_3[1] + *param_2 * *param_3 + param_2[2] * param_3[2]) -
          _DAT_007ff9d8)) {
    fVar1 = param_2[2];
    fVar2 = *param_3;
    fVar3 = param_3[2];
    fVar4 = *param_2;
    fVar5 = *param_2;
    fVar6 = param_3[1];
    fVar7 = param_2[1];
    fVar8 = *param_3;
    *param_4 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
    param_4[1] = fVar1 * fVar2 - fVar3 * fVar4;
    param_4[2] = fVar5 * fVar6 - fVar7 * fVar8;
    fVar1 = _DAT_007ff9d8 /
            SQRT(param_4[1] * param_4[1] + param_4[2] * param_4[2] + *param_4 * *param_4);
    *param_4 = fVar1 * *param_4;
    param_4[1] = fVar1 * param_4[1];
    param_4[2] = fVar1 * param_4[2];
  }
  else {
    *param_4 = 1.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
  }
  fVar1 = param_3[2];
  fVar2 = *param_4;
  fVar3 = *param_3;
  fVar4 = param_4[2];
  fVar5 = param_4[1];
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar8 = *param_4;
  *param_5 = param_3[1] * param_4[2] - param_3[2] * param_4[1];
  param_5[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_5[2] = fVar5 * fVar6 - fVar7 * fVar8;
  return;
}

