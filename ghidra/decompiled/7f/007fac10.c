
undefined4 Lua_bitlib_lshift(void)

{
  byte bVar1;
  int iVar2;
  
  luaL_checknumber();
  bVar1 = TheTruncateItCalls();
  luaL_checknumber();
  iVar2 = TheTruncateItCalls();
  lua_pushnumber((double)(uint)(iVar2 << (bVar1 & 0x1f)));
  return 1;
}

