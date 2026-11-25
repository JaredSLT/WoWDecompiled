
undefined4 __thiscall Movement_ApplyWaterWalk(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_2,param_3,0x22 - (uint)((*(uint *)(param_3 + 0x10) & 0x10000000) != 0),
                       0);
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 0x40) & 0x10000000) == 0) {
      iVar1 = MoveBasis_Reset40IfMaskClear();
      if (iVar1 != 0) {
        Object_RelinkNodeAt118();
      }
    }
    return 1;
  }
  return 0;
}

