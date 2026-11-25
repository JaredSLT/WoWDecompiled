
void __thiscall LCD_Store70Unless84(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined4 *)(param_1 + 0x70) = param_2;
  }
  return;
}

