
void __fastcall LCD_CallVirt84And88(int *param_1)

{
  (**(code **)(*param_1 + 0x84))(param_1[0x1f]);
  (**(code **)(*param_1 + 0x88))(param_1[0x1e]);
  return;
}

