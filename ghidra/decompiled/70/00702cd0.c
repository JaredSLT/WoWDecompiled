
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte luaB_ipairs(void)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar3 = (float10)lua_tonumber();
  luaL_checktype(5);
  if ((double)fVar3 == _DAT_00802970) {
    iVar1 = Lua_TypeFromIndex2adr();
    if (iVar1 == -1) {
      lua_pushstring(6);
      luaH_get_CopyBelowTopFixNil();
      Lua_lua_pushvalue();
      lua_pushnumber(0,0);
      return 3;
    }
  }
  lua_pushnumber((double)fVar3 + _DAT_008015b8);
  uVar2 = TheTruncateItCalls();
  luaH_getnum_CopyFourAdvanceTop(uVar2);
  iVar1 = Lua_TypeFromIndex2adr();
  return -(iVar1 != 0) & 2;
}

