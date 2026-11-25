
void __thiscall FontGlyph_SetShadowAndFlag1(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  byte bVar2;
  
  *(undefined4 *)(param_1 + 0x30) = *param_3;
  bVar2 = *(byte *)((int)param_3 + 3);
  if (*(byte *)(param_1 + 0x2f) <= *(byte *)((int)param_3 + 3)) {
    bVar2 = *(byte *)(param_1 + 0x2f);
  }
  *(byte *)(param_1 + 0x33) = bVar2;
  *(undefined4 *)(param_1 + 0x34) = *param_2;
  uVar1 = *(uint *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x38) = param_2[1];
  *(uint *)(param_1 + 0x5c) = uVar1 | 1;
  if ((uVar1 & 0x20) != 0) {
    FontGlyphCache_ClearEightAndMarkers();
  }
  return;
}

