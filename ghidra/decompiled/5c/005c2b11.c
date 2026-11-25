
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxFont_RefreshCachesOnViewportChange(void)

{
  int in_EAX;
  uint uVar1;
  int *unaff_ESI;
  float fStack_b4;
  float fStack_b0;
  
  *unaff_ESI = *unaff_ESI + in_EAX;
  *(char *)unaff_ESI = (char)*unaff_ESI + (char)in_EAX + (char)*unaff_ESI + (char)*unaff_ESI;
  if ((DAT_00c2b828 & 1) == 0) {
    DAT_00c2b828 = DAT_00c2b828 | 1;
    _DAT_00c2b82c = 0.0;
    _DAT_00c2b830 = 0.0;
    _DAT_00c2b834 = 0.0;
    _DAT_00c2b838 = 0.0;
    Crt_AtexitMapOnexitResult(RetOnly_262);
  }
  fStack_b4 = 0.0;
  fStack_b0 = 0.0;
  CGxDevice_ForwardArgAt5c();
  if ((DAT_007ffd74 == 0.0) || (DAT_007ffd74 == 0.0)) {
    fStack_b4 = 480.0;
    fStack_b0 = 640.0;
  }
  if ((((_DAT_00c2b82c != 0.0) || (_DAT_00c2b830 != 0.0)) || (fStack_b4 != _DAT_00c2b834)) ||
     (fStack_b0 != _DAT_00c2b838)) {
    _DAT_00c2b82c = 0.0;
    _DAT_00c2b830 = 0.0;
    _DAT_00c2b834 = fStack_b4;
    _DAT_00c2b838 = fStack_b0;
    DAT_00c2b9a4 = TheTruncateItCalls();
    DAT_00c2b9a0 = TheTruncateItCalls();
    if (((DAT_00c2b97c & 1) != 0) || (uVar1 = DAT_00c2b97c, DAT_00c2b97c == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      CGxFont_ReleaseCacheCommitThenRefresh();
    }
  }
  return;
}

