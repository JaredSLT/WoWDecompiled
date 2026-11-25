
undefined4 __fastcall GetTradeTargetItemInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_238 [524];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  char *pcStack_18;
  undefined *puStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTradeTargetItemInfo_in_00847bf4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  if ((-1 < iVar1) && (iVar1 < 7)) {
    puStack_14 = (undefined *)(&DAT_00b714f4)[iVar1];
    if (puStack_14 != (undefined *)0x0) {
      uStack_28 = DAT_00b71728;
      uStack_24 = DAT_00b7172c;
      iStack_1c = ItemStats_GetOrQuery(puStack_14,&uStack_28,ItemStatsCallback_SignalWhenFlag,0,0);
      if (iStack_1c != 0) {
        ITEM_SUFFIX_TEMPLATE(puStack_14,(&DAT_00b714b8)[iVar1]);
        Lua_PushCStringOrNil();
        pcStack_18 = (char *)ItemRecord_StringAtPlus4();
        puStack_14 = &DAT_00833184;
        if (*pcStack_18 == '\0') {
          puStack_14 = &DAT_00882748;
        }
        uVar2 = InventoryIcon_OrQuestionMark();
        SStr_PrintfVaStack(auStack_238,0x104,s__s_s_s_008362d8,pcStack_18,puStack_14,uVar2);
        Lua_PushCStringOrNil();
        pcStack_18 = (char *)(&DAT_00b71708)[iVar1];
        lua_pushnumber((double)(int)pcStack_18);
        if (*(int *)(iStack_1c + 0x2c) == 0) {
          puStack_14 = (undefined *)0xffffffff;
        }
        else {
          puStack_14 = *(undefined **)(iStack_1c + 0x1c);
        }
        lua_pushnumber((double)(int)puStack_14);
        uVar2 = 0x90;
        uVar4 = TheActivePlayerGetter();
        iVar3 = TheTypedLookup(uVar4,uVar2);
        if (iVar3 == 0) {
LAB_004c02a2:
          lua_pushnumber(0,0x3ff00000);
        }
        else {
          iVar3 = Spell_TestUnitCanUseRecord(iStack_1c,auStack_2c);
          if (iVar3 != 0) goto LAB_004c02a2;
          Lua_lua_pushnil();
        }
        if (iVar1 == 6) {
          iVar1 = Trade_ItemRecordAtSlot();
          if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
             (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) {
            Lua_PushCStringOrNil();
            return 6;
          }
        }
        goto LAB_004c0321;
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
LAB_004c0321:
  Lua_lua_pushnil();
  return 6;
}

