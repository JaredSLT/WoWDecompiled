
void CMapChunk_CGxBufPtrs_AtexitFree(void)

{
  if ((DAT_00ca82d8 & 0x10) == 0) {
    DAT_00ca82d8 = DAT_00ca82d8 | 0x10;
    if (DAT_00ca82fc != 0) {
      SMem3_FreeLockedAlways1(DAT_00ca82fc,s__PAUCGxBuf___0086a254,0xfffffffe,0);
    }
  }
  return;
}

