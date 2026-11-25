
void __thiscall CSimpleFrame_SetFieldD0OrLayer(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xd0)) {
    *(int *)(param_1 + 0xd0) = param_2;
    CSimpleFrame_OrLayerBitIfC8();
  }
  return;
}

