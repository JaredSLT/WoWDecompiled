
undefined4 __fastcall ExpandFactionHeader(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ExpandFactionHeader_index_0084a344);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Faction_SetGroupBitAndSignal();
  return 0;
}

