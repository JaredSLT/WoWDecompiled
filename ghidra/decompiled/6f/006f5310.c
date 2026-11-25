
int __fastcall luaL_ref_FreeList1(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 < 1) && (-10000 < param_2)) {
    Lua_lua_gettop();
  }
  iVar2 = Lua_TypeFromIndex2adr();
  uVar1 = DAT_00ceeac0;
  if (iVar2 == 0) {
    Lua_lua_settop();
    return -1;
  }
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = 0;
  }
  luaH_getnum_CopyFourAdvanceTop(1);
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  Lua_lua_settop();
  if (iVar2 == 0) {
    iVar2 = luaL_getn();
    if (iVar2 < 2) {
      iVar2 = 2;
    }
    iVar2 = iVar2 + 1;
    luaL_setn(iVar2);
  }
  else {
    luaH_getnum_CopyFourAdvanceTop(iVar2);
    lua_rawseti(1);
  }
  lua_rawseti(iVar2);
  if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = uVar1;
  }
  return iVar2;
}

