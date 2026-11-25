
void LCD_ExchangeKindsIfSlotValid(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      iVar2 = DAT_00874060;
      if (cVar1 != '\0') {
        DAT_00cf06f8 = 0;
        if (DAT_00cf06e4 != 0) {
          iVar3 = thunk_CEzLcd_HandleIsSet();
          if (iVar3 != 0) {
            cVar1 = LCD_SlotIndexIsValid();
            if ((cVar1 != '\0') && (iVar2 != DAT_0087405c)) {
              DAT_00874060 = DAT_0087405c;
              DAT_0087405c = iVar2;
              LCD_SwapKindAndStore70(iVar2);
            }
          }
        }
        return;
      }
    }
  }
  return;
}

