
undefined4 Movement_C_ApplyTeleport26(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Movement_C_MatchOrQueueMove(param_1,param_2,0x26,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 8) != 0 || *(int *)(param_2 + 0xc) != 0) {
    Movement_SwapTransportAndDropSpline(*(int *)(param_2 + 8),*(int *)(param_2 + 0xc),param_2 + 0x14,
                 *(undefined4 *)(param_2 + 0x20),1,0);
    return 1;
  }
  Movement_SwapTransportAndDropSpline(0,0,param_2 + 0x24,*(undefined4 *)(param_2 + 0x30),1,0);
  return 1;
}

