
void Login_LogoutCleanup(void)

{
  int iVar1;
  
  DAT_00c28134 = 0;
  iVar1 = ClientServices_GetLogonObject();
  if (iVar1 != 0) {
    ClientServices_GetLogonObject();
    WowConn_Wake194IfByte5();
  }
  CONSOLECOMMAND_UnlinkFreeByName();
  if (DAT_00c28114 != (undefined4 *)0x0) {
    if (DAT_00c28114[0x6c0] != 0) {
      NetClient_ReplaceSocketAndTeardownWarden();
    }
    if (DAT_00c28114 != (undefined4 *)0x0) {
      (**(code **)*DAT_00c28114)(1);
    }
    DAT_00c28114 = (undefined4 *)0x0;
  }
  iVar1 = DAT_00c28120;
  if (DAT_00c28120 != 0) {
    Login_Destroy();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    DAT_00c28120 = 0;
  }
  if (DAT_00c28124 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c28124,s_delete_0082e1f8,0xffffffff,0);
    DAT_00c28124 = 0;
  }
  if (DAT_00c28118 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c28118)(1);
    DAT_00c28118 = (undefined4 *)0x0;
  }
  return;
}

