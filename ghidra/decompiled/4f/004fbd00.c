
undefined4 InterfaceCursor_BlitBe2c2cIfMode11(void)

{
  int iVar1;
  
  iVar1 = InterfaceCursor_GetMode();
  if (iVar1 == 0x11) {
    InterfaceCursor_SetMode();
    GxPalette_StoreBe2c2cThenBlit();
  }
  return 0;
}

