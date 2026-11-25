
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FmodSound_ClampStore87cef8ThenApplyVol(float param_1)

{
  if (DAT_007ffd74 <= param_1) {
    if (_DAT_007ff9d8 <= param_1) {
      _DAT_0087cef8 = 1.0;
      FmodSound_ApplyVolumeOnFlagMask10();
      return;
    }
    if (DAT_007ffd74 <= param_1) {
      _DAT_0087cef8 = param_1;
      FmodSound_ApplyVolumeOnFlagMask10();
      return;
    }
  }
  _DAT_0087cef8 = 0.0;
  FmodSound_ApplyVolumeOnFlagMask10();
  return;
}

