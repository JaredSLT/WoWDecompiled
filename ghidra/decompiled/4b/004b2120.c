
void SMem3_OnceFreeGlobal_b71118(void)

{
  if ((DAT_00b6f086 & 2) == 0) {
    DAT_00b6f086 = DAT_00b6f086 | 2;
    if (DAT_00b71118 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71118,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

