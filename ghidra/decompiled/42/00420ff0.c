
/* loop.md: step in a fixed order */

void __fastcall EvtSched_DispatchIfStateNotOne(int param_1)

{
  int iVar1;
  
  Import_EnterCriticalSection();
  iVar1 = *(int *)(param_1 + 0x2c);
  Import_LeaveCriticalSection_3();
  if (iVar1 != 1) {
    Dispatch(0);
  }
  return;
}

