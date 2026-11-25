
void __fastcall CSimpleFrame_ClearBit1_38c_ChainInput2(int param_1)

{
  *(uint *)(param_1 + 0x38c) = *(uint *)(param_1 + 0x38c) & 0xfffffffd;
  CSimpleFrame_SetInputBit2OnChain4e0();
  return;
}

