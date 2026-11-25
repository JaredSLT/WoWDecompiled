
void PatchDownload_DeleteAndReturnToLogin(void)

{
  int iVar1;
  undefined4 uVar2;
  
  SFile_CsSetFail3AndDecRef();
  iVar1 = DAT_00b42260;
  if (DAT_00b42260 != 0) {
    thunk_thunk_SFile_DecRefDeleteOrMovePartial();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  uVar2 = 0;
  DAT_00b42260 = 0;
  ClientServices_GetLogonObject(0);
  thunk_WowConnection_SendOpcode34If194(uVar2);
  DAT_00b41da0 = 0;
  ClientServices_GetLogonObject();
  WowConn_Wake194IfByte5();
  FrameScript_SignalEvent0();
  return;
}

