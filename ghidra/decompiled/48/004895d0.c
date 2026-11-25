
undefined4 CursorHasItem(void)

{
  if ((DAT_00b4d900 != 1) && (DAT_00b4d900 != 9)) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

