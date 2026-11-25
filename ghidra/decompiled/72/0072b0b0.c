
undefined4 LCD_BagSumSoulShardOrItem(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if ((((DAT_00cf06e4 != 0) && (iVar3 = thunk_CEzLcd_HandleIsSet(), iVar3 != 0)) &&
      (cVar2 = LCD_SlotIndexIsValid(), iVar3 = DAT_00cf06e8, cVar2 != '\0')) && (DAT_00cf06e8 != 0)) {
    lVar1 = **(longlong **)(DAT_00cf06e8 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar1) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0xe68) + 0x102c);
    }
    else {
      iVar3 = 0;
    }
    if (*(char *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x79) == '\t') {
      uVar4 = Bag_C_SumStackField20(0x1879,0);
      return uVar4;
    }
    if (iVar3 != 0) {
      uVar4 = Bag_C_SumStackField20(iVar3,0);
      return uVar4;
    }
  }
  return 0;
}

