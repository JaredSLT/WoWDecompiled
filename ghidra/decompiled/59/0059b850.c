
undefined4 CGxDeviceOpenGl_CacheWglThenToken(void)

{
  HDC pHVar1;
  undefined4 uVar2;
  
  if (DAT_00c0f2ec == (code *)0x0) {
    return 0;
  }
  if (DAT_00c0f3f0 == 0) {
    pHVar1 = wglGetCurrentDC();
    DAT_00c0f3f0 = (*DAT_00c0f2ec)(pHVar1);
  }
  uVar2 = GxExt_MatchSpaceSeparatedToken();
  return uVar2;
}

