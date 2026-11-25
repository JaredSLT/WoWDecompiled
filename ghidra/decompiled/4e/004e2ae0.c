
undefined4 __fastcall SelectGossipActiveQuest(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectGossipActiveQuest_i_0084b9d4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_SendGossipActiveQuest();
  return 0;
}

