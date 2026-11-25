
undefined4 Lua_ltablib_tremove(void)

{
  int iVar1;
  int iVar2;
  
  luaL_checktype();
  iVar1 = luaL_getn();
  luaL_optnumber((double)iVar1);
  iVar2 = TheTruncateItCalls();
  if (iVar1 < 1) {
    return 0;
  }
  luaL_setn();
  luaH_getnum_CopyFourAdvanceTop();
  for (; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    luaH_getnum_CopyFourAdvanceTop();
    lua_rawseti();
  }
  Lua_lua_pushnil();
  lua_rawseti();
  return 1;
}

