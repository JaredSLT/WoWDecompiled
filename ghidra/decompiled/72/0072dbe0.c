
void __thiscall LCD_OnCodeCallVtable(int *param_1,int param_2)

{
  if (param_2 != 0) {
    if (param_2 != 0x48f) {
      (**(code **)(*param_1 + 0x84))(param_1[0x1f]);
      (**(code **)(*param_1 + 0x88))(param_1[0x1e]);
      return;
    }
    (**(code **)(*param_1 + 0x84))(param_1[0x1f]);
  }
  return;
}

