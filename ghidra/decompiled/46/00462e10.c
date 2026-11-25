
void MapWaterSounds_OnUnderwaterFlag(void)

{
  if (DAT_00835a44 < 1) {
    if ((DAT_00b2326c & 2) != 0) {
      DAT_00b2326c = DAT_00b2326c | 3;
      return;
    }
  }
  else {
    FmodSound_FadeOrStopLiveTimes4();
  }
  DAT_00b2326c = DAT_00b2326c | 2;
  return;
}

