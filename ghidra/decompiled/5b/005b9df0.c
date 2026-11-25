
void __fastcall Grunt_OnServerDisconnected(int param_1)

{
  RetOnly_428(0x10000,10,s_Disconnected_from_Grunt_server_0085e8ac);
  Grunt_ReapPendingData(1);
  WowConn_WakeClearD0ThenRelease();
  Import_EnterCriticalSection();
  *(undefined4 *)(param_1 + 0x90) = 0;
  Import_LeaveCriticalSection_3();
  (**(code **)(**(int **)(param_1 + 0x108) + 8))();
  return;
}

