
undefined4 PushOneOrNil_b41df8(void)

{
  if (DAT_00b41df8 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

