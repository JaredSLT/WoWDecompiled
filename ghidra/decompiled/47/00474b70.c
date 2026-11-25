
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PatchDownload_PollStatus(void)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  
  iVar1 = PartialFile_GetStatus();
  if (iVar1 == 2) {
    _DAT_00b414c0 = 1.0;
    FrameScript_SignalEvent();
    if (*(char *)(DAT_00b42260 + 0x140) != '\0') {
      uVar3 = 1;
      ClientServices_GetLogonObject(1);
      thunk_WowConnection_SendOpcode34If194(uVar3);
    }
    PartialFile_Commit();
    iVar1 = PartialFile_GetStatus();
    if (iVar1 != 3) {
      DAT_00b41da0 = 0;
      goto LAB_00474bdb;
    }
  }
  else {
    if (iVar1 != 3) {
      iVar1 = thunk_ServerLink_TruncTickOrTsc();
      if (0xfa < (uint)(iVar1 - DAT_00b41d7c)) {
        DAT_00b41d7c = iVar1;
        fVar2 = (float10)PartialFile_Progress();
        _DAT_00b414c0 = (float)fVar2;
        FrameScript_SignalEvent();
        iVar1 = ClientServices_GetLogonObject();
        if (*(char *)(iVar1 + 5) == '\0') {
          PatchDownload_DeleteAndReturnToLogin();
          uVar3 = FrameScript_GetText(0);
          FrameScript_SignalEventArgs(3,&DAT_0082e424,&DAT_00837084,uVar3);
        }
      }
      return;
    }
    if (*(char *)(DAT_00b42260 + 0x140) != '\0') {
      uVar3 = 0;
      ClientServices_GetLogonObject(0);
      thunk_WowConnection_SendOpcode34If194(uVar3);
    }
    thunk_SFile_DecRefDeleteOrMovePartial(1);
  }
  PatchDownload_ShowPatchFailedDialog();
LAB_00474bdb:
  iVar1 = DAT_00b42260;
  if (DAT_00b42260 != 0) {
    thunk_thunk_SFile_DecRefDeleteOrMovePartial();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00b42260 = 0;
  return;
}

