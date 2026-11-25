
undefined4 __fastcall GetInventoryItemLink(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auStack_128 [264];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = 0;
  uStack_1c = param_1;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryItemLink_unit_00848ad0);
  }
  else {
    iVar3 = InventorySlot_StoreTruncMinus1_IfInBand(2);
    if (iVar3 == 0) {
      luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_00848aa0);
      return 0;
    }
    if (iStack_14 != -1) {
      lua_tostring_Index2adr();
      iVar3 = ScriptEvents_LookupUnit();
      cVar2 = Player_C_CanInspectUnit();
      if (cVar2 != '\0') {
        uVar1 = **(undefined4 **)(iVar3 + 8);
        uStack_20 = (*(undefined4 **)(iVar3 + 8))[1];
        lVar5 = TheActivePlayerGetter();
        if (lVar5 == CONCAT44(uStack_20,uVar1)) {
          iVar3 = Bag_C_ItemAtSlot(iStack_14);
          if (iVar3 != 0) {
            Item_FormatLinkWithSuffix();
            Lua_PushCStringOrNil();
            return 1;
          }
        }
        else {
          iVar3 = Player_C_VisibleItemSlot(iStack_14);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
            uStack_18 = 0;
            iStack_14 = 0;
            iVar4 = ItemStats_GetOrQuery(*(int *)(iVar3 + 8),&uStack_18,0,0,0);
            if (iVar4 != 0) {
              ITEM_SUFFIX_TEMPLATE(*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x28));
              FormatItemLink(*(undefined4 *)(iVar3 + 0xc),*(undefined2 *)(iVar3 + 0x28),0,auStack_128)
              ;
              Lua_PushCStringOrNil();
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}

