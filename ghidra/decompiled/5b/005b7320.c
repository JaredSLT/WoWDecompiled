
void __fastcall Lock_SetByte118_WakeField10(int param_1)

{
  Import_EnterCriticalSection();
  *(undefined1 *)(param_1 + 0x118) = 1;
  Import_LeaveCriticalSection_3();
  thunk_TheOneByteWake_Field10(param_1,*(undefined4 *)(param_1 + 0x10));
  return;
}

