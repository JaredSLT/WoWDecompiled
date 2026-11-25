
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LCD_StoreTickPlus_DAT_00874064(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if (cVar1 != '\0') {
        LCD_ShiftSlotsCopyTextRefresh();
        LCD_SetKindIfChanged();
        iVar2 = thunk_ServerLink_TruncTickOrTsc();
        DAT_00cf0708 = iVar2 + _DAT_00874064;
        DAT_00874068 = 0;
      }
    }
  }
  return;
}

