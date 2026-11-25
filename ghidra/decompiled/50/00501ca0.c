
undefined4 __fastcall SelectAvailableQuest(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    Player_C_SendAvailableQuest();
    return 0;
  }
  luaL_error(param_1,s_Usage__SelectAvailableQuest_inde_0084ed60);
  return 0;
}

