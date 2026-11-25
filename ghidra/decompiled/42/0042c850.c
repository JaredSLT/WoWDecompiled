
void __fastcall OsIme_RefcountAssociateContext(int param_1)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)OsWindow_SelectHwnd();
  if (param_1 == 0) {
    if ((DAT_00884ca8 != 0) && (DAT_00884ca8 = DAT_00884ca8 + -1, DAT_00884ca8 == 0)) {
      ImmAssociateContext(pHVar1,(HIMC)0x0);
    }
  }
  else {
    DAT_00884ca8 = DAT_00884ca8 + 1;
    if (DAT_00884ca8 == 1) {
      ImmAssociateContext(pHVar1,DAT_00884ca0);
      return;
    }
  }
  return;
}

