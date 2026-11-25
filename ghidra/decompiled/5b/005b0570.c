
void __fastcall PartialFile_MovePartialOverDest(int param_1)

{
  int iVar1;
  undefined1 local_108 [260];
  
  if (*(char *)(param_1 + 0x134) != '\0') {
    SStr_PrintfVaStack(local_108,0x104,s__s_partial_0085dee4,param_1 + 0x30);
    iVar1 = OsFile_Utf8PathIsFile();
    if (iVar1 != 0) {
      OsFile_DeleteFileUtf8();
    }
    iVar1 = OsFile_MoveFileUtf8();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x138) = 3;
      *(undefined4 *)(param_1 + 0x13c) = 1;
    }
  }
  return;
}

