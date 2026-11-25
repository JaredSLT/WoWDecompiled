
undefined4 __thiscall CGxDeviceOpenGl_MakeCurrentReadCaps(int *param_1,int param_2)

{
  HDC pHVar1;
  HGLRC pHVar2;
  
  OpenGl_hwacc_InitExtensionsOnce();
  pHVar1 = GetDC((HWND)param_1[0xe79]);
  param_1[0xe7c] = (int)pHVar1;
  if (pHVar1 != (HDC)0x0) {
    pHVar2 = (HGLRC)CGxDeviceOpenGl_CreateWglContext();
    param_1[0xe7d] = (int)pHVar2;
    if (pHVar2 != (HGLRC)0x0) {
      wglMakeCurrent((HDC)param_1[0xe7c],pHVar2);
      param_1[0x3cb] = 1;
      if (DAT_00c0f234 != 0) {
        (*DAT_00c0f2c8)(*(char *)(param_2 + 0x2c) != '\0');
      }
      CGxDeviceOpenGl_ReadGlCaps();
      CGxDeviceOpenGl_Note888Or565Context();
      (**(code **)(*param_1 + 0xc))(param_2);
      CGxDeviceOpenGl_InitTexGenLightsClientState();
      EGxRenderState_FlushDirtySlotsAndPair(1);
      CGxDevice_RestoreViewportAroundSlot6c(3);
      return 1;
    }
  }
  CGxDeviceOpenGl_DestroyCtxRestoreGamma();
  return 0;
}

