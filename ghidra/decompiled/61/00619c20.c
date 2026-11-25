
undefined4 MoveInfo_RunFollowup_IfCheckNonzero(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Movement_SetFixedZ800IfArg0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  Movement_ApplyFlagsOrRelink118();
  return 1;
}

