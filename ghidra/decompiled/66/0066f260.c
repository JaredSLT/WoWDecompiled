
void SetInitGuard_c5a500_bit80(void)

{
  if ((DAT_00c5a500 & 0x80) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 0x80;
  }
  return;
}

