
undefined4 __fastcall SetInventoryPortaitTexture(undefined4 param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  longlong lVar8;
  char *pcVar9;
  undefined1 local_110 [260];
  int local_c;
  int *local_8;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar5 = DAT_00cf4cdc;
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar5);
      local_8 = piVar4;
      if (cVar2 != '\0') goto LAB_004c91e8;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar9 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar9);
  local_8 = (int *)0x0;
LAB_004c91e8:
  CSimpleFrame_SetTextureRefCC(0);
  local_c = 0;
  iVar5 = Lua_TypeTagIs3Or4();
  if (iVar5 == 0) {
    luaL_error(param_1,s_Usage__SetInventoryPortaitTextur_00848c68);
    return 0;
  }
  iVar5 = InventorySlot_StoreTruncMinus1_IfInBand(3);
  if (iVar5 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_SetInv_00848c30);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar5 = ScriptEvents_LookupUnit();
  if ((iVar5 != 0) && ((*(uint *)(*(longlong **)(iVar5 + 8) + 1) >> 4 & 1) != 0)) {
    if (local_c == -1) {
      lVar1 = **(longlong **)(iVar5 + 8);
      lVar8 = TheActivePlayerGetter();
      if (lVar8 == lVar1) {
        iVar5 = Bag_C_FindItemFixedPred(*(undefined4 *)(*(int *)(iVar5 + 0xe68) + 0x102c),0);
      }
      else {
        iVar5 = Bag_C_FindItemFixedPred(0,0);
      }
    }
    else {
      iVar5 = Bag_C_ItemAtSlot(local_c);
    }
    if (iVar5 != 0) {
      pcVar9 = (char *)ItemRecord_StringAtPlus4();
      puVar7 = &DAT_00833184;
      if (*pcVar9 == '\0') {
        puVar7 = &DAT_00882748;
      }
      uVar6 = ItemIcon_DisplayIdOrQuestion();
      SStr_PrintfVaStack(local_110,0x104,s__s_s_s_008362d8,pcVar9,puVar7,uVar6);
      ITEMPORTRAIT_LoadPortrait2();
    }
  }
  return 0;
}

