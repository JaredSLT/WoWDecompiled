
void LCD_ZeroKindStateAndSyncIfValid(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if (cVar1 != '\0') {
        DAT_00cf06ec = 0;
        LCD_SetKindIfChanged();
        DAT_00cf06f8 = 0;
        DAT_00cf06e8 = 0;
        CEzLcd_SyncButtonsAndTickIfIdle();
        return;
      }
    }
  }
  return;
}

