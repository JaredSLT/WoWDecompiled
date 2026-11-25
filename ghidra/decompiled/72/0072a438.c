
void switchD_0072a3e0::switchdataD_0072a438(void)

{
  undefined4 uVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  out(0xa3,in_EAX);
  uVar2 = 0;
  uVar1 = LCD_BstFindField1c(0);
  Lcd_CallListedV2c(uVar1,uVar2);
  uVar2 = 1;
  uVar1 = LCD_BstFindField1c(1);
  Lcd_CallListedV2c(uVar1,uVar2);
  return;
}

