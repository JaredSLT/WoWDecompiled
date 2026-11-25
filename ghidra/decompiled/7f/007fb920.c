
undefined4 Lua_ltablib_sort(void)

{
  undefined4 uVar1;
  int iVar2;
  
  luaL_checktype(5);
  uVar1 = luaL_getn();
  Lua_ReportStackOverflow(&DAT_00882748);
  iVar2 = Lua_TypeFromIndex2adr();
  if (0 < iVar2) {
    luaL_checktype(6);
  }
  Lua_lua_settop();
  Lua_ltablib_auxsort(uVar1);
  return 0;
}

