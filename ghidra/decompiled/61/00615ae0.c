
void Unit_AddTimeSkippedToField130(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  iVar2 = Unit_C_SendMoveTimeSkipped(param_1);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) + param_1;
  }
  return;
}

