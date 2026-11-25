
void FmodSound_BindThenStopFreelist(void)

{
  FmodSound_BindSlotOrFadeCc4AtFour();
  FmodSound_StopFreelistIfNonzero();
  return;
}

