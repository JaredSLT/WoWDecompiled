
undefined4 Movement_C_OpcodeBB_Jump(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,7,0);
  if (iVar1 != 0) {
    iVar1 = MoveBasis_OrientZero78StoreA0_2(1);
    if (iVar1 != 0) {
      Object_RelinkNodeAt118();
      return 1;
    }
  }
  return 0;
}

