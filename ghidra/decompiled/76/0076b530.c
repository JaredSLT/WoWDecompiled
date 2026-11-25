
void __thiscall CSimpleFrame_OrLayerBit(int param_1,byte param_2)

{
  *(uint *)(param_1 + 0x1f8) = *(uint *)(param_1 + 0x1f8) | 1 << (param_2 & 0x1f);
  return;
}

