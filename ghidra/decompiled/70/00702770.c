
undefined4 Lua_SetTableFromTostringCString(void)

{
  lua_tostring_Index2adr();
  Lua_PushCStringOrNil();
  Lua_lua_insert();
  luaV_settable_Pop20();
  return 0;
}

