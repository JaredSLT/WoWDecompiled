
void __fastcall EvtContext_ClearKeyQueue(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  Import_EnterCriticalSection();
  while ((piVar1 = *(int **)(param_1 + 0x1d0), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    if (*piVar1 != 0) {
      piVar2 = (int *)EvtKeyQueue_NextObject(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUEvtKeyDown___00832dac,0xfffffffe,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}

