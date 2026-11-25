
bool Adfmt_SelectWglPixelFormats(void)

{
  char cVar1;
  ATOM AVar2;
  HMODULE hInstance;
  HWND hWnd;
  HDC hdc;
  HGLRC pHVar3;
  HGLRC pHVar4;
  int iVar5;
  LPCSTR lpClassName;
  WNDCLASSEXA *pWVar6;
  tagPIXELFORMATDESCRIPTOR *ptVar7;
  WNDCLASSEXA local_74;
  tagPIXELFORMATDESCRIPTOR local_44;
  HMODULE local_1c;
  LPCSTR local_18;
  HDC local_14;
  HGLRC local_10;
  HWND local_c;
  int local_8;
  
  hInstance = GetModuleHandleA((LPCSTR)0x0);
  pWVar6 = &local_74;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    pWVar6->cbSize = 0;
    pWVar6 = (WNDCLASSEXA *)&pWVar6->style;
  }
  local_74.cbSize = 0x30;
  local_74.style = 0x20;
  local_74.lpfnWndProc = DefWindowProcA_exref;
  local_74.lpszClassName = s_adfmt_0085aa8c;
  local_74.hInstance = hInstance;
  local_1c = hInstance;
  AVar2 = RegisterClassExA(&local_74);
  if (AVar2 != 0) {
    lpClassName = (LPCSTR)(uint)AVar2;
    local_18 = lpClassName;
    hWnd = CreateWindowExA(0,lpClassName,s_adfmt_0085aa8c,0xcf0000,-0x80000000,-0x80000000,
                           -0x80000000,-0x80000000,(HWND)0x0,(HMENU)0x0,(HINSTANCE)0x0,(LPVOID)0x0);
    local_c = hWnd;
    if (hWnd != (HWND)0x0) {
      hdc = GetDC(hWnd);
      if (hdc != (HDC)0x0) {
        pHVar3 = (HGLRC)DescribePixelFormat(hdc,0,0,(LPPIXELFORMATDESCRIPTOR)0x0);
        ptVar7 = &local_44;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          ptVar7->nSize = 0;
          ptVar7->nVersion = 0;
          ptVar7 = (tagPIXELFORMATDESCRIPTOR *)&ptVar7->dwFlags;
        }
        iVar5 = 1;
        local_44.nSize = 0x28;
        local_44.nVersion = 1;
        local_10 = pHVar3;
        if (0 < (int)pHVar3) {
          do {
            DescribePixelFormat(hdc,iVar5,0x28,&local_44);
            if ((((byte)local_44.dwFlags & 0x24) != 0) && (((byte)local_44.dwFlags & 0x50) == 0)) {
              SetPixelFormat(hdc,iVar5,&local_44);
              pHVar4 = wglCreateContext(hdc);
              pHVar3 = local_10;
              if (pHVar4 != (HGLRC)0x0) {
                local_10 = wglGetCurrentContext();
                local_14 = wglGetCurrentDC();
                wglMakeCurrent(hdc,pHVar4);
                DAT_00c0f2ec = wglGetProcAddress(s_wglGetExtensionsStringARB_0085aa24);
                cVar1 = CGxDeviceOpenGl_CacheWglThenToken();
                if (cVar1 == '\0') {
                  Wgl_DescribePixelFormat_AppendFormats();
                }
                else {
                  Wgl_CollectPixelFormatAttribs();
                }
                wglMakeCurrent(local_14,local_10);
                wglDeleteContext(pHVar4);
                break;
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 <= (int)pHVar3);
        }
        ReleaseDC(local_c,hdc);
        lpClassName = local_18;
        hWnd = local_c;
      }
      DestroyWindow(hWnd);
      hInstance = local_1c;
    }
    UnregisterClassA(lpClassName,hInstance);
  }
  return *(int *)(local_8 + 4) != 0;
}

