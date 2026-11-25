
void __fastcall WowConnection_DispatchAcceptOrRecv(int param_1)

{
  thunk_SSync_LockedInc();
  Import_EnterCriticalSection();
  if (*(int *)(param_1 + 0x10) == 3) {
    WowConnection_AcceptClients();
    Import_LeaveCriticalSection_3();
    WowConnection_Release();
    return;
  }
  if (*(int *)(param_1 + 0x10) == 5) {
    if (*(int *)(param_1 + 0x114) == 0) {
      TheReceivePath();
    }
    else if (*(int *)(param_1 + 0x114) == 1) {
      WowConnection_RecvPumpUntilBlock();
      Import_LeaveCriticalSection_3();
      WowConnection_Release();
      return;
    }
  }
  Import_LeaveCriticalSection_3();
  WowConnection_Release();
  return;
}

