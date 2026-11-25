
undefined4 __thiscall Movement_C_NotifyTransport(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_2,param_3,0x27);
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x210) + 0x4c))(param_1);
  return 1;
}

