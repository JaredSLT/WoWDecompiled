
undefined4 Lua_PushClosureAfterTwoStrings(void)

{
  Lua_CheckStringTag4StoreLen(0);
  Lua_CheckStringTag4StoreLen(0);
  Lua_lua_settop();
  lua_pushnumber(0,0);
  lua_pushcclosure(3);
  return 1;
}

