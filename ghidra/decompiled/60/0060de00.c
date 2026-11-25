
void Unit_C_QueueFacingDelta(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)Movement_C_DeltaFromObjectFacing(param_2);
  Unit_C_EndLootThenQueueMove10(param_1,(float)fVar1);
  return;
}

