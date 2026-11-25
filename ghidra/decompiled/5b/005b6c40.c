
void __fastcall WowConnection_ConnectCallbackIfState2(int param_1)

{
  thunk_SSync_LockedInc();
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0x10) == 2) {
    WowConnection_OnConnectSoError();
  }
  Import_LeaveCriticalSection_3();
  WowConnection_Release();
  return;
}

