
void FmodSound_StopFreelistThenClearB06dcc(void)

{
  FmodSound_StopFreelistIfNonzero();
  DAT_00b06dcc = 0;
  return;
}

