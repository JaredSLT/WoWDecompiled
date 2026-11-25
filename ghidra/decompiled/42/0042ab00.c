
undefined4 __fastcall OsFile_FindCbDeleteFileOrDir(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_110 [260];
  undefined1 *local_c;
  undefined4 local_8;
  
  uVar1 = *param_2;
  if ((*(byte *)(param_1 + 4) & 0x10) == 0) {
    SStr_CopyCapped(local_110,uVar1,0x104);
    SStr_AppendCapped(local_110,param_1 + 8,0x104);
    if ((*(byte *)(param_2 + 1) & 1) != 0) {
      SDir_SetFileAttributesUtf8();
    }
    OsFile_DeleteFileUtf8();
  }
  else {
    param_1 = param_1 + 8;
    iVar2 = SStr_CmpN(param_1,&DAT_00833188,0x7fffffff);
    if (iVar2 != 0) {
      iVar2 = SStr_CmpN(param_1,&DAT_008003d4,0x7fffffff);
      if (iVar2 != 0) {
        SStr_CopyCapped(local_110,uVar1,0x104);
        SStr_AppendCapped(local_110,param_1,0x104);
        SStr_AppendCapped(local_110,&DAT_00833184,0x104);
        local_8 = param_2[1];
        local_c = local_110;
        OsFile_FindUtf8UntilCallback(OsFile_FindCbDeleteFileOrDir,&local_c,0);
        iVar2 = OsFile_RemoveDirectoryUtf8();
        if (iVar2 == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

