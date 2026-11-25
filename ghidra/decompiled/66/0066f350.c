
void SetInitGuard_c6250c_bit1(void)

{
  if ((DAT_00c6250c & 1) == 0) {
    DAT_00c6250c = DAT_00c6250c | 1;
  }
  return;
}

