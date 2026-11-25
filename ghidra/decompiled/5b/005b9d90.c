
void __fastcall WowConn_WakeClearD0ThenRelease(int param_1)

{
  int iVar1;
  
  Import_EnterCriticalSection();
  iVar1 = 0;
  if (*(int *)(param_1 + 0xd0) != 0) {
    TheOneByteWake_SetField10IfState5();
    iVar1 = *(int *)(param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  Import_LeaveCriticalSection_3();
  if (iVar1 != 0) {
    CritSec_WaitThreadOrStoreBc(0,0);
    WowConnection_Release();
    return;
  }
  return;
}

