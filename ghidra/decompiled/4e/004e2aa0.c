
undefined4 __fastcall SelectGossipAvailableQuest(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectGossipAvailableQues_0084b9a8);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_SendGossipAvailableQuest();
  return 0;
}

