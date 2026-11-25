
void SetInitGuard_c5a500_bit8(void)

{
  if ((DAT_00c5a500 & 8) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 8;
  }
  return;
}

