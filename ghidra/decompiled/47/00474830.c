
undefined4 __fastcall Prepatch_DeleteOrFlagWowPatchMpq(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = OsFile_Utf8PathIsFile();
  if (iVar1 == 0) {
    iVar1 = OsFile_Utf8PathIsDir();
    if (iVar1 != 0) {
      OsFile_RemoveDirectoryUtf8();
    }
    return 1;
  }
  iVar1 = SStr_CmpNI(param_1,s_wow_patch_mpq_008389d8,0x7fffffff);
  if (iVar1 == 0) {
    DAT_00b42264 = 1;
    return 1;
  }
  OsFile_DeleteFileUtf8();
  return 1;
}

