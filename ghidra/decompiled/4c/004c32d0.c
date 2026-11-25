
undefined4 __fastcall GetLootRollTimeLeft(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLootRollTimeLeft_id__00848120);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = LootRoll_FindBySlot();
  if (iVar1 != 0) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    lua_pushnumber((double)(uint)(*(int *)(iVar1 + 0x28) - iVar2));
    return 1;
  }
  lua_pushnumber(0,0);
  return 1;
}

