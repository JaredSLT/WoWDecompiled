
undefined4 __fastcall Raster_SweepOrSplitContourBand(int param_1)

{
  short sVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x304);
  do {
    if (iVar5 < 0) {
      return 0;
    }
    *(int *)(param_1 + 0x54) = (int)*(short *)(param_1 + 0x2c6 + iVar5 * 4) * *(int *)(param_1 + 4);
    sVar1 = *(short *)(param_1 + 0x2c4 + iVar5 * 4);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
    *(int *)(param_1 + 0x50) = (int)sVar1 * *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x30) = 0;
    cVar3 = Raster_BuildProfilesFromContours();
    if (cVar3 == '\0') {
      if ((*(int *)(param_1 + 0x60) != 0) && (cVar3 = Raster_SweepProfileBands(), cVar3 != '\0')) {
        return *(undefined4 *)(param_1 + 0x30);
      }
      iVar5 = *(int *)(param_1 + 0x304) + -1;
    }
    else {
      if (*(int *)(param_1 + 0x30) != 0x62) {
        return 1;
      }
      iVar5 = *(int *)(param_1 + 0x304);
      *(undefined4 *)(param_1 + 0x30) = 0;
      sVar1 = *(short *)(param_1 + 0x2c4 + iVar5 * 4);
      sVar2 = *(short *)(param_1 + 0x2c6 + iVar5 * 4);
      if ((6 < iVar5) || (sVar4 = (short)(((int)sVar2 + (int)sVar1) / 2), sVar4 < sVar1)) {
        *(undefined4 *)(param_1 + 0x304) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0x14;
        return 0x14;
      }
      *(short *)(param_1 + 0x2c8 + iVar5 * 4) = sVar4;
      *(short *)(param_1 + 0x2ca + *(int *)(param_1 + 0x304) * 4) = sVar2;
      *(short *)(param_1 + 0x2c6 + *(int *)(param_1 + 0x304) * 4) = sVar4 + -1;
      iVar5 = *(int *)(param_1 + 0x304) + 1;
    }
    *(int *)(param_1 + 0x304) = iVar5;
  } while( true );
}

