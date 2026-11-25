
undefined4 __fastcall ShowInventorySellCursor(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  cVar1 = IsTargeting();
  if ((cVar1 == '\0') && (iVar2 = InterfaceCursor_GetMode(), iVar2 == 1)) {
    iVar2 = InventorySlot_StoreTruncMinus1_IfInBand(1);
    if (iVar2 == 0) {
      luaL_error(param_1,s_Invalid_inventory_slot_in_ShowIn_00848bfc);
      return 0;
    }
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    piVar3 = (int *)TheTypedLookup(uVar4,uVar5);
    if (piVar3 != (int *)0x0) {
      uVar5 = 0;
      (**(code **)(*piVar3 + 0x10))(0);
      iVar2 = Bag_C_ItemAtSlot(uVar5);
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x314) & 1) == 0)) {
        GxPalette_StoreBe2c2cThenBlit();
      }
    }
  }
  return 0;
}

