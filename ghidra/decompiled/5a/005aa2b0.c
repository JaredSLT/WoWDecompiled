
void SetBit0_DAT_00c27d50_IfClear(void)

{
  if ((DAT_00c27d50 & 1) == 0) {
    DAT_00c27d50 = DAT_00c27d50 | 1;
  }
  return;
}

