
undefined4 __fastcall UIADDON_RenameTocToOld(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_20c [260];
  undefined1 local_108 [260];
  
  param_1 = param_1 + 8;
  SStr_PrintfVaStack(local_108,0x104,s__s_s__s_toc_00853a90,s_Interface_AddOns__00853724,param_1,param_1);
  iVar1 = OsFile_Utf8PathIsFile();
  if (iVar1 != 0) {
    SStr_PrintfVaStack(local_108,0x104,&DAT_0082e424,s_Interface_AddOns__00853724,param_1);
    SStr_PrintfVaStack(local_20c,0x104,s__s_old_00853a60,local_108);
    OsFile_FindThenRemoveDirUtf8();
    OsFile_MoveFileUtf8();
    *param_2 = 1;
  }
  return 0;
}

