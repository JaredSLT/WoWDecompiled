
void OpenGl_LoadWglExtensionProcs(void)

{
  char cVar1;
  
  DAT_00c0f2ec = wglGetProcAddress(s_wglGetExtensionsStringARB_0085aa24);
  cVar1 = CGxDeviceOpenGl_CacheWglThenToken();
  if (cVar1 != '\0') {
    DAT_00c0f23c = 1;
    DAT_00c0f2e8 = wglGetProcAddress(s_wglGetPixelFormatAttribivARB_0085a9ec);
    DAT_00c0f2e0 = wglGetProcAddress(s_wglChoosePixelFormatARB_0085a9d4);
  }
  cVar1 = CGxDeviceOpenGl_CacheWglThenToken();
  if (cVar1 != '\0') {
    DAT_00c0f238 = 1;
    DAT_00c0f2dc = wglGetProcAddress(s_wglCreatePbufferARB_0085a9b0);
    DAT_00c0f2d8 = wglGetProcAddress(s_wglGetPbufferDCARB_0085a99c);
    DAT_00c0f2d4 = wglGetProcAddress(s_wglReleasePbufferDCARB_0085a984);
    DAT_00c0f2d0 = wglGetProcAddress(s_wglDestroyPbufferARB_0085a96c);
    DAT_00c0f2cc = wglGetProcAddress(s_wglQueryPbufferARB_0085a958);
  }
  cVar1 = CGxDeviceOpenGl_CacheWglThenToken();
  if (cVar1 != '\0') {
    DAT_00c0f234 = 1;
    DAT_00c0f2c8 = wglGetProcAddress(s_wglSwapIntervalEXT_0085a92c);
  }
  return;
}

