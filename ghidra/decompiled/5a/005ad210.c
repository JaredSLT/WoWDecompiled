
undefined4 __fastcall SetSelectedFriend(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetSelectedFriend_index__0085da44);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  SetSelectedFriend_CopyGuidOrZero(iVar1 + -1);
  return 0;
}

