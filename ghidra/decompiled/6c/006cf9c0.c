
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StoreOrderedFltRoots_ThenOffsetVec_ce9b78(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)fcos((float10)_DAT_0081159c * (float10)_DAT_00811508);
  fVar3 = -fVar3;
  StoreOrderedFltRoots_80306c(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2,
               (float)(-fVar3 * (float10)param_2[2] + -fVar3 * (float10)param_2[2]),
               (float)(fVar3 * fVar3 - (float10)_DAT_007ff9d8));
  fVar1 = (float)param_2 * param_2[1] + param_1[1] + DAT_00ce9b7c;
  fVar2 = (float)param_2 * param_2[2] + param_1[2] + DAT_00ce9b80;
  *param_3 = (float)param_2 * *param_2 + *param_1 + DAT_00ce9b78;
  param_3[1] = fVar1;
  param_3[2] = fVar2;
  return;
}

