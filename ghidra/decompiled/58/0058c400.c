
void OpenGl_hwacc_InitExtensionsOnce(void)

{
  ATOM AVar1;
  HMODULE hInstance;
  HWND hWnd;
  HDC hdc;
  HGLRC pHVar2;
  int iVar3;
  LPCSTR lpClassName;
  WNDCLASSEXA *pWVar4;
  tagPIXELFORMATDESCRIPTOR *ptVar5;
  WNDCLASSEXA local_6c;
  tagPIXELFORMATDESCRIPTOR local_3c;
  HMODULE local_14;
  LPCSTR local_10;
  int local_c;
  HWND local_8;
  
  if (DAT_00c0ed3c == '\0') {
    DAT_00c0ed3c = '\x01';
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    pWVar4 = &local_6c;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      pWVar4->cbSize = 0;
      pWVar4 = (WNDCLASSEXA *)&pWVar4->style;
    }
    local_6c.cbSize = 0x30;
    local_6c.style = 0x20;
    local_6c.lpfnWndProc = DefWindowProcA_exref;
    local_6c.lpszClassName = s_hwacc_0085a924;
    local_6c.hInstance = hInstance;
    local_14 = hInstance;
    AVar1 = RegisterClassExA(&local_6c);
    if (AVar1 != 0) {
      lpClassName = (LPCSTR)(uint)AVar1;
      local_10 = lpClassName;
      hWnd = CreateWindowExA(0,lpClassName,s_hwacc_0085a924,0xcf0000,-0x80000000,-0x80000000,
                             -0x80000000,-0x80000000,(HWND)0x0,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0
                            );
      local_8 = hWnd;
      if (hWnd != (HWND)0x0) {
        hdc = GetDC(hWnd);
        if (hdc != (HDC)0x0) {
          local_c = DescribePixelFormat(hdc,0,0,(LPPIXELFORMATDESCRIPTOR)0x0);
          ptVar5 = &local_3c;
          for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
            ptVar5->nSize = 0;
            ptVar5->nVersion = 0;
            ptVar5 = (tagPIXELFORMATDESCRIPTOR *)&ptVar5->dwFlags;
          }
          iVar3 = 1;
          local_3c.nSize = 0x28;
          local_3c.nVersion = 1;
          if (0 < local_c) {
            do {
              DescribePixelFormat(hdc,iVar3,0x28,&local_3c);
              if ((((byte)local_3c.dwFlags & 0x24) != 0) && (((byte)local_3c.dwFlags & 0x50) == 0))
              {
                SetPixelFormat(hdc,iVar3,&local_3c);
                pHVar2 = wglCreateContext(hdc);
                if (pHVar2 != (HGLRC)0x0) {
                  wglMakeCurrent(hdc,pHVar2);
                  GL_LoadExtensionProcs();
                  OpenGl_LoadWglExtensionProcs();
                  wglMakeCurrent((HDC)0x0,(HGLRC)0x0);
                }
                wglDeleteContext(pHVar2);
                break;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 <= local_c);
          }
          ReleaseDC(local_8,hdc);
          lpClassName = local_10;
          hWnd = local_8;
        }
        DestroyWindow(hWnd);
        hInstance = local_14;
      }
      UnregisterClassA(lpClassName,hInstance);
    }
  }
  return;
}

