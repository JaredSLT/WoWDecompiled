
void LCD_RefreshScoreAndSetKind(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if (cVar1 != '\0') {
        DAT_00cf06f8 = 1;
        DAT_00cf0704 = DAT_00b6ebbc;
        Player_C_RefreshBattlefieldScore();
        LCD_SetKindIfChanged();
        return;
      }
    }
  }
  return;
}

