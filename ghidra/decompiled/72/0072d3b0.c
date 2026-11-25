
undefined4 LCD_SavePageBmpByKind(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = LCD_MANAGER_FindOrAllocByKind(param_1,1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = EzLcd_SavePageBmp(iVar1,param_2);
  return uVar2;
}

