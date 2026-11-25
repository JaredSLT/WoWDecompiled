
void __fastcall WowConn_WakeReleaseClear194(int param_1)

{
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0x194) != 0) {
    TheOneByteWake_SetField10IfState5();
    CritSec_WaitThreadOrStoreBc(0,0);
    WowConnection_Release();
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  Import_LeaveCriticalSection_3();
  return;
}

