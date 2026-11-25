
void ReleaseGlobal_b41d88_AtZero(void)

{
  if (DAT_00b41d88 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    DAT_00b41d88 = 0;
  }
  return;
}

