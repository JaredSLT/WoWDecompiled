
void __fastcall NetInternal_FreeEventQueue(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  Import_EnterCriticalSection();
  while ((piVar1 = *(int **)(param_1 + 0x24), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    if (piVar1[4] != 0) {
      SMem3_FreeLockedAlways1(piVar1[4],s_E__build_buildWoW_WoW_Source_Net_008557a0,0x2f,0);
    }
    NetEventQueueNode_Unlink();
    if (*piVar1 != 0) {
      piVar2 = (int *)NetEventQueue_ResolvePrev(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUNETEVENTQUEUENODE___00855788,0xfffffffe,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}

