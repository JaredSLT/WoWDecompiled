
undefined4 BattlefieldInfo_PushWaitedMs(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00b6ebbc;
  if (DAT_00b6ebbc != 0) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    lua_pushnumber((double)(uint)(iVar2 - iVar1));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

