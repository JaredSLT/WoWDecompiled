
bool __fastcall CGxFont_RelayoutZeroC0HasLines(int param_1)

{
  CGxFont_ClearGlyphCacheIfCodesMissing();
  CGxFont_LayoutStringIntoRuns();
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return *(int *)(param_1 + 0x9c) != 0;
}

