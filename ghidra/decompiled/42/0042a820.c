
undefined4 __fastcall OsFile_MoveFileUtf8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_414 [520];
  undefined1 local_20c [520];
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SDir_Utf8ToWide(local_20c,0x104,param_2,0x7fffffff,0,0);
  SDir_Utf8ToWide(local_414,0x104,param_1,0x7fffffff,0,0);
  uVar1 = (*(code *)PTR_FUN_008824ac)(local_414,local_20c);
  return uVar1;
}

