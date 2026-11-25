
undefined4 GetLootSlotInfo(void)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error();
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  LootSlot_FormatIcon();
  Lua_PushCStringOrNil();
  LootSlot_FormatCountedName();
  Lua_PushCStringOrNil();
  iVar1 = LootSlot_Quantity();
  lua_pushnumber((double)iVar1);
  iVar1 = LootSlot_ItemStatsField1c();
  lua_pushnumber((double)iVar1);
  return 4;
}

