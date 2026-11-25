
void luaL_getsizes(void)

{
  int iVar1;
  
  luaH_getnum_CopyFourAdvanceTop(2);
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == 0) {
    Lua_lua_settop();
    lua_newtable();
    Lua_lua_pushvalue();
    lua_setmetatable();
    lua_pushstring(6);
    lua_pushstring(1);
    luaV_settable_NilIndexPop();
    Lua_lua_pushvalue();
    lua_rawseti(2);
  }
  return;
}

