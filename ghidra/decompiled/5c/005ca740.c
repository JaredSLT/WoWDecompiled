
void __fastcall CGxFont_Release70AndGlyphCache(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    RefObj_ReleaseClear28OrSErr57();
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  CHARCODEDESC_ReleaseGlyphCache();
  return;
}

