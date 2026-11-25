
void __fastcall
OsNet_TcpConnectIfReady(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  if (DAT_00885400 != 0) {
    OsNet_TcpConnect(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}

