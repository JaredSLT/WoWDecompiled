
void GxPalette_ClearBe2c48ThenBlit(void)

{
  if (DAT_00be2c48 != 0) {
    DAT_00be2c48 = 0;
    CGxDevice_BlitPalette4k();
    return;
  }
  return;
}

