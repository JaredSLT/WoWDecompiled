
void SMem_FreeOnceB42060Bit2(void)

{
  if ((DAT_00b42024 & 2) == 0) {
    DAT_00b42024 = DAT_00b42024 | 2;
    if (DAT_00b42060 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b42060,s__H_0082f25c,0xfffffffe,0);
    }
  }
  return;
}

