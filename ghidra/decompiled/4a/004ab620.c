
undefined4 GetBattlefieldPortExpiration(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (((iVar1 - 1U < 3) && (iVar1 = (iVar1 - 1U) * 0x20, iVar1 != -0xb6e9d0)) &&
     (*(int *)(&DAT_00b6e9e4 + iVar1) != 0)) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar2 - *(int *)(&DAT_00b6e9e4 + iVar1) < 0) {
      lua_pushnumber((double)(uint)(*(int *)(&DAT_00b6e9e4 + iVar1) - iVar2));
      return 1;
    }
  }
  lua_pushnumber(0,0);
  return 1;
}

