
HWND __fastcall OsGui_CreateTooltipsWindow(HWND param_1)

{
  HWND hWnd;
  
  hWnd = CreateWindowExA(0,s_tooltips_class32_0083465c,(LPCSTR)0x0,0x80000003,-0x80000000,
                         -0x80000000,-0x80000000,-0x80000000,param_1,(HMENU)0x0,DAT_00884e9c,
                         (LPVOID)0x0);
  SetWindowPos(hWnd,(HWND)0xffffffff,0,0,0,0,0x13);
  SendMessageA(hWnd,0x418,0,300);
  SendMessageA(hWnd,0x401,DAT_00834438,0);
  return hWnd;
}

