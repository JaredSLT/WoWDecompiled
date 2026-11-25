
undefined4 __fastcall SetFactionInactive(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetFactionInactive_index__0084a2dc);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = FactionIndex_ReadEntryPlus4();
  if (iVar1 != 0) {
    Faction_SendSetInactive317();
  }
  return 0;
}

