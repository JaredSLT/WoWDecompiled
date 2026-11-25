
void __fastcall Player_C_SelectWrapItem(int param_1)

{
  DAT_00c4d778 = **(undefined4 **)(param_1 + 8);
  DAT_00c4d77c = (*(undefined4 **)(param_1 + 8))[1];
  GameUI_SetItemLockBit(DAT_00c4d778,DAT_00c4d77c);
  InterfaceCursor_SetMode();
  GxPalette_StoreBe2c2cThenBlit();
  return;
}

