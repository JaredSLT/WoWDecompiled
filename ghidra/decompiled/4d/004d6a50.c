
undefined4 __fastcall CollapseFactionHeader(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CollapseFactionHeader_ind_0084a320);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Faction_SetGroupBitAndSignal();
  return 0;
}

