
undefined4 SFile_CopyArchiveName3c(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_2 = 0;
  iVar1 = SFile_LockFindAddRef();
  if (iVar1 == 0) {
    SFile_DecArchiveRef();
    return 0;
  }
  SStr_CopyCapped(param_2,iVar1 + 0x3c,param_3);
  SFile_DecArchiveRef();
  return 1;
}

