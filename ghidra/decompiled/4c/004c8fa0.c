
/* WARNING: Removing unreachable block (ram,0x004c8fc4) */

undefined4 __fastcall PickupBagFromSlot(undefined4 param_1)

{
  InventorySlot_StoreTruncMinus1_IfInBand(1);
  luaL_error(param_1,s_Invalid_bag_slot_in_PickupBagFro_00848ba8);
  return 0;
}

