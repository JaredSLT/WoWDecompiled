
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_CChunkLiquid_FreeNodesReleaseBufsSetFlag(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00c81b84 != 0) {
    do {
      CGxDevice_FreeNodeIfNotPoolResize();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00c81b84);
  }
  DAT_00c81b84 = 0;
  _DAT_00c89d7c = 0;
  if (DAT_00c81178 != 0) {
    CGxDevice_ReleaseIfArgNonNull();
  }
  if (DAT_00c89d74 != 0) {
    CGxDevice_ReleaseIfArgNonNull();
  }
  DAT_00c81178 = 0;
  DAT_00c89d74 = 0;
  DAT_00c89d90 = 1;
  return;
}

