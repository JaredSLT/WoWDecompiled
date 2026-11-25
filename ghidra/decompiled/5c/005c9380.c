
void CGxDevice_ReleaseC2b9d8AndC2b9d4(void)

{
  if (DAT_00c2b9d8 != 0) {
    CGxDevice_FreeNodeIfNotPoolResize();
    DAT_00c2b9d8 = 0;
  }
  if (DAT_00c2b9d4 != 0) {
    CGxDevice_ReleaseIfArgNonNull();
    DAT_00c2b9d4 = 0;
  }
  return;
}

