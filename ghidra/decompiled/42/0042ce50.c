
void __fastcall OsWindow_SetCursorFromClient(undefined4 param_1,int param_2)

{
  HWND hWnd;
  tagPOINT local_c;
  
  hWnd = (HWND)OsWindow_SelectHwnd();
  local_c.y = param_2;
  TheWindowProcedure_StoreHwndPoint();
  ClientToScreen(hWnd,&local_c);
  SetCursorPos(local_c.x,local_c.y);
  return;
}

