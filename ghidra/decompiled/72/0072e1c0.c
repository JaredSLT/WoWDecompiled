
undefined4 CEzLcd_InsertWidget(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = LCD_BASE_AllocNode(2,0,0);
  *(undefined4 *)(iVar1 + 8) = param_1;
  return 1;
}

