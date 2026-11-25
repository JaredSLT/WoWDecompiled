
undefined4 __fastcall FT_Done_Library_IfNonNull(int param_1)

{
  if (param_1 != 0) {
    FT_Library_DoneRenderersAndFree();
  }
  return 0;
}

