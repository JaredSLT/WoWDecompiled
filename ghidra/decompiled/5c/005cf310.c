
/* graphics.md: introduced as the function */

void __thiscall FontGlyph_SelectBlitByFlag180(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x180);
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) != 0) {
      FontGlyph_BlitMonoBitToFFFF(param_2,param_3);
      return;
    }
    FontGlyph_ExpandByteToPaddedRows(param_2,param_3);
    return;
  }
  if ((uVar1 & 2) != 0) {
    FontAtlas_ExpandOutlineBits(param_2,param_3);
    return;
  }
  FontGlyph_WriteOutlineCoverage(param_2,param_3);
  return;
}

