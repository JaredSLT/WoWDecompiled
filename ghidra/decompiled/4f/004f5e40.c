
void CraftInfo_AtexitFree(void)

{
  if ((DAT_00bdcf2c & 1) == 0) {
    DAT_00bdcf2c = DAT_00bdcf2c | 1;
    if (DAT_00bdcf78 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bdcf78,s__PAUCraftInfo___0084d334,0xfffffffe,0);
    }
  }
  return;
}

