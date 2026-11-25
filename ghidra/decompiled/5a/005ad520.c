
undefined4 __fastcall SetSelectedIgnore(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedIgnore_index__0085dae4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  SetSelectedIgnore_CopyGuidOrZero(iVar1 + -1);
  return 0;
}

