
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FogRecord_FalloffWeight(int param_1,float param_2)

{
  float fVar1;
  
  if (DAT_007ffd74 <= param_2) {
    fVar1 = *(float *)(param_1 + 0x14);
    if (*(float *)(param_1 + 0x14) <= param_2) goto LAB_0069e1df;
  }
  else {
    param_2 = 0.0;
  }
  fVar1 = param_2;
LAB_0069e1df:
  param_2 = fVar1;
  if (*(float *)(param_1 + 0x10) <= param_2) {
    return (float10)_DAT_007ff9d8 -
           ((float10)param_2 - (float10)*(float *)(param_1 + 0x10)) /
           ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10));
  }
  return (float10)_DAT_007ff9d8;
}

