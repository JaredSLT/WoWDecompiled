
undefined4 __fastcall GetAuctionItemInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_240 [524];
  undefined1 auStack_34 [4];
  char *pcStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  uint auStack_20 [3];
  code *pcStack_14;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
LAB_004cf270:
    luaL_error(param_1,s_Usage__GetAuctionItemInfo__type__00849448);
    return 0;
  }
  iVar1 = lua_isnumber();
  if (iVar1 == 0) goto LAB_004cf270;
  luaD_checkstack();
  pcStack_14 = (code *)lua_tostring_Index2adr();
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar4 = iVar1 - 1;
  iStack_2c = 0;
  iVar1 = SStr_CmpNI(pcStack_14,s_owner_0084941c,0x7fffffff);
  if (iVar1 == 0) {
    if (uVar4 < DAT_00b72624) {
      iVar1 = (&DAT_00b72340)[uVar4];
      iStack_2c = 1;
      pcStack_14 = AuctionOwner_SignalEventIfNameFlag;
    }
    else {
      iVar1 = 0;
      iStack_2c = 1;
      pcStack_14 = AuctionOwner_SignalEventIfNameFlag;
    }
LAB_004cef76:
    if (iVar1 != 0) {
      auStack_20[0] = 0;
      auStack_20[1] = 0;
      iStack_28 = ItemStats_GetOrQuery(*(undefined4 *)(iVar1 + 8),auStack_20,0,0,0);
      if (iStack_28 != 0) {
        ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10));
        Lua_PushCStringOrNil();
        pcStack_30 = (char *)ItemRecord_StringAtPlus4();
        puStack_24 = &DAT_00833184;
        if (*pcStack_30 == '\0') {
          puStack_24 = &DAT_00882748;
        }
        uVar2 = InventoryIcon_OrQuestionMark();
        SStr_PrintfVaStack(auStack_240,0x104,s__s_s_s_008362d8,pcStack_30,puStack_24,uVar2);
        Lua_PushCStringOrNil();
        lua_pushnumber((double)*(int *)(iVar1 + 0x18));
        lua_pushnumber((double)*(int *)(iStack_28 + 0x1c));
        uVar2 = 0x90;
        uVar5 = TheActivePlayerGetter();
        iVar3 = TheTypedLookup(uVar5,uVar2);
        if (iVar3 == 0) {
LAB_004cf083:
          lua_pushnumber(0,0x3ff00000);
        }
        else {
          iVar3 = Spell_TestUnitCanUseRecord(iStack_28,auStack_34);
          if (iVar3 != 0) goto LAB_004cf083;
          Lua_lua_pushnil();
        }
        puStack_24 = (undefined *)0x1;
        if (0 < *(int *)(iStack_28 + 0x3c)) {
          puStack_24 = (undefined *)*(int *)(iStack_28 + 0x3c);
        }
        lua_pushnumber((double)(int)puStack_24);
        auStack_20[0] = *(uint *)(iVar1 + 0x28);
        auStack_20[1] = 0;
        lua_pushnumber((double)auStack_20[0]);
        auStack_20[0] = *(uint *)(iVar1 + 0x2c);
        auStack_20[1] = 0;
        lua_pushnumber((double)auStack_20[0]);
        auStack_20[0] = *(uint *)(iVar1 + 0x30);
        auStack_20[1] = 0;
        lua_pushnumber((double)auStack_20[0]);
        auStack_20[0] = *(uint *)(iVar1 + 0x40);
        auStack_20[1] = 0;
        lua_pushnumber((double)auStack_20[0]);
        if (iStack_2c == 0) {
LAB_004cf17b:
          uVar5 = TheActivePlayerGetter();
          if ((*(int *)(iVar1 + 0x38) == (int)uVar5) &&
             (*(int *)(iVar1 + 0x3c) == (int)((ulonglong)uVar5 >> 0x20))) {
            lua_pushnumber(0,0x3ff00000);
          }
          else {
LAB_004cf19e:
            Lua_lua_pushnil();
          }
        }
        else {
          uVar5 = TheActivePlayerGetter();
          if ((*(int *)(iVar1 + 0x20) != (int)uVar5) ||
             (*(int *)(iVar1 + 0x24) != (int)((ulonglong)uVar5 >> 0x20))) goto LAB_004cf17b;
          auStack_20[0] = *(uint *)(iVar1 + 0x38);
          if (auStack_20[0] == 0 && *(int *)(iVar1 + 0x3c) == 0) goto LAB_004cf19e;
          iVar3 = NameCache_GetOrQuery(auStack_20[0],*(int *)(iVar1 + 0x3c),iVar1 + 0x38,pcStack_14,0,1);
          if (iVar3 == 0) goto LAB_004cf19e;
          Lua_PushCStringOrNil();
        }
        if (*(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x24) != 0) {
          iVar1 = NameCache_GetOrQuery(*(int *)(iVar1 + 0x20),*(int *)(iVar1 + 0x24),iVar1 + 0x20,pcStack_14
                               ,0,1);
          if (iVar1 != 0) {
            Lua_PushCStringOrNil();
            return 0xc;
          }
        }
        goto LAB_004cf25b;
      }
    }
  }
  else {
    iVar1 = SStr_CmpNI(pcStack_14,s_bidder_00849414,0x7fffffff);
    if (iVar1 == 0) {
      if (uVar4 < DAT_00b7262c) {
        iVar1 = (&DAT_00b72470)[uVar4];
        pcStack_14 = AuctionBidder_SignalEventIfNameFlag;
      }
      else {
        iVar1 = 0;
        pcStack_14 = AuctionBidder_SignalEventIfNameFlag;
      }
      goto LAB_004cef76;
    }
    iVar1 = SStr_CmpNI(pcStack_14,&DAT_0084940c,0x7fffffff);
    if (iVar1 == 0) {
      if (uVar4 < DAT_00b7261c) {
        iVar1 = (&DAT_00b72278)[uVar4];
      }
      else {
        iVar1 = 0;
      }
      pcStack_14 = AuctionBrowse_SignalEventIfNameFlag;
      goto LAB_004cef76;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0xbff00000);
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
LAB_004cf25b:
  Lua_lua_pushnil();
  return 0xc;
}

