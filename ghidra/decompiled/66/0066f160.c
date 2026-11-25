
void SetInitGuard_c5a500_bit20(void)

{
  if ((DAT_00c5a500 & 0x20) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 0x20;
  }
  return;
}

