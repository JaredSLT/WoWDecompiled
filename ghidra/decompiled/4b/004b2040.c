
void SMem3_OnceFreeGlobal_b700b8(void)

{
  if ((DAT_00b6f084 & 2) == 0) {
    DAT_00b6f084 = DAT_00b6f084 | 2;
    if (DAT_00b700b8 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b700b8,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

