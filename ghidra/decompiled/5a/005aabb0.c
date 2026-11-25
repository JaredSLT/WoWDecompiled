
void __fastcall NetClient_Log2aOrSendIf1b00(int param_1)

{
  NetClient_StoreStatusAndLog(6,0x2a,0);
  if (*(int *)(param_1 + 0x1b00) == 0) {
    NetClient_LogStatusCodeFlagOff(4);
    return;
  }
  NetClient_SendAppendedU32_37();
  return;
}

