
void WowPatchMpq_RunPrepatchOnSignature(void)

{
  int iVar1;
  int iVar2;
  uint local_c;
  undefined4 local_8;
  
  iVar2 = 0;
  local_8 = 0;
  iVar1 = thunk_SFile_OpenArchiveFromPath(s_wow_patch_mpq_008389d8,100,0,&local_8);
  DAT_00b42264 = '\0';
  if (iVar1 == 0) {
    SErr_GetCachedError();
  }
  else {
    SFile_VerifySignatureFile(local_8,&local_c);
    if ((local_c == 0) || (4 < local_c)) {
      iVar2 = PrepatchLst_RunCommands();
    }
    SFile_CloseArchive(local_8);
    local_8 = 0;
    if (iVar2 != 0) {
      if (DAT_00b42264 != '\0') {
        OsFile_DeleteFileUtf8();
      }
      thunk_StoreShutdownErrorIndex_MarkSlot();
      return;
    }
  }
  PatchDownload_ShowPatchFailedDialog();
  OsFile_DeleteFileUtf8();
  return;
}

