
undefined4 CheckAddonVersion_PushOneOrNil(void)

{
  char cVar1;
  
  cVar1 = CheckAddonVersion_IsEnabled();
  if (cVar1 != '\0') {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

