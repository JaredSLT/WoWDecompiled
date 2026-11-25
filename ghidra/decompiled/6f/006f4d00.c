
undefined4 Lua_GetMetafield_Tag5Or7(void)

{
  int iVar1;
  
  iVar1 = Lua_PushMetatable_Tag5Or7();
  if (iVar1 == 0) {
    return 0;
  }
  Lua_PushCStringOrNil();
  luaH_get_CopyBelowTopFixNil();
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 == 0) {
    Lua_lua_settop();
    return 0;
  }
  lua_remove();
  return 1;
}

