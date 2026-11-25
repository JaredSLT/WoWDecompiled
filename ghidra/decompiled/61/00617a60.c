
undefined4
Movement_C_ApplyKnockback1C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueVec(param_1,param_2,0x1c,param_3,param_4,param_5);
  if (iVar1 != 0) {
    Movement_JumpForwardStoreXY84(param_3,param_4,param_5);
    Object_RelinkNodeAt118();
    return 1;
  }
  return 0;
}

