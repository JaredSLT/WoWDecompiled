
undefined4 GetAuctionSellItemInfo(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 local_21c [260];
  undefined1 local_118 [256];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  char *local_c;
  undefined *local_8;
  
  local_14 = DAT_00b72608;
  local_10 = DAT_00b7260c;
  if (DAT_00b72608 == 0 && DAT_00b7260c == 0) {
LAB_004ce726:
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0x3ff00000);
    lua_pushnumber(0,0xbff00000);
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
    return 6;
  }
  iVar1 = TheTypedLookup(DAT_00b72608,DAT_00b7260c,0x4dc);
  if (iVar1 == 0) goto LAB_004ce726;
  iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&local_14,thunk_FrameScript_SignalEvent_5,0,0);
  if (iVar2 == 0) goto LAB_004ce726;
  Item_C_FormatSuffixName(local_118,0x100);
  Lua_PushCStringOrNil();
  local_c = (char *)ItemRecord_StringAtPlus4();
  local_8 = &DAT_00833184;
  if (*local_c == '\0') {
    local_8 = &DAT_00882748;
  }
  uVar3 = InventoryIcon_OrQuestionMark();
  SStr_PrintfVaStack(local_21c,0x104,s__s_s_s_008362d8,local_c,local_8,uVar3);
  Lua_PushCStringOrNil();
  lua_pushnumber((double)*(int *)(*(int *)(iVar1 + 0x114) + 0x20));
  if (*(int *)(iVar2 + 0x2c) == 0) {
    local_8 = (undefined *)0xffffffff;
  }
  else {
    local_8 = *(undefined **)(iVar2 + 0x1c);
  }
  lua_pushnumber((double)(int)local_8);
  uVar3 = 0x90;
  uVar5 = TheActivePlayerGetter();
  iVar4 = TheTypedLookup(uVar5,uVar3);
  if (iVar4 != 0) {
    iVar4 = Spell_TestUnitCanUseRecord(iVar2,local_18);
    if (iVar4 == 0) {
      Lua_lua_pushnil();
      goto LAB_004ce6fa;
    }
  }
  lua_pushnumber(0,0x3ff00000);
LAB_004ce6fa:
  local_c = (char *)(*(int *)(*(int *)(iVar1 + 0x114) + 0x20) * *(int *)(iVar2 + 0x28));
  lua_pushnumber((double)(int)local_c);
  return 6;
}

