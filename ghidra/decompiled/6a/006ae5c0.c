
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMapChunk_FreeNodesReleaseVtxIdx(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00ca82f8 != 0) {
    do {
      CGxDevice_FreeNodeIfNotPoolResize();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ca82f8);
  }
  DAT_00ca82f8 = 0;
  _DAT_00ca82e0 = 0;
  if (DAT_00cac39c != 0) {
    CGxDevice_ReleaseIfArgNonNull();
  }
  if (DAT_00ca82b8 != 0) {
    CGxDevice_ReleaseIfArgNonNull();
  }
  DAT_00cac39c = 0;
  DAT_00ca82b8 = 0;
  _DAT_00ca82bc = 0;
  _DAT_00caf140 = 0;
  DAT_00ca82b0 = 1;
  return;
}

