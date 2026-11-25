
void OsWindow_CenterCursorOnWindow(void)

{
  HWND hWnd;
  tagRECT *lpRect;
  tagRECT local_14;
  
  lpRect = &local_14;
  hWnd = (HWND)OsWindow_SelectHwnd();
  GetWindowRect(hWnd,lpRect);
  DAT_00884e3c = local_14.bottom / 2;
  DAT_00884e38 = local_14.right / 2;
  SetCursorPos(DAT_00884e38,DAT_00884e3c);
  return;
}

