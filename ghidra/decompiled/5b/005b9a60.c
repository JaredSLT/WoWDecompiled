
void __fastcall Grunt_PollHandshake(int param_1)

{
  char cVar1;
  int iVar2;
  
  Grunt_ReapPendingData(0);
  Import_EnterCriticalSection();
  iVar2 = *(int *)(param_1 + 0x5c);
  if (iVar2 == 0) {
    Grunt_ConnectNextAddress();
  }
  else if (iVar2 == 2) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    if (14999 < iVar2 - *(int *)(param_1 + 0x50)) {
      RetOnly_428(0x10000,10,s_Closing_connection___HANDSHAKE_t_0085e84c);
      WowConn_WakeFieldD0IfSet();
      Import_LeaveCriticalSection_3();
      return;
    }
  }
  else if (iVar2 == 3) {
    Grunt_PollServerPing();
    cVar1 = (**(code **)(**(int **)(param_1 + 0xd4) + 4))();
    if (cVar1 == '\0') {
      WowConn_WakeFieldD0IfSet();
      Import_LeaveCriticalSection_3();
      return;
    }
  }
  Import_LeaveCriticalSection_3();
  return;
}

