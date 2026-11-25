
undefined4 Lua_bitlib_bxor(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_8;
  
  iVar1 = Lua_lua_gettop();
  luaL_checknumber();
  uStack_8 = TheTruncateItCalls();
  iVar3 = 2;
  if (1 < iVar1) {
    do {
      luaL_checknumber();
      uVar2 = TheTruncateItCalls();
      uStack_8 = uStack_8 ^ uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  lua_pushnumber((double)uStack_8);
  return 1;
}

