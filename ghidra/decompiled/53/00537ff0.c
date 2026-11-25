
void __fastcall NetClient_PingIfDue(int param_1)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if (-1 < iVar1 + (-30000 - *(int *)(param_1 + 0x1a64))) {
    NetClient_SendCmsgPing();
    return;
  }
  return;
}

