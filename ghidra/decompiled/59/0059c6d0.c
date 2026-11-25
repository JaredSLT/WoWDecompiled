
void __fastcall CGxDeviceOpenGl_Or3a50ThenFlushPipeline(int param_1)

{
  *(uint *)(param_1 + 0x3a50) =
       *(uint *)(param_1 + 0x3a50) |
       (uint)(*(byte *)(param_1 + 0x1ac4) | *(byte *)(param_1 + 0x1894));
  EGxRenderState_FlushDirtySlotsAndPair(0);
  CGxDeviceOpenGl_ApplyFourLights();
  CGxDeviceOpenGl_PolygonModeFromMask();
  CGxDeviceOpenGl_LoadDirtyTexMatrices();
  CGxDeviceOpenGl_FlushClipPlanes();
  CGxDeviceOpenGl_ApplyViewportDepthScissor();
  CGxDeviceOpenGl_ApplyClientArrays();
  CGxDeviceOpenGl_ResolveIndexPointer();
  return;
}

