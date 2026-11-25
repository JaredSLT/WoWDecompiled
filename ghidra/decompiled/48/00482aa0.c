
undefined4 CSimpleFrame_ArmDragThenReadTick(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ArmDragThenHitTest(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  Client_GetTickPtr();
  return 1;
}

