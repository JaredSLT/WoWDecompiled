
undefined4 Movement_ApplyRoot(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,0x23,0);
  if (iVar1 != 0) {
    Movement_StopAxesThenSetRoot();
    Unit_C_SplineBit4OrSend2c9Unlink(1);
    return 1;
  }
  return 0;
}

