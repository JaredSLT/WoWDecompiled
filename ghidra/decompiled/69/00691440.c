
void SMem3_OnceFreeGlobal_c962c8(void)

{
  if ((DAT_00c89eed & 1) == 0) {
    DAT_00c89eed = DAT_00c89eed | 1;
    if (DAT_00c962c8 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c962c8,s__I_00832e00,0xfffffffe,0);
    }
  }
  return;
}

