
undefined4 __fastcall SFile_LoadThenWriteOsFile(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  iVar1 = thunk_SFile_LoadFile(param_1,param_2,&local_8,&local_c,0,0,0);
  if ((iVar1 != 0) && (local_8 != 0)) {
    iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
    if (iVar1 != -1) {
      OsFile_WriteFile(local_c,local_10);
      SFile_FreeChecked(local_8);
      Import_CloseHandle();
      return 1;
    }
    SFile_FreeChecked(local_8);
  }
  return 0;
}

