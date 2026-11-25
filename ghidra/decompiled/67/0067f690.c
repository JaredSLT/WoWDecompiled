
void SMem3_OnceFreeGlobal_c7cd88(void)

{
  if ((DAT_00c7b669 & 1) == 0) {
    DAT_00c7b669 = DAT_00c7b669 | 1;
    if (DAT_00c7cd88 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c7cd88,s__I_00832e00,0xfffffffe,0);
    }
  }
  return;
}

