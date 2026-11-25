
void __fastcall TTGlyph_Clear50ThenFitScale(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffff;
  TTGlyph_FitScaleOrCopySeven();
  return;
}

