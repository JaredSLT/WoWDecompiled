
void Movement_SetSafeFall(undefined4 param_1)

{
  Movement_SetSafeFallBit(param_1);
  MoveLimit_StoreStepCapIf2000();
  return;
}

