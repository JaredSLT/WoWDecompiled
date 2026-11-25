
void CMissile_DrainTwoReasonChains(void)

{
  while (DAT_00c4de28 != 0) {
    CMissile_FreeReasonAndReleaseChunk();
  }
  DAT_00c4de28 = 0;
  while (DAT_00c4de2c != 0) {
    CMissile_FreeReasonAndReleaseChunk();
  }
  return;
}

