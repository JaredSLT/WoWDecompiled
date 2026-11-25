
undefined4 Lua_os_time(void)

{
  int iVar1;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 < 1) {
    iVar1 = Crt_CacheTzThenLoctimeNow();
    lua_pushnumber((double)iVar1);
    return 1;
  }
  luaL_checktype();
  Lua_lua_settop();
  Lua_os_time_GetDateField();
  Lua_os_time_GetDateField();
  Lua_os_time_GetDateField();
  Lua_os_time_GetDateField();
  Lua_os_time_GetDateField();
  Lua_os_time_GetDateField();
  Lua_GetCStringFieldTruthy();
  iVar1 = Crt_mktime();
  if (iVar1 == -1) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber((double)iVar1);
  return 1;
}

