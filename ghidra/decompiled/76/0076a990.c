
void __thiscall CSimpleFrame_OrLayerOrStrataBit(int param_1,undefined4 param_2)

{
  if ((*(uint *)(param_1 + 0xb4) & 0x2000) != 0) {
    CSimpleFrame_OrLayerBit(param_2);
    return;
  }
  if ((*(int *)(param_1 + 0xa0) != 0) && (*(int *)(param_1 + 0xd4) != 0)) {
    CSimpleTop_OrStrataLevelBit(param_1,param_2);
  }
  return;
}

