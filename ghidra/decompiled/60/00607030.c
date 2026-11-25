
void __fastcall FieldC7c_ClearViaFontGlyphFreelist(int param_1)

{
  if (*(int *)(param_1 + 0xc7c) != 0) {
    FontGlyph_UnlinkClearThenPushFreelist();
  }
  *(undefined4 *)(param_1 + 0xc7c) = 0;
  return;
}

