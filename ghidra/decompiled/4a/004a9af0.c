
void SMem3_OnceFreeGlobal_b6e868(void)

{
  if ((DAT_00b6e6c9 & 1) == 0) {
    DAT_00b6e6c9 = DAT_00b6e6c9 | 1;
    if (DAT_00b6e868 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b6e868,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

