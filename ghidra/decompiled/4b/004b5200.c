
void SMem3_OnceFreeGlobal_b711f0(void)

{
  if ((DAT_00b71188 & 1) == 0) {
    DAT_00b71188 = DAT_00b71188 | 1;
    if (DAT_00b711f0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b711f0,s__I_00832e00,0xfffffffe,0);
    }
  }
  return;
}

