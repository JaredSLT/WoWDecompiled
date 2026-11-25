
void __fastcall PostMessageA_WM_COMMAND_GetActiveWindow(undefined1 param_1,undefined1 param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  wParam = (uint)CONCAT11(param_1,param_2);
  Msg = 0x111;
  hWnd = GetActiveWindow();
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}

