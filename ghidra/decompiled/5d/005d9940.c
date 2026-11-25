
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void INVENTORYART_DropSixAndUnlink(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  CMirrorHandler_DropMatch_Second(Item_C_RefreshOwnedItem,0);
  CMirrorHandler_DropMatch_Second(Item_C_RefreshOwnerActionBar,0);
  CMirrorHandler_DropMatch_Second(Item_C_RefreshEquippedVisual,0);
  CMirrorHandler_DropMatch_Second(Item_C_RefreshContainerSlot,0);
  CMirrorHandler_DropMatch_Second(Item_C_OnFlagBit0x10,0);
  CMirrorHandler_DropMatch_Second(Item_C_OnDurabilityFlags,0);
  _DAT_00c4c204 = 0;
  while (((DAT_00c4c200 & 1) == 0 && (DAT_00c4c200 != 0))) {
    INVENTORYART_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00c4c20c != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c4c210), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c4c1f4)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c4c20c);
  }
  return;
}

