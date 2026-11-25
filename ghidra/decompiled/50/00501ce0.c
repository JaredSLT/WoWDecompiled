
undefined4 __fastcall SelectActiveQuest(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    Player_C_SendActiveQuest();
    return 0;
  }
  luaL_error(param_1,s_Usage__SelectActiveQuest_index__0084ed84);
  return 0;
}

