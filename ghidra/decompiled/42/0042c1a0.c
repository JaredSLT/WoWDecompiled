
byte OsIme_OpenConversionLang(void)

{
  HWND pHVar1;
  HIMC pHVar2;
  HKL pHVar3;
  uint uVar4;
  byte bVar5;
  DWORD local_c;
  DWORD local_8;
  
  pHVar1 = (HWND)OsWindow_SelectHwnd();
  pHVar2 = ImmGetContext(pHVar1);
  bVar5 = 0;
  if (pHVar2 == (HIMC)0x0) {
    return 0;
  }
  local_8 = 0;
  ImmGetConversionStatus(pHVar2,&local_8,&local_c);
  if ((local_8 & 1) != 0) {
    pHVar3 = GetKeyboardLayout(0);
    uVar4 = (uint)pHVar3 & 0xff;
    if (uVar4 == 4) {
      bVar5 = (pHVar3 == (HKL)0x8040804) - 1U & 3;
    }
    else {
      if (uVar4 == 0x11) {
        ImmReleaseContext(pHVar1,pHVar2);
        return 1;
      }
      if (uVar4 == 0x12) {
        ImmReleaseContext(pHVar1,pHVar2);
        return 2;
      }
    }
  }
  ImmReleaseContext(pHVar1,pHVar2);
  return bVar5;
}

