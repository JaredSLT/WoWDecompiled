
undefined4 GetBattlefieldTimeWaited(void)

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
     (iVar1 = *(int *)(&DAT_00b6e9ec + iVar1), iVar1 != 0)) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    lua_pushnumber((double)(uint)(iVar2 - iVar1));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

