
undefined4 CursorHasMoney(void)

{
  if (DAT_00b4d900 == 2) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

