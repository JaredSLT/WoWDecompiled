
/* WARNING: Removing unreachable block (ram,0x004c8f24) */
/* WARNING: Removing unreachable block (ram,0x004c8f2f) */
/* WARNING: Removing unreachable block (ram,0x004c8f45) */

undefined4 __fastcall PutItemInBag(undefined4 param_1)

{
  InventorySlot_StoreTruncMinus1_IfInBand(1);
  luaL_error(param_1,s_Invalid_bag_slot_in_PutItemInBag_00848b84);
  return 0;
}

