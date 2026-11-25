
undefined4 __fastcall GetBuybackItemInfo(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_140 [268];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  char *pcStack_24;
  int iStack_1c;
  undefined *puStack_18;
  uint uStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetBuybackItemInfo_slot__0084dc6c);
    return 0;
  }
  uVar3 = 0x90;
  uVar4 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar4,uVar3);
  iStack_1c = iVar1;
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 - 1U < DAT_00bddfac) {
    uStack_14 = (&DAT_00bddf24)[iVar2 - 1U];
  }
  else {
    uStack_14 = 0;
  }
  if ((((iVar1 != 0) && (uStack_14 != 0)) && (uStack_14 < *(uint *)(iVar1 + 0x1d38))) &&
     (*(int *)(*(int *)(iVar1 + 0x1d3c) + uStack_14 * 8) != 0 ||
      *(int *)(*(int *)(iVar1 + 0x1d3c) + 4 + uStack_14 * 8) != 0)) {
    iVar1 = Bag_C_ItemAtSlot();
    if (iVar1 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_34 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&uStack_30,thunk_FrameScript_SignalEvent_BuybackInfo,0,
                               0);
      if (iStack_34 != 0) {
        Item_C_FormatSuffixName(auStack_140,0x104);
        Lua_PushCStringOrNil();
        pcStack_24 = (char *)ItemRecord_StringAtPlus4();
        puStack_18 = &DAT_00833184;
        if (*pcStack_24 == '\0') {
          puStack_18 = &DAT_00882748;
        }
        uVar3 = ItemIcon_DisplayIdOrQuestion();
        SStr_PrintfVaStack(auStack_140,0x104,s__s_s_s_008362d8,pcStack_24,puStack_18,uVar3);
        Lua_PushCStringOrNil();
        if (uStack_14 - 0x45 < 0xc) {
          uStack_28 = *(uint *)(*(int *)(iStack_1c + 0xe68) + 0x1038 + (uStack_14 - 0x45) * 4);
        }
        else {
          uStack_28 = 0;
        }
        pcStack_24 = (char *)0x0;
        lua_pushnumber((double)uStack_28);
        lua_pushnumber((double)*(int *)(*(int *)(iVar1 + 0x114) + 0x20));
        lua_pushnumber(0,0);
        iVar1 = Spell_TestUnitCanUseRecord(iStack_34,&uStack_2c);
        if (iVar1 == 0) {
          Lua_lua_pushnil();
          return 6;
        }
        goto LAB_004fb549;
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0);
LAB_004fb549:
  lua_pushnumber(0,0x3ff00000);
  return 6;
}

