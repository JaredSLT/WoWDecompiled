
undefined4 __fastcall UseInventoryItem(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = InventorySlot_StoreTruncMinus1_IfInBand(1);
  if (iVar1 != 0) {
    iVar1 = FrameScript_CoerceEnabled(0);
    if (iVar1 != 0) {
      TheActivePlayerGetter();
    }
    Player_C_UseInvSlot();
    return 0;
  }
  luaL_error(param_1,s_Invalid_inventory_slot_in_UseInv_00848b28);
  return 0;
}

