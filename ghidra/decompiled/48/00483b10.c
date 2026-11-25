
void __thiscall GameUI_OnHideClearMouseoverBlit(int param_1,undefined4 param_2)

{
  CSimpleFrame_OnHideSetStrataSlot0(param_2);
  if (*(int *)(param_1 + 0x340) != 0 || *(int *)(param_1 + 0x344) != 0) {
    GameUI_MouseoverObjectArgs();
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 0;
  }
  thunk_GxPalette_StoreBe2c2cThenBlit();
  DAT_0083dc2c = 3;
  return;
}

