
undefined4 luaB_getmetatable(void)

{
  int iVar1;
  
  Lua_ErrorValueExpected();
  iVar1 = Lua_PushMetatable_Tag5Or7();
  if (iVar1 == 0) {
    Lua_lua_pushnil();
    return 1;
  }
  Lua_GetMetafield_Tag5Or7(s___metatable_00872a50);
  return 1;
}

