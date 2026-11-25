
undefined4 LCD_TruncateBagSumIfSlotValid(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if ((cVar1 != '\0') && (DAT_00cf06e8 != 0)) {
        uVar3 = Bag_C_TruncateSumFieldA0();
        return uVar3;
      }
    }
  }
  return 0;
}

