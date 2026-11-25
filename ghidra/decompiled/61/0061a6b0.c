
undefined4 __thiscall Movement_ApplyHover(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_2,param_3,0x20 - (uint)((*(uint *)(param_3 + 0x10) & 0x40000000) != 0),
                       0);
  if (iVar1 != 0) {
    Movement_CommitHover(*(uint *)(param_1 + 0x40) & 0x40000000);
    return 1;
  }
  return 0;
}

