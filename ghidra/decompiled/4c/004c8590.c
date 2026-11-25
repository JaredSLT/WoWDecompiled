
undefined4 __fastcall GetInventoryItemBroken(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetInventoryItemBroken_un_00848958);
    return 0;
  }
  iVar2 = InventorySlot_StoreTruncMinus1_IfInBand(2);
  if (iVar2 != 0) {
    lua_tostring_Index2adr();
    ScriptEvents_LookupUnit();
    cVar1 = Player_C_CanInspectUnit();
    if ((((cVar1 != '\0') && (iVar2 = Bag_C_ItemAtSlot(0), iVar2 != 0)) &&
        (iVar2 = *(int *)(iVar2 + 0x114), (*(byte *)(iVar2 + 0x3c) & 8) == 0)) &&
       ((*(int *)(iVar2 + 0xa4) != 0 &&
        (((*(byte *)(iVar2 + 0x3c) & 8) != 0 || (*(int *)(iVar2 + 0xa0) == 0)))))) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
    Lua_lua_pushnil();
    return 1;
  }
  luaL_error(param_1,s_Invalid_inventory_slot_in_GetInv_00848924);
  return 0;
}

