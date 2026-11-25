
void thunk_EvtSched_SignalIndexedEvents(void)

{
  uint uVar1;
  
  Import_SetEvent_2();
  if (DAT_00883f0c != 0) {
    return;
  }
  Import_EnterCriticalSection();
  uVar1 = 0;
  if (DAT_00883f10 != 0) {
    do {
      if (*(int *)(DAT_00883f18 + uVar1 * 4) != 0) {
        Import_SetEvent_2();
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00883f10);
  }
  Import_LeaveCriticalSection_3();
  return;
}

