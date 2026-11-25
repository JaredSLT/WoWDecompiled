
void LCD_FormatFourSlotNodeTexts(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 local_84 [16];
  undefined1 local_44 [64];
  
  if (((DAT_00cf06e4 != 0) && (iVar3 = thunk_CEzLcd_HandleIsSet(), iVar3 != 0)) &&
     (cVar2 = LCD_SlotIndexIsValid(), cVar2 != '\0')) {
    puVar4 = local_84;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar3 + 0x4c + DAT_00cf0644);
      if (iVar1 == 1) {
        puVar5 = &DAT_00cf06b8;
      }
      else if (iVar1 == 2) {
        puVar5 = &DAT_00cf0678;
      }
      else if (iVar1 == 3) {
        puVar5 = &DAT_00cf0650;
      }
      else {
        puVar5 = &DAT_00882748;
      }
      SStr_CopyCapped(local_44,puVar5,0x7fffffff);
      SStr_PrintfVaStack(local_84,0x40,local_44,iVar3 + 8 + DAT_00cf0644);
      CEzLcd_UpdateNodeTextOrCopyBuf(*(undefined4 *)(iVar3 + 0x48 + DAT_00cf0644),local_84);
      iVar3 = iVar3 + 0x50;
    } while (iVar3 < 0x140);
  }
  return;
}

