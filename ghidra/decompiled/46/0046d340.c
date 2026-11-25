
undefined4 ClientServices_ReplaceSocketWakeLogon(void)

{
  int iVar1;
  
  iVar1 = ClientServices_GetNetConnection();
  if (*(int *)(iVar1 + 0x1b00) != 0) {
    DAT_00b41d98 = 1;
    ClientServices_GetNetConnection();
    NetClient_ReplaceSocketAndTeardownWarden();
  }
  ClientServices_GetLogonObject();
  WowConn_Wake194IfByte5();
  return 0;
}

