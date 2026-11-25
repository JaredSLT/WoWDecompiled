
undefined4 Lua_bitlib_rshift(void)

{
  byte bVar1;
  uint uVar2;
  
  luaL_checknumber();
  bVar1 = TheTruncateItCalls();
  luaL_checknumber();
  uVar2 = TheTruncateItCalls();
  lua_pushnumber((double)(uVar2 >> (bVar1 & 0x1f)));
  return 1;
}

