
undefined4 Lcd_CallListedV2c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)CEzLcd_FindNodeByHandle(param_1);
  if (piVar1 == (int *)0x0) {
    return 0x80004005;
  }
  (**(code **)(*piVar1 + 0x2c))(param_2);
  return 0;
}

