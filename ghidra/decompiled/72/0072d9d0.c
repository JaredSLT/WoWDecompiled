
void __thiscall LCD_DropVirt70ThenBindIfMinus1(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 0x70))(param_2);
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x1c] + 0x7c))();
    if (iVar1 != 0) {
      param_1[0x1c] = 0;
      (**(code **)(*param_1 + 0x80))(0);
      RetOnly_442();
    }
  }
  if (param_1[0x1f] == -1) {
    LCD_BindHandlesOrVirt84();
  }
  return;
}

