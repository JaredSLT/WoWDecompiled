
undefined4 __fastcall PickupInventoryItem(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = InventorySlot_StoreTruncMinus1_IfInBand(1);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_inventory_slot_in_Pickup_00848af8);
    return 0;
  }
  Player_C_ClickInvSlot();
  return 0;
}

