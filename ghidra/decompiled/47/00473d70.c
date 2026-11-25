
void SurveyDownload_PollStatus(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = PartialFile_GetStatus();
  if (iVar1 == 2) {
    if (*(char *)(DAT_00b421c0 + 0x140) != '\0') {
      uVar2 = 1;
      ClientServices_GetLogonObject(1);
      thunk_WowConnection_SendOpcode34If194(uVar2);
    }
    PartialFile_Commit();
    DAT_00b41da0 = 0xb;
    return;
  }
  if (iVar1 == 3) {
    if (*(char *)(DAT_00b421c0 + 0x140) != '\0') {
      uVar2 = 0;
      ClientServices_GetLogonObject(0);
      thunk_WowConnection_SendOpcode34If194(uVar2);
    }
    thunk_SFile_DecRefDeleteOrMovePartial(1);
    DAT_00b41da0 = 0xb;
  }
  return;
}

