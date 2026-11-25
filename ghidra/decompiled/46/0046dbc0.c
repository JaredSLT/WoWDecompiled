
undefined4 movieSubtitle_PushOneOrNil(void)

{
  if (*(int *)(DAT_00882640 + 0x28) != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

