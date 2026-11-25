
undefined4 Lua_EnsureNamedGlobalTable(void)

{
  int iVar1;
  
  Lua_PushCStringOrNil();
  luaH_get_CopyBelowTopFixNil();
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 != 0) {
    return 0;
  }
  Lua_lua_settop();
  lua_newtable();
  Lua_PushCStringOrNil();
  Lua_lua_pushvalue();
  luaV_settable_NilIndexPop();
  Lua_lua_pushvalue();
  Lua_PushCStringOrNil();
  luaV_settable_NilIndexPop();
  return 1;
}

