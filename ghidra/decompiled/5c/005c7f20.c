
void __fastcall thunk_GxuFontMisc_FreeGlyphBitmap(int *param_1)

{
  if (*param_1 != 0) {
    SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_engine_Source__0085f630,0x1a,0);
  }
  *param_1 = 0;
  return;
}

