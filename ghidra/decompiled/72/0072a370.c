
void Player_C_SetupClassFrames(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (DAT_00cf06e4 == 0) {
    return;
  }
  iVar2 = thunk_CEzLcd_HandleIsSet();
  if (iVar2 == 0) {
    return;
  }
  cVar1 = LCD_SlotIndexIsValid();
  if (cVar1 == '\0') {
    return;
  }
  LCD_SetKindIfChanged();
  uVar5 = 0x90;
  DAT_00cf06ec = 1;
  uVar4 = TheActivePlayerGetter(0x90);
  DAT_00cf06e8 = TheTypedLookup(uVar4,uVar5);
  switch(*(undefined1 *)(*(int *)(DAT_00cf06e8 + 0x110) + 0x79)) {
  case 1:
  case 3:
  case 4:
    uVar5 = 1;
    break;
  default:
    uVar5 = 0;
    break;
  case 9:
    uVar3 = 0;
    uVar5 = LCD_BstFindField1c(0);
    Lcd_CallListedV2c(uVar5,uVar3);
    uVar5 = 1;
    goto LAB_0072a421;
  }
  uVar3 = LCD_BstFindField1c(uVar5);
  Lcd_CallListedV2c(uVar3,uVar5);
  uVar5 = 0;
LAB_0072a421:
  uVar3 = LCD_BstFindField1c(uVar5);
  Lcd_CallListedV2c(uVar3,uVar5);
  return;
}

