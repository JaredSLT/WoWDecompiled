
uint * LCD_BstFindNodeForClass(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  if ((((DAT_00cf06e4 != 0) && (iVar2 = thunk_CEzLcd_HandleIsSet(), iVar2 != 0)) &&
      (cVar1 = LCD_SlotIndexIsValid(), cVar1 != '\0')) && (DAT_00cf06e8 != 0)) {
    switch(*(undefined1 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x79)) {
    case 1:
    case 3:
    case 4:
      puVar4 = DAT_00cf0638;
      if (DAT_00cf0638 != (uint *)0x0) {
        do {
          if ((*puVar4 == 0x14) ||
             (uVar3 = -(uint)(0x14 < *puVar4) & 0xfffffffe, uVar3 == 0xffffffff)) {
            return puVar4;
          }
          if ((int)(uVar3 + 1) < 0) {
            puVar4 = (uint *)puVar4[1];
          }
          else {
            puVar4 = (uint *)puVar4[2];
          }
        } while (puVar4 != (uint *)0x0);
        return (uint *)0x0;
      }
      break;
    case 9:
      puVar4 = DAT_00cf0638;
      while (puVar4 != (uint *)0x0) {
        if (*puVar4 == 0x2a) {
          return puVar4;
        }
        uVar3 = -(uint)(0x2a < *puVar4) & 0xfffffffe;
        if (uVar3 == 0xffffffff) {
          return puVar4;
        }
        if ((int)(uVar3 + 1) < 0) {
          puVar4 = (uint *)puVar4[1];
        }
        else {
          puVar4 = (uint *)puVar4[2];
        }
      }
    }
  }
  return (uint *)0x0;
}

