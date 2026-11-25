
void LCD_SelectKindFromFlagsAndTick(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if ((((DAT_00cf06e4 != 0) && (iVar2 = thunk_CEzLcd_HandleIsSet(), iVar2 != 0)) &&
      (cVar1 = LCD_SlotIndexIsValid(), cVar1 != '\0')) && (DAT_00cf06ec != '\0')) {
    iVar2 = LCD_FlagClearAndPtrSet(2);
    if (iVar2 != 0) {
      LCD_SetKindIfChanged();
      return;
    }
    iVar2 = LCD_FlagClearAndPtrSet(1);
    if (iVar2 == 0) {
      iVar2 = LCD_FlagClearAndPtrSet(0);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      if (DAT_00cf06f8 != '\0') {
        LCD_SetKindIfChanged();
        DAT_00874068 = 1;
        return;
      }
      uVar3 = thunk_ServerLink_TruncTickOrTsc();
      if (DAT_00cf06f0 <= uVar3) {
        LCD_SetKindIfChanged();
        DAT_00874068 = 1;
        return;
      }
    }
    LCD_SetKindIfChanged();
    DAT_00874068 = 1;
  }
  return;
}

