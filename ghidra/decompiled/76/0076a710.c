
void __thiscall CSimpleFrame_SetStrataSlot1(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x198 + param_2 * 4) = 1;
  CSimpleFrame_OrLayerOrStrataBit(param_2);
  return;
}

