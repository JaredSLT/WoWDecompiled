
void SetInitGuard_c5a500_bit40(void)

{
  if ((DAT_00c5a500 & 0x40) == 0) {
    DAT_00c5a500 = DAT_00c5a500 | 0x40;
  }
  return;
}

