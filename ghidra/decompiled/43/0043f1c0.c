
undefined4 __fastcall OsNet_AddTcpListenIfReady(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (DAT_00885400 != 0) {
    uVar1 = OsNet_AddTcpListen(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}

