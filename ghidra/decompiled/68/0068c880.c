
void CGxBuf_AtexitRelease(void)

{
  if ((DAT_00c7fcd4 & 1) == 0) {
    DAT_00c7fcd4 = DAT_00c7fcd4 | 1;
    if (DAT_00c81b88 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c81b88,s__PAUCGxBuf___0086a254,0xfffffffe,0);
    }
  }
  return;
}

