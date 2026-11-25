
undefined4 __fastcall SetChatWindowSize(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__SetChatWindowSize_index__s_00844ed4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (9 < iVar1 - 1U) {
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 < 1) {
    return 0;
  }
  (&DAT_00b4fed4)[(iVar1 - 1U) * 0x26] = iVar2;
  return 0;
}

