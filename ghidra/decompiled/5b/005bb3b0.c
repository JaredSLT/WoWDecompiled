
void __fastcall thunk_WowConn_WakeField194IfSet(int param_1)

{
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0x194) != 0) {
    TheOneByteWake_SetField10IfState5();
  }
  Import_LeaveCriticalSection_3();
  return;
}

