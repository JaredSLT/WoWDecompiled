
undefined4 __fastcall OsWindow_CopyCachedClientRect(undefined4 *param_1)

{
  HWND hWnd;
  BOOL BVar1;
  LPRECT lpRect;
  
  if (param_1 == (undefined4 *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if ((DAT_00884e28 == 0) || (DAT_00884e2c == 0)) {
    lpRect = (LPRECT)&DAT_00884e20;
    hWnd = (HWND)OsWindow_SelectHwnd();
    BVar1 = GetClientRect(hWnd,lpRect);
    if (BVar1 == 0) {
      return 0;
    }
  }
  *param_1 = DAT_00884e20;
  param_1[1] = DAT_00884e24;
  param_1[2] = DAT_00884e28;
  param_1[3] = DAT_00884e2c;
  return 1;
}

