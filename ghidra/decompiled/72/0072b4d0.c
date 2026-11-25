
void __fastcall LCD_ShiftSlotsCopyTextRefresh(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if (cVar1 != '\0') {
        iVar2 = 0xf0;
        do {
          SStr_CopyCapped(iVar2 + 8 + DAT_00cf0644,iVar2 + -0x48 + DAT_00cf0644,0x7fffffff);
          *(undefined4 *)(iVar2 + 0x4c + DAT_00cf0644) = *(undefined4 *)(iVar2 + -4 + DAT_00cf0644);
          iVar2 = iVar2 + -0x50;
        } while (0 < iVar2);
        SStr_CopyCapped(DAT_00cf0644 + 8,param_1,0x40);
        *(undefined4 *)(DAT_00cf0644 + 0x4c) = param_2;
        LCD_FormatFourSlotNodeTexts();
        return;
      }
    }
  }
  return;
}

