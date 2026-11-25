
void FmodSound_FadeB06038IfSetThenClear(undefined4 param_1)

{
  if (DAT_00b06038 != 0) {
    FmodSound_FadeFlagOrStopFreelist(param_1);
    DAT_00b06038 = 0;
  }
  return;
}

