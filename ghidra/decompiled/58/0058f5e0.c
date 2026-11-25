
void __thiscall CGxDeviceOpenGl_SetTargetByField39e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x39e0) == 0) {
    CGxDeviceOpenGl_RetargetViewportCopyTex(param_2,param_3,param_4);
  }
  else if (*(int *)(param_1 + 0x39e0) == 1) {
    CGxDeviceOpenGl_BindRenderTargetFbo(param_2,param_3,param_4);
    return;
  }
  return;
}

