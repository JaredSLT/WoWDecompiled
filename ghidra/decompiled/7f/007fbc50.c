
undefined4 Lua_ltablib_sort_comp(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeFromIndex2adr();
  if (iVar1 != 0) {
    Lua_lua_pushvalue();
    Lua_lua_pushvalue();
    Lua_lua_pushvalue();
    thunk_luaD_call(1);
    uVar2 = Lua_TruthyFromIndex2adr();
    Lua_lua_settop();
    return uVar2;
  }
  uVar2 = Lua_lua_lessthan(param_1);
  return uVar2;
}

