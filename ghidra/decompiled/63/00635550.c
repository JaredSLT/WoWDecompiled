
undefined4 __thiscall
WalkSlide_ShouldStopForFall(int param_1,float param_2,float param_3,float *param_4,int param_5)

{
  float fVar1;
  float10 fVar2;
  
  if (param_5 != 0) {
    return 1;
  }
  if (*(float *)(param_1 + 0xa0) < DAT_007ffd74) {
    fVar2 = (float10)WalkSlide_ScaledFallSpeed();
    fVar1 = (float)fVar2;
    if (param_2 + param_3 < fVar1) {
      return 1;
    }
    if (param_2 <= fVar1) {
      fVar1 = (fVar1 - param_2) * *(float *)(param_1 + 0x84);
      if (*param_4 * *param_4 + param_4[1] * param_4[1] < fVar1 * fVar1) {
        return 1;
      }
    }
  }
  return 0;
}

