
void CGxDeviceOpenGl_FlushApplyDrawState(void)

{
  EGxRenderState_FlushDirtySlotsAndPair(0);
  GfxObj_ApplyTexStages54And5b();
  CGxDeviceOpenGl_SyncMaskIf269cChanged();
  GfxObj_ApplyState52And53FromBit10();
  CGxDeviceOpenGl_FlushDirtyTexAndRect();
  GfxObj_FlushSixSlots2498ThenClearMask();
  GfxObj_SetDeclAndStreamSources();
  GfxObj_CallVtbl1a0AndClear27f0();
  return;
}

