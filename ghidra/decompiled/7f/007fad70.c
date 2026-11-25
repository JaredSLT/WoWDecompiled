
undefined4 Lua_bitlib_SecondModFirst(void)

{
  int iVar1;
  int iVar2;
  
  luaL_checknumber();
  iVar1 = TheTruncateItCalls();
  luaL_checknumber();
  iVar2 = TheTruncateItCalls();
  lua_pushnumber((double)(iVar2 % iVar1));
  return 1;
}

