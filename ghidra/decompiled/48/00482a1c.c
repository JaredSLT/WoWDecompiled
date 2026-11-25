
undefined4 switchD_0048299e::switchdataD_00482a1c(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  
  (&stack0x00000000)[in_EAX] = (&stack0x00000000)[in_EAX] + (char)in_EAX;
  iVar1 = CSimpleFrame_ArmDragThenHitTest(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  Client_GetTickPtr();
  return 1;
}

