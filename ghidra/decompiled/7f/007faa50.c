
undefined4 Lua_bitlib_bnot(void)

{
  uint uVar1;
  
  luaL_checknumber();
  uVar1 = TheTruncateItCalls();
  lua_pushnumber((double)~uVar1);
  return 1;
}

