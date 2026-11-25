
/* re-sim.md: introduced as the function */

undefined4 Movement_TickIfLinkAhead(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (iVar1 != *(int *)(iVar2 + 0x128) && -1 < iVar1 - *(int *)(iVar2 + 0x128)) {
    Movement_C_ForEachStrategyV74();
    if (((*(uint *)(iVar2 + 0x120) & 1) == 0) && (*(uint *)(iVar2 + 0x120) != 0)) {
      Unit_C_SkipOrSimulateMoverChain();
    }
    *(int *)(iVar2 + 300) = iVar1;
    *(int *)(iVar2 + 0x128) = iVar1;
  }
  return 1;
}

