
void Movement_ApplySafeFall(undefined4 param_1,int param_2)

{
  Movement_C_MatchOrQueueMove(param_1,param_2,0x1e - (uint)((*(uint *)(param_2 + 0x10) & 0x20000000) != 0),0);
  return;
}

