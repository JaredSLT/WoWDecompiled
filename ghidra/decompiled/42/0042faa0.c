
void KillTimer_DAT_00884eb8(void)

{
  if (DAT_00884eb8 != 0) {
    KillTimer((HWND)0x0,DAT_00884eb8);
    DAT_00884eb8 = 0;
  }
  return;
}

