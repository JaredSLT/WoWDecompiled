
undefined4 __fastcall SetSelectedSex(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedSex_index__008384ac);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  CharCreate_ApplyChoiceBelow3AndRebuild();
  return 0;
}

