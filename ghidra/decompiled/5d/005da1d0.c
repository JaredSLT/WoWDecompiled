
bool Item_C_SlotMatchesInvType(uint param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 0xffffffff) {
    iVar1 = ItemStats_GetClass();
    return iVar1 == 6;
  }
  if (param_1 == 0x11) {
    iVar1 = ItemStats_GetInventoryType();
    if (param_2 != (iVar1 == 0x1c)) {
      return false;
    }
  }
  else if (0x16 < param_1) {
    return true;
  }
  iVar1 = ItemStats_GetInventoryType();
  if ((*(uint *)(&DAT_00809200 + iVar1 * 4) & 1 << ((byte)param_1 & 0x1f)) != 0) {
    return true;
  }
  return false;
}

