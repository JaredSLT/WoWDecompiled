
void __thiscall LCD_SetBitSlot(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0xb8) = 1;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0xbc) = 1;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0xc0) = 1;
    return;
  case 8:
    *(undefined4 *)(param_1 + 0xc4) = 1;
  }
  return;
}

