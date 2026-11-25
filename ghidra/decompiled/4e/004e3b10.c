
undefined4 ItemText_PushHasNextPage(void)

{
  if ((DAT_00bc3fbc == 0) && (*(int *)(DAT_00bc3fd0 + 4 + DAT_00bc3fc4 * 4) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

