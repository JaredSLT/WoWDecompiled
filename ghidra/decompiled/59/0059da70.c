
HGLRC __fastcall CGxDeviceOpenGl_CreateWglContext(HDC param_1)

{
  int iVar1;
  HGLRC pHVar2;
  
  if (DAT_00c0f23c == 0) {
    iVar1 = CGxDeviceOpenGl_SetupPixelFormat();
  }
  else {
    iVar1 = CGxDeviceOpenGl_SetupPixelFormatWGL();
  }
  if (iVar1 != 0) {
    pHVar2 = wglCreateContext(param_1);
    return pHVar2;
  }
  return (HGLRC)0x0;
}

