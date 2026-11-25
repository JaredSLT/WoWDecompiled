
uint __fastcall TTGlyph_FitScaleOrCopySeven(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if ((((*(byte *)(iVar1 + 8) & 1) == 0) || ((char)param_1[0x14] != '\0')) ||
     (uVar2 = BitmapSize_FitScalesOrErr442(), uVar2 == 0)) {
    uVar2 = 0;
    if ((*(byte *)(iVar1 + 8) & 2) != 0) {
      if (param_1[0x15] == 0xffff) {
        uVar2 = TTGlyph_FillMetricsFromVtable58();
      }
      if ((uVar2 == 0) && ((*(byte *)(iVar1 + 8) & 1) == 0)) {
        piVar4 = param_1 + 0x16;
        piVar5 = param_1 + 3;
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
      }
    }
    uVar2 = uVar2 & ~-(uint)((*(byte *)(iVar1 + 8) & 1) != 0);
  }
  return uVar2;
}

