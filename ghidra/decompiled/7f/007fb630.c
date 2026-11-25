
undefined4 Lua_ltablib_getn(void)

{
  int iVar1;
  
  luaL_checktype();
  iVar1 = luaL_getn();
  lua_pushnumber((double)iVar1);
  return 1;
}

