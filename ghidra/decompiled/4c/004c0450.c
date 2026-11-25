
undefined4 __fastcall GetTradePlayerItemInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_230 [264];
  undefined1 auStack_128 [260];
  int iStack_24;
  undefined8 uStack_20;
  undefined *puStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTradePlayerItemInfo_in_00847c44);
    return 0;
  }
  lua_tonumber();
  iStack_24 = TheTruncateItCalls();
  iStack_24 = iStack_24 + -1;
  if ((iStack_24 < 0) || (6 < iStack_24)) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar3 = (&DAT_00b716d0)[iStack_24 * 2];
    uVar2 = (&DAT_00b716d4)[iStack_24 * 2];
  }
  iVar1 = TheTypedLookup(uVar3,uVar2,0x2cb);
  if (iVar1 == 0) {
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
    lua_pushnumber(0,0);
  }
  else {
    Item_C_FormatSuffixName(auStack_128,0x100);
    Lua_PushCStringOrNil();
    uStack_20._4_4_ = (char *)ItemRecord_StringAtPlus4();
    puStack_14 = &DAT_00833184;
    if (*uStack_20._4_4_ == '\0') {
      puStack_14 = &DAT_00882748;
    }
    uVar3 = ItemIcon_DisplayIdOrQuestion();
    SStr_PrintfVaStack(auStack_230,0x104,s__s_s_s_008362d8,uStack_20._4_4_,puStack_14,uVar3);
    Lua_PushCStringOrNil();
    lua_pushnumber((double)*(int *)(*(int *)(iVar1 + 0x114) + 0x20));
    uStack_20 = TheActivePlayerGetter();
    iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&uStack_20,ItemStatsCallback_SignalWhenFlag,0,0);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) == 0)) {
      puStack_14 = (undefined *)0xffffffff;
    }
    else {
      puStack_14 = *(undefined **)(iVar1 + 0x1c);
    }
    lua_pushnumber((double)(int)puStack_14);
    if (iStack_24 == 6) {
      iVar1 = Trade_ItemRecordAtSlot();
      if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
         (*(int *)(DAT_00c0d788 + iVar1 * 4) != 0)) {
        Lua_PushCStringOrNil();
        return 5;
      }
    }
  }
  Lua_lua_pushnil();
  return 5;
}

