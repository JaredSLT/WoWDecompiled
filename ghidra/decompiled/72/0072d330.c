
void __thiscall LCD_ClearBitSlot(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0xb8) = 0;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0xbc) = 0;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0xc0) = 0;
    return;
  case 8:
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  return;
}

