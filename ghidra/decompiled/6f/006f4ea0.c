
void __fastcall luaL_setn(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 < 1) && (-10000 < param_2)) {
    Lua_lua_gettop();
  }
  lua_pushstring();
  luaH_get_CopyBelowTopFixNil();
  iVar2 = luaL_checkint_Pop();
  uVar1 = DAT_00ceeac0;
  if (-1 < iVar2) {
    lua_pushstring();
    lua_pushnumber((double)param_3);
    luaV_settable_NilIndexPop();
    return;
  }
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = 0;
  }
  luaL_getsizes();
  Lua_lua_pushvalue();
  lua_pushnumber((double)param_3);
  luaV_settable_NilIndexPop();
  Lua_lua_settop();
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = uVar1;
  }
  return;
}

