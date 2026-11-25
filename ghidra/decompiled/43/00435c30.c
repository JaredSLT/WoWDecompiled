
HWND __fastcall OsWindow_SelectHwnd(int param_1)

{
  HWND pHVar1;
  
  if (param_1 == 0) {
    return DAT_00884ea0;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return (HWND)0x0;
    }
                    /* WARNING: Could not recover jumptable at 0x00435c3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pHVar1 = (HWND)GetForegroundWindow();
    return pHVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00435c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}

