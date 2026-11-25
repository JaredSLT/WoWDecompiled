
void FmodSound_Adb0ThenFadeB06038_ClearA0(void)

{
  FmodSound_StopOrFadeB06098ThenFd80();
  FmodSound_FadeB06038IfSetThenClear(0);
  DAT_00b060a0 = 0;
  return;
}

