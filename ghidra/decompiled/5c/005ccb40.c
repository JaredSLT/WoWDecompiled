
void __thiscall FontGlyph_SetColorDword2c(int param_1,int *param_2)

{
  byte bVar1;
  
  if (*param_2 != *(int *)(param_1 + 0x2c)) {
    *(int *)(param_1 + 0x2c) = *param_2;
    bVar1 = *(byte *)((int)param_2 + 3);
    if (*(byte *)(param_1 + 0x33) <= *(byte *)((int)param_2 + 3)) {
      bVar1 = *(byte *)(param_1 + 0x33);
    }
    *(byte *)(param_1 + 0x33) = bVar1;
    if ((((*(uint *)(param_1 + 0x5c) & 8) == 0) || ((*(uint *)(param_1 + 0x5c) & 0x20) != 0)) ||
       (*(int *)(param_1 + 0x90) != 0)) {
      FontGlyphCache_ClearEightAndMarkers();
    }
  }
  return;
}

