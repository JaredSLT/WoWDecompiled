
void LoadedModule_TickThenActivate(void)

{
  int iVar1;
  int iVar2;
  
  Import_EnterCriticalSection();
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  iVar2 = iVar1 - DAT_00ce8988;
  DAT_00ce8988 = iVar1;
  if (DAT_00ce8978 != 0) {
    (**(code **)(*DAT_00ce897c + 0xc))(iVar2);
    LoadedModule_ActivateOrFree();
  }
  Import_LeaveCriticalSection_3();
  return;
}

