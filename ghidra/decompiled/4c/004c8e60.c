
undefined4 __fastcall IsInventoryItemLocked(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  iVar1 = InventorySlot_StoreTruncMinus1_IfInBand(1);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_IsInve_00848b54);
    return 0;
  }
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (((iVar1 != 0) && (iVar1 = Bag_C_ItemAtSlot(0), iVar1 != 0)) &&
     ((*(byte *)(iVar1 + 0x314) & 1) != 0)) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

