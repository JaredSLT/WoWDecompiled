
void CMapObj_CGxTexPtrs_AtexitFree(void)

{
  if ((DAT_00ca82d9 & 1) == 0) {
    DAT_00ca82d9 = DAT_00ca82d9 | 1;
    if (DAT_00cac3bc != 0) {
      SMem3_FreeLockedAlways1(DAT_00cac3bc,s__PAVCGxTex___0086b59c,0xfffffffe,0);
    }
  }
  return;
}

