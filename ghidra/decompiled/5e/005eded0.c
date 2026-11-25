
void GameUI_ClearLockGlobalsSetCursorBlit(void)

{
  GameUI_ClearItemLockBit(DAT_00c4d778,DAT_00c4d77c);
  DAT_00c4d778 = 0;
  DAT_00c4d77c = 0;
  InterfaceCursor_SetMode();
  GxPalette_StoreBe2c2cThenBlit();
  return;
}

