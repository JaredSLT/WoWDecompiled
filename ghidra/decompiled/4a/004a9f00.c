
void SMem3_FreeTagHZeroThree(void)

{
  if (DAT_00b6e868 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b6e868,s__H_0082f25c,0xfffffffe,0);
  }
  DAT_00b6e860 = 0;
  DAT_00b6e864 = 0;
  DAT_00b6e868 = 0;
  return;
}

