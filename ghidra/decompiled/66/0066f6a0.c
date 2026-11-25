
void SetInitGuard_c6250e_bit1(void)

{
  if ((DAT_00c6250e & 1) == 0) {
    DAT_00c6250e = DAT_00c6250e | 1;
  }
  return;
}

