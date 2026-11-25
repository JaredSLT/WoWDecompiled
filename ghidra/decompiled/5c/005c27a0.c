
void __fastcall FontGlyph_SetShadowUnlessFlag5cNeg(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (-1 < *(char *)(param_1 + 0x5c))) {
    FontGlyph_SetShadowAndFlag1(param_3,param_2);
  }
  return;
}

