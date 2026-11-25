
void CGxDevice_FreeStaticsOnRefZero(void)

{
  DAT_00cf5af0 = DAT_00cf5af0 + -1;
  if (DAT_00cf5af0 == 0) {
    if (DAT_00cf5bac != 0) {
      CGxDevice_FreeNodeIfNotPoolResize();
    }
    if (DAT_00cf5af4 != 0) {
      CGxDevice_FreeNodeIfNotPoolResize();
    }
    if (DAT_00cf5b5c != 0) {
      CGxDevice_ReleaseIfArgNonNull();
      return;
    }
  }
  return;
}

