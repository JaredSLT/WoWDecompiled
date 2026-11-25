
void __fastcall FmodSound_SetGateThenWalkCf557c(char param_1)

{
  if ((param_1 != '\0') != DAT_0087cf00) {
    DAT_0087cf00 = (uint)(param_1 != '\0');
    FmodSound_WalkCf557cStopOrPause();
    return;
  }
  return;
}

