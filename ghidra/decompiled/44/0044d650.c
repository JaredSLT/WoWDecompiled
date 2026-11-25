
void __fastcall FontGlyph_SetColorIfArgOrError57(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  FontGlyph_SetColorOrError57();
  return;
}

