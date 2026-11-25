
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FmodSound_ApplyScaledVolume(int param_1)

{
  FmodSound_ApplyStoredVolume((float)param_1 * _DAT_008026c8);
  return;
}

