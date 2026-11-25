
void __fastcall CGxDeviceOpenGl_DeleteContext(HGLRC param_1)

{
  wglMakeCurrent((HDC)0x0,(HGLRC)0x0);
  wglDeleteContext(param_1);
  return;
}

