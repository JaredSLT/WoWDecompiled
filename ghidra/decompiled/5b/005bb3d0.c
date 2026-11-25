
void __fastcall Grunt_ReapLockState2Or6Wake(int param_1)

{
  char cVar1;
  
  Grunt_ReapPendingData(0);
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0x4c) == 2) {
    (**(code **)(**(int **)(param_1 + 0x164) + 0x10))();
  }
  else if (*(int *)(param_1 + 0x4c) == 6) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x164) + 0xc))();
    if (cVar1 == '\0') {
      thunk_WowConn_WakeField194IfSet();
      Import_LeaveCriticalSection_3();
      return;
    }
  }
  Import_LeaveCriticalSection_3();
  return;
}

