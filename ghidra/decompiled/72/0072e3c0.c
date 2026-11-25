
void __thiscall LCD_BASE_CallChildVfunc68(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    (**(code **)(**(int **)(uVar1 + 8) + 0x68))(param_2);
  }
  return;
}

