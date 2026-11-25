
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxFont_RefreshScaleThenClearCache(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if ((*(byte *)(param_1 + 0x5c) & 4) != 0) {
    fVar2 = (float10)CGxFont_Size24cOverScaleOrError();
    *(float *)(param_1 + 0x18) = (float)fVar2;
  }
  fVar1 = _DAT_00801628 / (float)DAT_00c2b9a0;
  if (fVar1 < *(float *)(param_1 + 0x18)) {
    fVar1 = *(float *)(param_1 + 0x18);
  }
  *(float *)(param_1 + 0x1c) = fVar1;
  FontGlyphCache_ClearEightAndMarkers();
  return;
}

