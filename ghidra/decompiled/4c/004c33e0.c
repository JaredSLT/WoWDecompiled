
undefined4 __fastcall ConfirmLootRoll(undefined4 param_1)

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
      PendingLootRoll_SendLootRollOrConfirm(1);
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__ConfirmLootRoll_id__rollT_00848160);
  return 0;
}

