
undefined4 Battlefield_PushOneIfSelectedPlusA0(void)

{
  int iVar1;
  
  if ((((-1 < DAT_00b6eba4) && (DAT_00b6eba4 <= DAT_00c0daac)) &&
      (iVar1 = *(int *)(DAT_00c0daa8 + DAT_00b6eba4 * 4), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xa0) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

