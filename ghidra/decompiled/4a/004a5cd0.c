
void SMem3_OnceFreeGlobal_b6e610(void)

{
  if ((DAT_00b6e618 & 1) == 0) {
    DAT_00b6e618 = DAT_00b6e618 | 1;
    if (DAT_00b6e610 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b6e610,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

