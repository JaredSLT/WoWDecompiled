
void ItemTextFrame_FreePagePtrs(void)

{
  if (DAT_00bc3fd0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bc3fd0,s__H_0082f25c,0xfffffffe,0);
  }
  DAT_00bc3fc8 = 0;
  DAT_00bc3fcc = 0;
  DAT_00bc3fd0 = 0;
  return;
}

