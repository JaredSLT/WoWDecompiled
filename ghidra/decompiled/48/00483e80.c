
void __fastcall SimpleFrame_OrBit2AndClearMouseover340(int param_1)

{
  *(uint *)(param_1 + 0x38c) = *(uint *)(param_1 + 0x38c) | 2;
  CSimpleFrame_SetInputBit2OnChain4e0();
  if (*(int *)(param_1 + 0x340) != 0 || *(int *)(param_1 + 0x344) != 0) {
    GameUI_MouseoverObjectArgs();
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 0;
  }
  return;
}

