
undefined4 __fastcall Lua_luaL_callmeta(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_2 < 1) && (-10000 < param_2)) {
    Lua_lua_gettop();
  }
  iVar1 = Lua_GetMetafield_Tag5Or7(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  Lua_lua_pushvalue();
  thunk_luaD_call(1);
  return 1;
}

