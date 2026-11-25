
undefined4 Bag_C_TruncateSumFieldA0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_8;
  
  uVar4 = 0;
  iVar5 = 0;
  local_8 = 0;
  do {
    iVar1 = Bag_C_ItemAtSlot(uVar4);
    if (iVar1 != 0) {
      if ((*(byte *)(*(int *)(iVar1 + 0x114) + 0x3c) & 8) == 0) {
        iVar3 = *(int *)(*(int *)(iVar1 + 0x114) + 0xa0);
      }
      else {
        iVar3 = 0;
      }
      iVar5 = iVar5 + iVar3;
      if ((*(byte *)(*(int *)(iVar1 + 0x114) + 0x3c) & 8) == 0) {
        iVar1 = *(int *)(*(int *)(iVar1 + 0x114) + 0xa4);
      }
      else {
        iVar1 = 0;
      }
      local_8 = local_8 + iVar1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x13);
  if (local_8 != 0) {
    uVar2 = TheTruncateItCalls(iVar5);
    return uVar2;
  }
  return 0;
}

