
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
SegCross2D_Return1_Inside_DAT_007ff9d8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (param_4[1] - param_3[1]) * *param_1;
  fVar2 = (param_2[1] - param_1[1]) * *param_4 +
          (param_3[1] - param_4[1]) * *param_2 + (param_1[1] - param_2[1]) * *param_3 + fVar1;
  if (fVar2 == DAT_007ffd74) {
    return 0;
  }
  fVar2 = _DAT_007ff9d8 / fVar2;
  fVar1 = ((param_3[1] - param_1[1]) * *param_4 + (param_1[1] - param_4[1]) * *param_3 + fVar1) *
          fVar2;
  fVar2 = -((param_2[1] - param_1[1]) * *param_3 +
           (param_1[1] - param_3[1]) * *param_2 + (param_3[1] - param_2[1]) * *param_1) * fVar2;
  if ((((DAT_007ffd74 < fVar1 != (DAT_007ffd74 == fVar1)) &&
       (fVar1 < _DAT_007ff9d8 != (fVar1 == _DAT_007ff9d8))) &&
      (DAT_007ffd74 < fVar2 != (DAT_007ffd74 == fVar2))) &&
     (fVar2 < _DAT_007ff9d8 != (fVar2 == _DAT_007ff9d8))) {
    return 1;
  }
  *param_5 = (*param_2 - *param_1) * fVar1 + *param_1;
  param_5[1] = (param_2[1] - param_1[1]) * fVar1 + param_1[1];
  return 0;
}

