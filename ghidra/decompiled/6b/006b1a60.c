
void CDetailDoodad_CGxBufPtrs_AtexitFree(void)

{
  if ((DAT_00caf78c & 1) == 0) {
    DAT_00caf78c = DAT_00caf78c | 1;
    if (DAT_00caffd0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00caffd0,s__PAUCGxBuf___0086a254,0xfffffffe,0);
    }
  }
  return;
}

