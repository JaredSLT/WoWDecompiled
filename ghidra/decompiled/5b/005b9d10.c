
void __fastcall WowConn_WakeFieldD0IfSet(int param_1)

{
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0xd0) != 0) {
    TheOneByteWake_SetField10IfState5();
  }
  Import_LeaveCriticalSection_3();
  return;
}

