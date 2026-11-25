
undefined4 __fastcall GetInboxItem(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_238 [524];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_1c;
  char *pcStack_18;
  int iStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetInboxItem_index__00846450);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (((iVar1 - 1U < DAT_00b6efc0) &&
      (iVar1 = *(int *)(DAT_00b6ef54 + (iVar1 - 1U) * 4), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x120) != 0)) {
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_14 = ItemStats_GetOrQuery(*(int *)(iVar1 + 0x120),&uStack_28,InboxItem_SignalEventIfNameFlag,0,0);
    if (iStack_14 != 0) {
      ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iVar1 + 0x120),*(undefined4 *)(iVar1 + 0x128));
      Lua_PushCStringOrNil();
      pcStack_18 = (char *)ItemRecord_StringAtPlus4();
      puStack_1c = &DAT_00833184;
      if (*pcStack_18 == '\0') {
        puStack_1c = &DAT_00882748;
      }
      uVar2 = InventoryIcon_OrQuestionMark();
      SStr_PrintfVaStack(auStack_238,0x104,s__s_s_s_008362d8,pcStack_18,puStack_1c,uVar2);
      Lua_PushCStringOrNil();
      pcStack_18 = (char *)(uint)*(byte *)(iVar1 + 0x130);
      lua_pushnumber((double)(int)pcStack_18);
      iVar1 = iStack_14;
      if (*(int *)(iStack_14 + 0x2c) == 0) {
        iStack_14 = -1;
      }
      else {
        iStack_14 = *(int *)(iStack_14 + 0x1c);
      }
      lua_pushnumber((double)iStack_14);
      uVar2 = 0x90;
      uVar4 = TheActivePlayerGetter();
      iVar3 = TheTypedLookup(uVar4,uVar2);
      if (iVar3 == 0) {
LAB_004af776:
        lua_pushnumber(0,0x3ff00000);
        return 5;
      }
      iVar1 = Spell_TestUnitCanUseRecord(iVar1,auStack_2c);
      if (iVar1 != 0) goto LAB_004af776;
      goto LAB_004af7b6;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
LAB_004af7b6:
  Lua_lua_pushnil();
  return 5;
}

