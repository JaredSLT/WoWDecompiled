
/* re-data.md: introduced as the function */

undefined4 __fastcall CVar_DeleteWtfConfigFile(undefined4 param_1)

{
  int iVar1;
  undefined1 local_108 [260];
  
  iVar1 = OsFile_Utf8PathIsFile();
  if (iVar1 != 0) {
    OsFile_DeleteFileUtf8();
    return 1;
  }
  SStr_PrintfVaStack(local_108,0x104,s_WTF__s_008652c0,param_1);
  iVar1 = OsFile_Utf8PathIsFile();
  if (iVar1 != 0) {
    OsFile_DeleteFileUtf8();
    return 1;
  }
  return 0;
}

