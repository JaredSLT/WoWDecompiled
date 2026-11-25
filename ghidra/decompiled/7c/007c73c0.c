
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 MoveLimit_MaxAbsStepOfDeltaBand(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 local_8;
  
  local_8 = param_1 - _DAT_0080c698;
  param_1 = param_1 + _DAT_0080c698;
  if (local_8 < DAT_007ffd74) {
    local_8 = 0.0;
  }
  fVar1 = (float10)MoveLimit_StepA0TowardCap(local_8);
  fVar2 = (float10)MoveLimit_StepA0TowardCap(param_1);
  fVar2 = ABS(fVar2);
  if (fVar2 < (float10)(float)ABS(fVar1)) {
    fVar2 = (float10)(float)ABS(fVar1);
  }
  return fVar2 * (float10)_DAT_0080c698;
}

