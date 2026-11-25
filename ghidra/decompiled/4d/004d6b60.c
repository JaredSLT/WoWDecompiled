
undefined4 __fastcall SetWatchedFactionIndex(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetWatchedFactionIndex_in_0084a388);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  FactionIndex_ReadEntryPlus4();
  Player_C_SendWatchedFaction();
  return 0;
}

