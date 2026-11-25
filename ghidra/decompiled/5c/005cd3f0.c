
void __fastcall CGxFont_ClearGlyphCacheIfCodesMissing(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    iVar1 = FontHash_AllCodepointsPresent(*(undefined4 *)(param_1 + 0x48));
    if (iVar1 == 0) {
      FontGlyphCache_ClearEightAndMarkers();
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

