
void Cursor_ReleaseHeldImage(void)

{
  if (DAT_00be2c60 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    DAT_00be2c60 = 0;
  }
  return;
}

