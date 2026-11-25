
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Weather_LerpClamp01(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)param_3;
  if (fVar1 < (float10)DAT_007ffd74) {
    return ((float10)param_2 - (float10)param_1) * (float10)DAT_007ffd74 + (float10)param_1;
  }
  if ((float10)_DAT_007ff9d8 <= fVar1) {
    fVar1 = (float10)_DAT_007ff9d8;
  }
  return ((float10)param_2 - (float10)param_1) * fVar1 + (float10)param_1;
}

