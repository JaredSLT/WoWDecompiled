
undefined4 Lua_ltablib_tinsert(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Lua_lua_gettop();
  luaL_checktype(5);
  iVar2 = luaL_getn();
  iVar2 = iVar2 + 1;
  iVar3 = iVar2;
  if (iVar1 != 2) {
    luaL_checknumber();
    iVar3 = TheTruncateItCalls();
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
  }
  luaL_setn(iVar2);
  while (iVar1 = iVar2 + -1, iVar3 <= iVar1) {
    luaH_getnum_CopyFourAdvanceTop(iVar1);
    lua_rawseti(iVar2);
    iVar2 = iVar1;
  }
  Lua_lua_pushvalue();
  lua_rawseti(iVar3);
  return 0;
}

