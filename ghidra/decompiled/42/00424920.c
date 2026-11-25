
void __fastcall OrOrClearBitsAtOffset1c4(int param_1,uint param_2,int param_3)

{
  if (param_3 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | param_2;
    return;
  }
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) & ~param_2;
  return;
}

