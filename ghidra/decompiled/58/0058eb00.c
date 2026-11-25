
void CGxDeviceOpenGl_PoolFreeThenDelete(undefined4 param_1)

{
  CGxDeviceOpenGl_PoolFree(param_1);
  CGxDevice_DeleteChildListObj(param_1);
  return;
}

