
undefined4 __fastcall GiveMasterLoot(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      lua_tonumber();
      TheTruncateItCalls();
      lua_tonumber();
      TheTruncateItCalls();
      lVar2 = MasterLoot_CandidatePair();
      if (lVar2 != 0) {
        Loot_SendMasterGive2a3(lVar2);
      }
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__GiveMasterLoot_slot__inde_008480bc);
  return 0;
}

