
undefined4 MeetingStone_PushOneIfAreaSet(void)

{
  if (DAT_00b72038 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

