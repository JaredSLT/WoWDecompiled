
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetGuildRosterLastOnline(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetGuildRosterLastOnline__00849b10);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (((iVar1 - 1U < DAT_00b73118) &&
      (iVar1 = *(int *)(DAT_00b72704 + (iVar1 - 1U) * 4), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x48) == 0)) {
    iVar1 = TheTruncateItCalls();
    iVar2 = TheTruncateItCalls();
    iVar3 = TheTruncateItCalls();
    lua_pushnumber((double)iVar1);
    lua_pushnumber((double)iVar2);
    lua_pushnumber((double)iVar3);
    iVar1 = TheTruncateItCalls();
    lua_pushnumber((double)iVar1);
    return 4;
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 4;
}

