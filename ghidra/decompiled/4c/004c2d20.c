
undefined4 __fastcall GetLootSlotLink(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLootSlotLink_slot__00848024);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  LootFrame_CopySlotItemLink(0x400);
  Lua_PushCStringOrNil();
  return 1;
}

