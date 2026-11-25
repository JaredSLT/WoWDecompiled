
undefined4 __fastcall IsFactionInactive(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__IsFactionInactive_index__0084a368);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  cVar1 = Faction_Bit5AfterEntryPlus4();
  if (cVar1 != '\0') {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

