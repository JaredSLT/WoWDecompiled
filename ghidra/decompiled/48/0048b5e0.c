
undefined4 Lua_PushCorpseReclaimSeconds(void)

{
  uint uVar1;
  
  uVar1 = CorpseReclaim_MsUntilDeadline();
  lua_pushnumber((double)(uVar1 / 1000));
  return 1;
}

