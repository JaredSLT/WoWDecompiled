
void FmodSound_ClearB06d20ThenStopFreelist(void)

{
  DAT_00b06d20 = 0;
  FmodSound_StopFreelistIfNonzero();
  return;
}

