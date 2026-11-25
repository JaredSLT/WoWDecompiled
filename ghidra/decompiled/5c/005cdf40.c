
void __fastcall FontGlyph_ClearAfterCount1e(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x9c) != 0) &&
     (iVar1 = *(int *)(param_1 + 0xc0), *(int *)(param_1 + 0xc0) = iVar1 + 1, 0x1e < iVar1)) {
    FontGlyphCache_ClearEightAndMarkers();
    return;
  }
  return;
}

