
undefined4 Lua_PushOneIfMapResetWindow(void)

{
  int iVar1;
  
  iVar1 = MapRow_ResetWindowUnder0x15f91();
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

