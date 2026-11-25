
bool FontGlyph_LoadRender(char param_1)

{
  int iVar1;
  
  iVar1 = FT_Face_ForwardCharmapMethod();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FT_LoadGlyphIndexOrRender((-(uint)(param_1 != '\0') & 0x38) + 0x208a);
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = Renderer_RenderOrErr6IfNull();
  return iVar1 == 0;
}

