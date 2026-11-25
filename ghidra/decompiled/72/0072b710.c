
void LCD_ReadSlotPacketThenScore(void)

{
  char cVar1;
  int iVar2;
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  undefined1 local_5;
  
  if (DAT_00cf06e4 != 0) {
    iVar2 = thunk_CEzLcd_HandleIsSet();
    if (iVar2 != 0) {
      cVar1 = LCD_SlotIndexIsValid();
      if (cVar1 != '\0') {
        CDataStore_ReadU32_ObjectUpdate(&local_10);
        if ((local_10 < 3) && (local_10 * 0x20 != -0xb6e9d0)) {
          CDataStore_ReadU32(&DAT_00cf06fc);
          if (DAT_00cf06fc != 0) {
            TheByteReader(&local_5);
            if ((DAT_00cf06fc < 0) || (DAT_00c0daac < DAT_00cf06fc)) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(DAT_00c0daa8 + DAT_00cf06fc * 4);
            }
            SStr_CopyCapped(&DAT_00cf05d8,*(undefined4 *)(iVar2 + 0x10 + DAT_00c0e080 * 4),0x7fffffff);
            CDataStore_ReadU32_ObjectUpdate(local_14);
            CDataStore_ReadU32(&local_c);
            if (local_c == 2) {
              Chat_FormatMinutesSecondsAbbr(*(undefined4 *)(&DAT_00b6e9e4 + local_10 * 0x20));
            }
            if (local_c == 3) {
              LCD_RefreshScoreAndSetKind();
            }
          }
        }
      }
    }
  }
  return;
}

