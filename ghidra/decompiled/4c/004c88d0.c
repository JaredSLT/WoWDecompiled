
undefined4 __fastcall GetInventoryItemQuality(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = 0;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryItemQuality_u_00848a14);
    return 0;
  }
  iVar3 = InventorySlot_StoreTruncMinus1_IfInBand();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_008489e0);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar3 = ScriptEvents_LookupUnit();
  cVar2 = Player_C_CanInspectUnit();
  if (cVar2 == '\0') goto LAB_004c8a48;
  if (iStack_14 == -1) {
    uVar1 = **(undefined4 **)(iVar3 + 8);
    iStack_14 = (*(undefined4 **)(iVar3 + 8))[1];
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == CONCAT44(iStack_14,uVar1)) {
      uVar1 = **(undefined4 **)(iVar3 + 8);
      iStack_14 = (*(undefined4 **)(iVar3 + 8))[1];
      lVar5 = TheActivePlayerGetter();
      if (lVar5 != CONCAT44(iStack_14,uVar1)) goto LAB_004c89b3;
      iVar4 = *(int *)(*(int *)(iVar3 + 0xe68) + 0x102c);
    }
    else {
LAB_004c89b3:
      iVar4 = 0;
    }
    if (iVar4 == 0) goto LAB_004c8a48;
    uStack_18 = **(undefined4 **)(iVar3 + 8);
    iStack_14 = (*(undefined4 **)(iVar3 + 8))[1];
    pcVar6 = Inventory_FirePlayerChanged;
  }
  else {
    iVar3 = Bag_C_ItemAtSlot();
    if (iVar3 == 0) goto LAB_004c8a48;
    uStack_18 = 0;
    iStack_14 = 0;
    iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0xc);
    pcVar6 = (code *)0x0;
  }
  iVar3 = ItemStats_GetOrQuery(iVar4,&uStack_18,pcVar6,0);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x2c) == 0) {
      iStack_14 = -1;
    }
    else {
      iStack_14 = *(int *)(iVar3 + 0x1c);
    }
    lua_pushnumber((double)iStack_14);
    return 1;
  }
LAB_004c8a48:
  Lua_lua_pushnil();
  return 1;
}

