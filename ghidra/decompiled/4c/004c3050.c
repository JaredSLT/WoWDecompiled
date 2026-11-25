
undefined4 __fastcall GetLootRollItemInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_128 [256];
  undefined4 uStack_28;
  undefined4 uStack_24;
  char *pcStack_1c;
  int iStack_18;
  undefined *puStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLootRollItemInfo_id__008480e0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iStack_18 = LootRoll_FindBySlot();
  if (iStack_18 != 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(iStack_18 + 0x1c),&uStack_28,0,0,0);
    if (iVar1 != 0) {
      pcStack_1c = (char *)ItemRecord_StringAtPlus4();
      puStack_14 = &DAT_00833184;
      if (*pcStack_1c == '\0') {
        puStack_14 = &DAT_00882748;
      }
      uVar2 = InventoryIcon_OrQuestionMark();
      SStr_PrintfVaStack(auStack_128,0x100,s__s_s_s_008362d8,pcStack_1c,puStack_14,uVar2);
      Lua_PushCStringOrNil();
      ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iStack_18 + 0x1c),*(undefined4 *)(iStack_18 + 0x20));
      Lua_PushCStringOrNil();
      lua_pushnumber(0,0x3ff00000);
      lua_pushnumber((double)*(int *)(iVar1 + 0x1c));
      if (*(int *)(iVar1 + 0x194) == 1) {
        lua_pushnumber(0,0x3ff00000);
        return 5;
      }
      goto LAB_004c31cf;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0x3ff00000);
LAB_004c31cf:
  Lua_lua_pushnil();
  return 5;
}

