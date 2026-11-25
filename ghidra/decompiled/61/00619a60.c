
undefined4 Movement_ApplyUnroot(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,0x24,0);
  if (iVar1 != 0) {
    Movement_ClearRoot();
    return 1;
  }
  return 0;
}

