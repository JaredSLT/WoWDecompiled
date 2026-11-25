
void __fastcall HTEXTBLOCK_ApplyXYAndShadow(int param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  local_c = *param_2;
  local_8 = param_2[1];
  HTEXTBLOCK_StoreDividedXY(local_c,local_8);
  FontGlyph_SetShadowUnlessFlag5cNeg(&local_c);
  return;
}

