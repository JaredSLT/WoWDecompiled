
undefined4 Lua_lstrlib_str_sub(void)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  Lua_CheckStringTag4StoreLen(&local_8);
  luaL_checknumber();
  TheTruncateItCalls();
  iVar1 = Lua_lstrlib_PosRelat();
  luaL_optnumber(0,0xbff00000);
  TheTruncateItCalls();
  iVar2 = Lua_lstrlib_PosRelat();
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  if (local_8 < iVar2) {
    iVar2 = local_8;
  }
  if (iVar1 <= iVar2) {
    lua_pushstring((iVar2 - iVar1) + 1);
    return 1;
  }
  lua_pushstring(0);
  return 1;
}

