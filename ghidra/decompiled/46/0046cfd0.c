
undefined4 PushOneOrNil_b41dfc(void)

{
  if (DAT_00b41dfc != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

