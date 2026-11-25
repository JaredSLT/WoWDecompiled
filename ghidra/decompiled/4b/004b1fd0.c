
void SMem3_OnceFreeGlobal_b700ac(void)

{
  if ((DAT_00b6f084 & 1) == 0) {
    DAT_00b6f084 = DAT_00b6f084 | 1;
    if (DAT_00b700ac != 0) {
      SMem3_FreeLockedAlways1(DAT_00b700ac,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

