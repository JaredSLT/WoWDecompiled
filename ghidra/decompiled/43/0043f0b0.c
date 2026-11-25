
void __fastcall OsNet_UdpCopyAddr_OrErr57(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  OsNet_UdpRecvFrom_CopyOrZeroAddr(param_2);
  return;
}

