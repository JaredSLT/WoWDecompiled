
void LoadingOverlay_ClearFlagReleaseGlyphs(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_008838f4 != '\0') {
    DAT_008838f4 = 0;
    RetOnly_50();
    if (DAT_008838fc != 0) {
      BATCHEDRENDERFONTDESC_ReleaseToFreeList();
      DAT_008838fc = 0;
    }
    piVar1 = &DAT_00882f2c;
    iVar2 = 10;
    do {
      if (*piVar1 != 0) {
        FontGlyph_UnlinkNodeThenRelinkClear();
      }
      piVar1 = piVar1 + 0x43;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    Fastcall_ReleaseAndDeleteAtZero();
    return;
  }
  return;
}

