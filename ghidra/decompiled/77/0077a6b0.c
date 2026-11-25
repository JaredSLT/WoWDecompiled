
void __thiscall CSimpleEditBox_SetIgnoreArrowsFlag(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) | 0x10;
    return;
  }
  *(uint *)(param_1 + 0x318) = *(uint *)(param_1 + 0x318) & 0xffffffef;
  return;
}

