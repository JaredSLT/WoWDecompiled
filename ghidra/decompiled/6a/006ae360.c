
void CMapLayer_CGxTexPtrs_AtexitFree(void)

{
  if ((DAT_00ca82da & 1) == 0) {
    DAT_00ca82da = DAT_00ca82da | 1;
    if (DAT_00ca82ec != 0) {
      SMem3_FreeLockedAlways1(DAT_00ca82ec,s__PAVCGxTex___0086b59c,0xfffffffe,0);
    }
  }
  return;
}

