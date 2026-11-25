
undefined4 Lua_PushRaidHomebindSeconds(void)

{
  uint uVar1;
  
  uVar1 = RaidHomebind_MsUntilDeadline();
  lua_pushnumber((double)(uVar1 / 1000));
  return 1;
}

