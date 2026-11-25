
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxFont_RefreshScaleIfScreenChanged(void)

{
  uint uVar1;
  float local_c;
  float local_8;
  
  if ((DAT_00c2b828 & 1) == 0) {
    DAT_00c2b828 = DAT_00c2b828 | 1;
    _DAT_00c2b82c = 0.0;
    _DAT_00c2b830 = 0.0;
    _DAT_00c2b834 = 0.0;
    _DAT_00c2b838 = 0.0;
    Crt_AtexitMapOnexitResult(RetOnly_262);
  }
  local_c = 0.0;
  local_8 = 0.0;
  CGxDevice_ForwardArgAt5c();
  if ((DAT_007ffd74 == 0.0) || (DAT_007ffd74 == 0.0)) {
    local_c = 480.0;
    local_8 = 640.0;
  }
  if ((((_DAT_00c2b82c != 0.0) || (_DAT_00c2b830 != 0.0)) || (local_c != _DAT_00c2b834)) ||
     (local_8 != _DAT_00c2b838)) {
    _DAT_00c2b82c = 0.0;
    _DAT_00c2b830 = 0.0;
    _DAT_00c2b834 = local_c;
    _DAT_00c2b838 = local_8;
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

