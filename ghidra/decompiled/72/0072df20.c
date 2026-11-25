
void __thiscall LCD_BASE_StoreDeltaAndVfunc68(int param_1,int param_2)

{
  *(int *)(param_1 + 0x68) = param_2 - *(int *)(param_1 + 100);
  LCD_BASE_CallChildVfunc68(param_2);
  return;
}

