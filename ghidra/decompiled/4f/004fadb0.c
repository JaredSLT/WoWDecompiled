
undefined4 MerchantFrame_CanRepair(void)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(DAT_00bddfa0,DAT_00bddfa4,0x7b);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x234) >> 0xe & 1) != 0)) {
    return 1;
  }
  return 0;
}

