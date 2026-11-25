
void SMem3_OnceFreeGlobal_b71e7c(void)

{
  if ((DAT_00b71e64 & 2) == 0) {
    DAT_00b71e64 = DAT_00b71e64 | 2;
    if (DAT_00b71e7c != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71e7c,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

