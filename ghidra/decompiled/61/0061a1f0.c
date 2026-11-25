
undefined4 Movement_ApplyStopSwim(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,0x13,0);
  if (iVar1 != 0) {
    MoveBasis_Reset40IfMaskClear_2();
    Object_RelinkNodeAt118();
    return 1;
  }
  return 0;
}

