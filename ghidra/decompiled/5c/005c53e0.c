
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Ray_UnitDirHitsSphere(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_5 = _DAT_00c2b850;
  if (_DAT_008090d8 <=
      ABS((*param_2 * *param_2 + param_2[2] * param_2[2] + param_2[1] * param_2[1]) - _DAT_007ff9d8)
     ) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  fVar1 = (param_3[1] - param_1[1]) * param_2[1] +
          (param_3[2] - param_1[2]) * param_2[2] + (*param_3 - *param_1) * *param_2;
  if (-param_4 <= fVar1) {
    fVar4 = (fVar1 * *param_2 + *param_1) - *param_3;
    fVar2 = (fVar1 * param_2[1] + param_1[1]) - param_3[1];
    fVar3 = (fVar1 * param_2[2] + param_1[2]) - param_3[2];
    if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 <= param_4 * param_4) {
      *param_5 = fVar1;
      return 1;
    }
  }
  return 0;
}

