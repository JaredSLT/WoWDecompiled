
undefined4 BattlefieldInfo_PushPortRemainMs(void)

{
  int iVar1;
  
  if (DAT_00b6ebb8 != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar1 - DAT_00b6ebb8 < 0) {
      lua_pushnumber((double)(uint)(DAT_00b6ebb8 - iVar1));
      return 1;
    }
  }
  lua_pushnumber(0,0);
  return 1;
}

