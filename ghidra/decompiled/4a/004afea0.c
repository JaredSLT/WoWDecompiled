
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_PushOneIfMailClockNearZero(void)

{
  if (ABS(_DAT_00845eac) < _DAT_008029d4) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

