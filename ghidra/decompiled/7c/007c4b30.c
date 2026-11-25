
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Movement_C_DeltaFromObjectFacing(int param_1,float param_2)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) {
    return (float10)param_2;
  }
  fVar1 = (float10)Movement_C_GetObjectFacing(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c));
  fVar1 = (float10)param_2 - fVar1;
  if ((float10)_DAT_00cf5d00 < fVar1) {
    return fVar1 - (float10)_DAT_00cf5d00;
  }
  if (fVar1 < (float10)DAT_007ffd74) {
    fVar1 = fVar1 + (float10)_DAT_00cf5d00;
  }
  return fVar1;
}

