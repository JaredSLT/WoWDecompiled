
undefined4 Movement_ApplyFixedZ(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,(*(uint *)(param_2 + 0x10) & 0x800 | 0xd000) >> 0xb,0);
  if (iVar1 != 0) {
    MoveBasis_Copy10OrientByFlags(0);
    Movement_ApplyFlagsOrRelink118();
    return 1;
  }
  return 0;
}

