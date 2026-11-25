
void SetInitGuard_c6250c_bit2(void)

{
  if ((DAT_00c6250c & 2) == 0) {
    DAT_00c6250c = DAT_00c6250c | 2;
  }
  return;
}

