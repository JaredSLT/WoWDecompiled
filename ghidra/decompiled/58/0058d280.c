
void CGxDevice_SetDword320ThenApply(undefined4 param_1)

{
  CGxDevice_SetDword320(param_1);
  CGxDeviceOpenGl_ForceRecreateTexChain();
  return;
}

