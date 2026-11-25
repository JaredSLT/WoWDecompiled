
void __fastcall RecArray_EndFromCount32(int param_1)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x28) * 0x20 + *(int *)(param_1 + 0x2c);
  return;
}

