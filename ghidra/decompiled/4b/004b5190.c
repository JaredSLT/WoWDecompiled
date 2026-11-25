
void SMem3_OnceFreeGlobal_b711c4(void)

{
  if ((DAT_00b71189 & 1) == 0) {
    DAT_00b71189 = DAT_00b71189 | 1;
    if (DAT_00b711c4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b711c4,s__I_00832e00,0xfffffffe,0);
    }
  }
  return;
}

