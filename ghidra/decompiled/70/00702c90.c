
undefined4 luaB_next_PushNilOnEnd(void)

{
  int iVar1;
  
  luaL_checktype(5);
  Lua_lua_settop();
  iVar1 = luaH_next_AdjustTop();
  if (iVar1 != 0) {
    return 2;
  }
  Lua_lua_pushnil();
  return 1;
}

