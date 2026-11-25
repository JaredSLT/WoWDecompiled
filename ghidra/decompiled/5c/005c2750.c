
undefined4 __fastcall FontGlyph_SetColorOrError57(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  FontGlyph_SetColorDword2c(param_2);
  return 1;
}

