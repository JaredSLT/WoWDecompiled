
void __thiscall CSimpleFrame_Store128OrLayerBit(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x128)) {
    *(int *)(param_1 + 0x128) = param_2;
    CSimpleFrame_OrLayerBitIfC8();
  }
  return;
}

