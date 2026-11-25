
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CDetailDoodad_FreeNodesReleaseVtxIdx(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00caffcc != 0) {
    do {
      CGxDevice_FreeNodeIfNotPoolResize();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00caffcc);
  }
  DAT_00caffcc = 0;
  _DAT_00caffc4 = 0;
  if (DAT_00caffbc != 0) {
    CGxDevice_ReleaseIfArgNonNull();
  }
  if (DAT_00caffe8 != 0) {
    CGxDevice_ReleaseIfArgNonNull();
  }
  DAT_00cb000c = 0;
  DAT_00caf770 = 0;
  _DAT_00caf778 = 0;
  _DAT_00caf798 = 0;
  _DAT_00caffc4 = 0;
  DAT_00caffbc = 0;
  DAT_00caffe8 = 0;
  DAT_00cb0034 = 1;
  return;
}

