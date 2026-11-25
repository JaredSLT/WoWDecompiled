
undefined4 Lua_PushSummonConfirmSeconds(void)

{
  uint uVar1;
  
  uVar1 = SummonConfirm_MsUntilDeadline();
  lua_pushnumber((double)(uVar1 / 1000));
  return 1;
}

