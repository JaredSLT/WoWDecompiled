
void CGxDevice_SetDword31cThenApply(undefined4 param_1)

{
  CGxDevice_SetDword31c(param_1);
  CGxDeviceOpenGl_ForceRecreateTexChain();
  return;
}

