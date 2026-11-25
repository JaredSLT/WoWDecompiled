
void __fastcall OsWindow_ClientCursorPoint(LONG *param_1,LONG *param_2)

{
  HWND hWnd;
  tagPOINT local_c;
  
  hWnd = (HWND)OsWindow_SelectHwnd();
  GetCursorPos(&local_c);
  ScreenToClient(hWnd,&local_c);
  TheWindowProcedure_StoreHwndPoint();
  if (param_1 != (LONG *)0x0) {
    *param_1 = local_c.x;
  }
  if (param_2 != (LONG *)0x0) {
    *param_2 = local_c.y;
  }
  return;
}

