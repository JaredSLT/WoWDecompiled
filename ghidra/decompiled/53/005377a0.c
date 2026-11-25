
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void NetClient_LogTransferStats(void)

{
  int iVar1;
  undefined1 local_84 [128];
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  SStr_PrintfVaStack(local_84,0x80,s_Client_net_stats___Lu_bytes_sent_008556c8,DAT_00c0d45c,DAT_00c0d468,
               iVar1 - _DAT_00c0d474);
  ConsoleClient_WriteLine();
  return;
}

