
void __thiscall LCDText_SetWordBreak(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x144) = 1;
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
    return;
  }
  *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) & 0xffffffef;
  return;
}

