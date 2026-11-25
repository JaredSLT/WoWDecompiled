
void SetInitGuard_c5a500_bit10(void)

{
  if ((DAT_00c5a500 & 0x10) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 0x10;
  }
  return;
}

