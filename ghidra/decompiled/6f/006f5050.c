
int __fastcall luaL_getn(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 < 1) && (-10000 < param_2)) {
    Lua_lua_gettop();
  }
  lua_pushstring(1);
  luaH_get_CopyBelowTopFixNil();
  iVar1 = luaL_checkint_Pop();
  if (iVar1 < 0) {
    luaL_getsizes();
    Lua_lua_pushvalue();
    luaH_get_CopyBelowTopFixNil();
    iVar1 = luaL_checkint_Pop();
    if (iVar1 < 0) {
      iVar1 = 1;
      luaH_getnum_CopyFourAdvanceTop(1);
      iVar2 = Lua_TypeFromIndex2adr();
      while (iVar2 != 0) {
        Lua_lua_settop();
        iVar1 = iVar1 + 1;
        luaH_getnum_CopyFourAdvanceTop(iVar1);
        iVar2 = Lua_TypeFromIndex2adr();
      }
      Lua_lua_settop();
      iVar1 = iVar1 + -1;
    }
  }
  return iVar1;
}

