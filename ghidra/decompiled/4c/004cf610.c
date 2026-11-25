
undefined4 __fastcall PlaceAuctionBid(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_34 [4];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  
  iVar3 = Lua_TypeTagIs3Or4();
  if (((iVar3 == 0) || (iVar3 = lua_isnumber(), iVar3 == 0)) || (iVar3 = lua_isnumber(), iVar3 == 0)
     ) {
    luaL_error(param_1,s_Usage__PlaceAuctionBid__type___i_008494d0);
    return 0;
  }
  iStack_18 = lua_tostring_Index2adr();
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  uVar5 = iVar3 - 1;
  lua_tonumber();
  uStack_14 = TheTruncateItCalls();
  iVar3 = 0;
  iVar4 = SStr_CmpNI(iStack_18,s_owner_0084941c,0x7fffffff);
  if (iVar4 == 0) {
    if (uVar5 < DAT_00b72624) {
      iVar3 = (&DAT_00b72340)[uVar5];
      goto LAB_004cf71a;
    }
  }
  else {
    iVar4 = SStr_CmpNI(iStack_18,s_bidder_00849414,0x7fffffff);
    if (iVar4 == 0) {
      if (uVar5 < DAT_00b7262c) {
        iVar3 = (&DAT_00b72470)[uVar5];
        goto LAB_004cf71a;
      }
    }
    else {
      iVar4 = SStr_CmpNI(iStack_18,&DAT_0084940c,0x7fffffff);
      if (iVar4 != 0) goto LAB_004cf71a;
      if (uVar5 < DAT_00b7261c) {
        iVar3 = (&DAT_00b72278)[uVar5];
        goto LAB_004cf71a;
      }
    }
  }
  iVar3 = 0;
LAB_004cf71a:
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iStack_18 = TheTypedLookup(uVar6,uVar8);
  if ((iVar3 != 0) && (iStack_18 != 0)) {
    aiStack_34[3] = DAT_00b725f8;
    iStack_24 = DAT_00b725fc;
    if (DAT_00b725f8 != 0 || DAT_00b725fc != 0) {
      uVar5 = *(uint *)(iVar3 + 0x30);
      if ((uVar5 != 0) && (uVar5 < uStack_14)) {
        uStack_14 = uVar5;
      }
      uVar2 = uStack_14;
      if (uStack_14 < *(uint *)(iVar3 + 0x28)) {
        Player_C_FormatIndexedMessage(0x176);
        return 0;
      }
      uVar1 = *(uint *)(iVar3 + 0x40);
      if (uStack_14 <= uVar1) {
        Player_C_FormatIndexedMessage(0x175);
        return 0;
      }
      if (((uVar1 != 0) && (uStack_14 < *(int *)(iVar3 + 0x2c) + uVar1)) &&
         ((uVar5 == 0 || (uStack_14 < uVar5)))) {
        Player_C_FormatIndexedMessage(0x174);
        return 0;
      }
      if ((uStack_14 < 0x77359401) || (uStack_14 <= *(int *)(iVar3 + 0x2c) + uVar1)) {
        iStack_20 = **(int **)(iStack_18 + 8);
        iStack_1c = (*(int **)(iStack_18 + 8))[1];
        if ((*(int *)(iVar3 + 0x38) == iStack_20) && (*(int *)(iVar3 + 0x3c) == iStack_1c)) {
          uStack_14 = uStack_14 - *(int *)(iVar3 + 0x40);
        }
        lVar7 = TheActivePlayerGetter();
        if (lVar7 == CONCAT44(iStack_1c,iStack_20)) {
          uVar5 = *(uint *)(*(int *)(iStack_18 + 0xe68) + 0xf70);
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 < uStack_14) {
          Player_C_FormatIndexedMessage(0x25);
          return 0;
        }
        iStack_20 = 0;
        iStack_1c = 0;
        uStack_14 = ItemStats_GetOrQuery(*(undefined4 *)(iVar3 + 8),&iStack_20,0,0,0);
        if (((uStack_14 != 0) && (0 < *(int *)(uStack_14 + 0x5c))) &&
           (iVar4 = Bag_C_SumStackField20(*(undefined4 *)(iVar3 + 8),0x4f),
           *(int *)(uStack_14 + 0x5c) <= iVar4)) {
          Player_C_FormatIndexedMessage(0x12);
          return 0;
        }
        uStack_3c = 0;
        uStack_38 = 0;
        aiStack_34[0] = 0;
        aiStack_34[1] = 0;
        aiStack_34[2] = 0xffffffff;
        CDataStore_AppendU32(0x25a);
        CDataStore_Append8_SendIgnoredGuid(aiStack_34[3],iStack_24);
        CDataStore_AppendU32(*(undefined4 *)(iVar3 + 4));
        CDataStore_AppendU32_SendChat(uVar2);
        aiStack_34[2] = 0;
        TheSendFanIn();
        DAT_00b72658 = uVar2;
        if (aiStack_34[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&uStack_3c,&uStack_38,aiStack_34);
          return 0;
        }
      }
    }
  }
  return 0;
}

