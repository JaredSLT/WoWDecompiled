
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall BlendField180_IfNotSentinel7ffd74(int param_1,float param_2,int param_3)

{
  float10 fVar1;
  
  if (*(float *)(param_1 + 0x180) == DAT_007ffd74) {
    *(float *)(param_1 + 0x180) = param_2;
    return (float10)param_2;
  }
  if (param_3 == 0) {
    return (float10)*(float *)(param_1 + 0x180);
  }
  fVar1 = (float10)param_2 - (float10)*(float *)(param_1 + 0x180);
  if (ABS(fVar1) < (float10)_DAT_00808a24) {
    fVar1 = ABS(fVar1 / (float10)_DAT_00808a24) * (fVar1 / (float10)_DAT_00808a24) *
            (float10)_DAT_00808a24;
  }
  fVar1 = fVar1 + (float10)*(float *)(param_1 + 0x180);
  *(float *)(param_1 + 0x180) = (float)fVar1;
  return fVar1;
}

