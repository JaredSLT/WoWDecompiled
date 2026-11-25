
void FFX_PopRestoreViewport01(void)

{
  thunk_CGxDevice_PopStateIdStack18();
  CGxDevice_ForwardArgAt74();
  CGxDevice_ForwardArgAt70();
  thunk_thunk_GxMatrixRecord_PopIndex();
  CGxDevice_CallVfunc54(0);
  CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
  return;
}

