
void __fastcall LCD_SetKindIfChanged(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if ((cVar1 != '\0') && (param_1 != DAT_0087405c)) {
        DAT_00874060 = DAT_0087405c;
        DAT_0087405c = param_1;
        LCD_SwapKindAndStore70(param_1);
      }
    }
  }
  return;
}

