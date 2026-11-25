
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Lua_bitlib_ModOrReciprocal(void)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  luaL_checknumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 == 0) {
    fVar3 = (float10)lua_tonumber();
    lua_pushnumber((double)((float10)_DAT_008015b8 / fVar3));
    return 1;
  }
  uVar2 = Lua_bitlib_SecondModFirst();
  return uVar2;
}

