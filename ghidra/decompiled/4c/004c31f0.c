
undefined4 __fastcall GetLootRollItemLink(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLootRollItemLink_id__00848100);
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = LootRoll_FindBySlot();
    if (iVar1 != 0) {
      uStack_20 = 0;
      uStack_1c = 0;
      iStack_14 = ItemStats_GetOrQuery(*(undefined4 *)(iVar1 + 0x1c),&uStack_20,0,0,0);
      if (iStack_14 != 0) {
        ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20));
        FormatItemLink(0,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),auStack_120);
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  return 0;
}

