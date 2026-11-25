
void PAD_FreeOnce(void)

{
  if ((DAT_00bdcbc8 & 2) == 0) {
    DAT_00bdcbc8 = DAT_00bdcbc8 | 2;
    if (DAT_00bdcc20 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bdcc20,s__PAD_0082ed50,0xfffffffe,0);
    }
  }
  return;
}

