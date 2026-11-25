
undefined4 Lua_PushOneOrNil_C4d76c(void)

{
  if (DAT_00c4d76c != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

