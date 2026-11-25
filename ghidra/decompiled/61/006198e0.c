
void __thiscall Movement_SetSplineFacing(int param_1,undefined4 param_2)

{
  Movement_C_SetWrappedFacing(param_2);
  if ((*(uint *)(param_1 + 0x40) & 0x20ff) == 0) {
    MoveInfo_DrainEvents_ThenSplineUnlink(1);
  }
  return;
}

