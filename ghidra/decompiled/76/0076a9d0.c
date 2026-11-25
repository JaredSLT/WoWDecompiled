
void __fastcall CSimpleTop_OrFiveLayerOrStrataBits(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0xb4) & 0x2000) != 0) {
    uVar1 = 0;
    do {
      CSimpleFrame_OrLayerBit(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
    return;
  }
  if ((*(int *)(param_1 + 0xa0) != 0) && (*(int *)(param_1 + 0xd4) != 0)) {
    uVar1 = 0;
    do {
      CSimpleTop_OrStrataLevelBit(param_1,uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
  }
  return;
}

