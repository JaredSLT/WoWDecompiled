
undefined4 __fastcall SetAuctionCompareItem(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  uint uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (DAT_00c0d414 == 0) {
    DAT_00c0d414 = DAT_00ceef6c + 1;
    DAT_00ceef6c = DAT_00c0d414;
  }
  iStack_24 = DAT_00c0d414;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    piStack_20 = piVar4;
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
      goto LAB_00535e09;
    }
    cVar2 = (**(code **)(*piVar4 + 0x10))(iStack_24);
    if (cVar2 == '\0') {
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
      goto LAB_00535e09;
    }
    piStack_18 = piStack_20;
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
LAB_00535e09:
    luaL_error(param_1,pcVar8);
    piStack_18 = (int *)0x0;
  }
  iVar3 = Lua_TypeTagIs3Or4();
  if ((iVar3 == 0) || (iVar3 = lua_isnumber(), iVar3 == 0)) {
    luaL_error(param_1,s_Usage__SetAuctionCompareItem__ty_008555c8);
    return 0;
  }
  uStack_1c = lua_tostring_Index2adr();
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  uVar6 = iVar3 - 1;
  iStack_14 = 0;
  iVar3 = SStr_CmpNI(uStack_1c,s_owner_0084941c,0x7fffffff);
  if (iVar3 == 0) {
    if (uVar6 < DAT_00b72624) {
      iStack_14 = (&DAT_00b72340)[uVar6];
      goto LAB_00535efb;
    }
  }
  else {
    iVar3 = SStr_CmpNI(uStack_1c,s_bidder_00849414,0x7fffffff);
    if (iVar3 == 0) {
      if (uVar6 < DAT_00b7262c) {
        iStack_14 = (&DAT_00b72470)[uVar6];
        goto LAB_00535efb;
      }
    }
    else {
      iVar3 = SStr_CmpNI(uStack_1c,&DAT_0084940c,0x7fffffff);
      if (iVar3 != 0) goto LAB_00535efb;
      if (uVar6 < DAT_00b7261c) {
        iStack_14 = (&DAT_00b72278)[uVar6];
        goto LAB_00535efb;
      }
    }
  }
  iStack_14 = 0;
LAB_00535efb:
  uVar9 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iStack_24 = TheTypedLookup(uVar7,uVar9);
  if (((iStack_24 != 0) && (iStack_14 != 0)) && (*(int *)(iStack_14 + 8) != 0)) {
    uStack_30 = 0;
    uStack_2c = 0;
    piVar4 = (int *)ItemStats_GetOrQuery(*(int *)(iStack_14 + 8),&uStack_30,Tooltip_SetItemAndReflow,piStack_18,0);
    piStack_20 = piVar4;
    if (piVar4 != (int *)0x0) {
      iStack_14 = 0;
      iVar3 = lua_isnumber();
      if (iVar3 != 0) {
        lua_tonumber();
        iStack_14 = TheTruncateItCalls();
        iStack_14 = iStack_14 + -1;
      }
      uStack_1c = 0;
      do {
        if ((((1 << ((byte)uStack_1c & 0x1f) & *(uint *)(&DAT_00809200 + piVar4[0xb] * 4)) != 0) &&
            (iVar3 = Bag_C_ItemAtSlot(uStack_1c), iVar3 != 0)) &&
           (iVar5 = ItemStats_GetClass(), iVar5 == *piStack_20)) {
          if (iStack_14 == 0) {
            puVar1 = *(undefined4 **)(iVar3 + 8);
            uStack_30 = *puVar1;
            uStack_2c = puVar1[1];
            uStack_28 = **(undefined4 **)(iStack_24 + 8);
            iStack_24 = (*(undefined4 **)(iStack_24 + 8))[1];
            Tooltip_SetItem(puVar1[3],&uStack_28,&uStack_30,0,1,0,0,0,0);
            lua_pushnumber(0,0x3ff00000);
            return 1;
          }
          iStack_14 = iStack_14 + -1;
        }
        uStack_1c = uStack_1c + 1;
        piVar4 = piStack_20;
      } while (uStack_1c < 0x13);
    }
  }
  Lua_lua_pushnil();
  return 1;
}

