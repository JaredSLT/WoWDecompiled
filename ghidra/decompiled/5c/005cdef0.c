
void __fastcall FontGlyphCache_ClearEightAndMarkers(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  piVar1 = (int *)(param_1 + 0xa0);
  iVar2 = 8;
  do {
    if (*piVar1 != 0) {
      FontGlyphCache_FlushOrDelete();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

