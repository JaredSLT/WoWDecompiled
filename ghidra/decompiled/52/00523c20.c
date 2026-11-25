
void __fastcall GxPalette_StoreBe2c2cThenBlit(int param_1)

{
  if (DAT_00be2c2c != param_1) {
    DAT_00be2c2c = param_1;
    CGxDevice_BlitPalette4k();
    return;
  }
  return;
}

