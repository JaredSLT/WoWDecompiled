
void __fastcall AddOn_WritePubBytes(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_c [4];
  undefined1 local_8;
  
  local_8 = param_2;
  iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
  if (iVar1 != -1) {
    OsFile_WriteFile(1,local_c);
    OsFile_WriteFile(0x100,local_c);
    Import_CloseHandle();
  }
  return;
}

