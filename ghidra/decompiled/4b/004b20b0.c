
void SMem3_OnceFreeGlobal_b71108(void)

{
  if ((DAT_00b6f086 & 1) == 0) {
    DAT_00b6f086 = DAT_00b6f086 | 1;
    if (DAT_00b71108 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71108,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

