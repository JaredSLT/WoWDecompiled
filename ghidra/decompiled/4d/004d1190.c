
undefined4 GuildRoster_PushTotalOrOnline(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FrameScript_CoerceEnabled();
  if ((DAT_00b73124 != 0) || (uVar2 = DAT_00b7311c, iVar1 != 0)) {
    uVar2 = DAT_00b73118;
  }
  lua_pushnumber((double)uVar2);
  return 1;
}

