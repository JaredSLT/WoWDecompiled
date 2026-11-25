
undefined4 __fastcall SavedVariables_lua(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ClientServices_GetAccountName();
  if (iVar1 != 0) {
    SStr_PrintfVaStack(param_1,param_2,s_WTF_Account__s_008431d4,iVar1);
    iVar1 = OsFile_Utf8PathIsDir();
    if (iVar1 == 0) {
      OsPath_CreateWideDirAndParents();
    }
    SStr_AppendCapped(param_1,s__SavedVariables_lua_008431c0,param_2);
    return 1;
  }
  return 0;
}

