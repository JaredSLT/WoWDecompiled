
void __thiscall LCD_SwapKindAndStore70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xec) = param_2;
  uVar1 = LCD_MANAGER_FindOrAllocByKind(param_2,1);
  LCD_Store70Unless84(uVar1);
  return;
}

