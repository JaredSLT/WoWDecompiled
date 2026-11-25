
undefined4 Lua_ForeachCallUntilNonNil(void)

{
  int iVar1;
  
  luaL_checktype(5);
  luaL_checktype(6);
  Lua_lua_pushnil();
  iVar1 = luaH_next_AdjustTop();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Lua_lua_pushvalue();
    Lua_lua_pushvalue();
    Lua_lua_pushvalue();
    thunk_luaD_call(1);
    iVar1 = Lua_TypeFromIndex2adr();
    if (iVar1 != 0) break;
    Lua_lua_settop();
    iVar1 = luaH_next_AdjustTop();
  }
  return 1;
}

