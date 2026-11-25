
void SetInitGuard_c6250d_bit1(void)

{
  if ((DAT_00c6250d & 1) == 0) {
    DAT_00c6250d = DAT_00c6250d | 1;
  }
  return;
}

