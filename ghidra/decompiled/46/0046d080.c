
undefined4 PushOneOrNil_b41e08(void)

{
  if (DAT_00b41e08 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

