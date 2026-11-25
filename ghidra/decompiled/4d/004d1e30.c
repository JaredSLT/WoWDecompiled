
undefined4 GuildRoster_PushOneIfSelection(void)

{
  if (DAT_00b73124 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

