
undefined4 __fastcall RollOnLoot(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      lua_tonumber();
      TheTruncateItCalls();
      PendingLootRoll_SendLootRollOrConfirm(0);
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__RollOnLoot_id__rollType__00848140);
  return 0;
}

