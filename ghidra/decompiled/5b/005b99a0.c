
void __fastcall Grunt_PollServerPing(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if (15000 < (uint)(iVar1 - *(int *)(param_1 + 0x8c))) {
    RetOnly_428(0x10000,10,s_Closing_connection___PING_TIMEOU_0085e804);
    WowConn_WakeFieldD0IfSet();
    return;
  }
  if (5000 < (uint)(iVar1 - *(int *)(param_1 + 0x88))) {
    *(int *)(param_1 + 0x88) = iVar1;
    WowConnection_SendOpcode10TickIfD0();
    RetOnly_428(0x10000,10,s_Sending_PING_0085e7f4);
  }
  return;
}

