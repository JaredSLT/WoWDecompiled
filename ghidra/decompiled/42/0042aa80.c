
undefined4 __fastcall OsFile_FindThenRemoveDirUtf8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_110 [260];
  undefined1 *local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SStr_CopyCapped(local_110,param_1,0x104);
  SStr_AppendCapped(local_110,&DAT_00833184,0x7fffffff);
  local_c = local_110;
  local_8 = param_2;
  OsFile_FindUtf8UntilCallback(OsFile_FindCbDeleteFileOrDir,&local_c,0);
  uVar1 = OsFile_RemoveDirectoryUtf8();
  return uVar1;
}

