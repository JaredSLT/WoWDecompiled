
void __fastcall PartialFile_DeleteNamed(int param_1)

{
  undefined1 local_108 [260];
  
  if (*(char *)(param_1 + 0x134) != '\0') {
    SStr_PrintfVaStack(local_108,0x104,s__s_partial_0085dee4,param_1 + 0x30);
    OsFile_DeleteFileUtf8();
    return;
  }
  SStr_CopyCapped(local_108,param_1 + 0x30,0x104);
  OsFile_DeleteFileUtf8();
  return;
}

