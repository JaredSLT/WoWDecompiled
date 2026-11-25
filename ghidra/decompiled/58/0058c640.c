
void __fastcall CGxDeviceOpenGl_DestroyCtxRestoreGamma(int *param_1)

{
  CGxDeviceOpenGl_ReleasePbuffer();
  if (param_1[0xe7d] != 0) {
    (**(code **)(*param_1 + 0x10))();
    CGxDeviceOpenGl_PoolFreeChain();
    CGxDeviceOpenGl_ForceRecreateTexChain();
    GfxShader_ReleasePoolsAndMarkDirty();
    CGxDeviceOpenGl_DeleteQueryList2860();
    CGxDeviceOpenGl_ClearExtStringCache();
    CGxDeviceOpenGl_DeleteContext();
    param_1[0xe7d] = 0;
  }
  if ((HDC)param_1[0xe7c] != (HDC)0x0) {
    SetDeviceGammaRamp((HDC)param_1[0xe7c],param_1 + 0x24a);
    ReleaseDC((HWND)param_1[0xe79],(HDC)param_1[0xe7c]);
    param_1[0xe7c] = 0;
  }
  param_1[0x3cb] = 0;
  return;
}

