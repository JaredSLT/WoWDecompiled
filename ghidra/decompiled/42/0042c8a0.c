
void OsIme_SyncAssociateContext(void)

{
  HWND pHVar1;
  HIMC pHVar2;
  
  pHVar1 = (HWND)OsWindow_SelectHwnd();
  pHVar2 = ImmGetContext(pHVar1);
  if (DAT_00884ca8 == 0) {
    if (pHVar2 != (HIMC)0x0) {
      ImmAssociateContext(pHVar1,(HIMC)0x0);
    }
  }
  else if (pHVar2 != DAT_00884ca0) {
    ImmAssociateContext(pHVar1,DAT_00884ca0);
    return;
  }
  return;
}

