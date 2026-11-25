
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_C_SetWrappedFacing(int param_1,float param_2)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x3c) == 0) {
    fVar1 = (float10)DAT_007ffd74;
  }
  else {
    fVar1 = (float10)Movement_C_GetObjectFacing(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x3c));
  }
  param_2 = (float)((float10)param_2 - fVar1);
  if (_DAT_00cf5d00 < param_2) {
    MoveBasis_Copy10OrientByFlags_4(param_2 - _DAT_00cf5d00);
    return;
  }
  if (param_2 < DAT_007ffd74) {
    param_2 = _DAT_00cf5d00 + param_2;
  }
  MoveBasis_Copy10OrientByFlags_4(param_2);
  return;
}

