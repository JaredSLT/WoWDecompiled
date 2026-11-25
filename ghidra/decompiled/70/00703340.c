
void Lua_luaB_xpcall(void)

{
  Lua_ErrorValueExpected();
  Lua_lua_settop();
  Lua_lua_insert();
  Lua_lua_pcall(0xffffffff,1);
  lua_pushboolean();
  lua_replace();
  Lua_lua_gettop();
  return;
}

