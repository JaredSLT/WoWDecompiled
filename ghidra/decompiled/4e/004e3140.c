
void ItemTextFrame_AtexitFreePagePtr(void)

{
  if ((DAT_00bc3f6c & 1) == 0) {
    DAT_00bc3f6c = DAT_00bc3f6c | 1;
    if (DAT_00bc3fd0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bc3fd0,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

