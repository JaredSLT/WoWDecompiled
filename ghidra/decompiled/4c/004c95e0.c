
undefined4 InspectHonor_PushOneWhenReadyFc8(void)

{
  if (DAT_00b71fc8 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

