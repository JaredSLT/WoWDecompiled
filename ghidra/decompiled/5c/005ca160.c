
void __thiscall CGxFont_RasterizeGlyphFlags180(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  SErr57_ReturnField24();
  uVar3 = 0;
  CGxFont_GetSizeField24c(0);
  FT_Slot_SetWHAndRender4c(uVar3);
  uVar1 = *(uint *)(param_1 + 0x180);
  uVar3 = 0;
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 1) != 0) {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 4;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x17c);
  uVar1 = uVar1 & 2;
  CGxFont_GetSizeField24c(param_3,uVar2,param_2,uVar1,uVar3);
  IGxuFontGlyph_Rasterize(param_3,uVar2,param_2,uVar1,uVar3);
  return;
}

