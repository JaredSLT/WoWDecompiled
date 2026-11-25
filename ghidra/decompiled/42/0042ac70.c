
undefined4 __fastcall OsFile_GetCurrentDirectoryUtf8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_20c [520];
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar1 = (*(code *)PTR_FUN_0088247c)(param_1,local_20c);
  if (iVar1 == 0) {
    return 0;
  }
  OsFile_WideToUtf8StoreNul(param_1);
  return 1;
}

