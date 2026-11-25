
undefined4 Lua_ltablib_foreachi(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  luaL_checktype();
  iVar1 = luaL_getn();
  luaL_checktype();
  local_8 = 1;
  if (0 < iVar1) {
    do {
      Lua_lua_pushvalue();
      lua_pushnumber((double)local_8);
      luaH_getnum_CopyFourAdvanceTop();
      thunk_luaD_call();
      iVar2 = Lua_TypeFromIndex2adr();
      if (iVar2 != 0) {
        return 1;
      }
      Lua_lua_settop();
      local_8 = local_8 + 1;
    } while (local_8 <= iVar1);
  }
  return 0;
}

