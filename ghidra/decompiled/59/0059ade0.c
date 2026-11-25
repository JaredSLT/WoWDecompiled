
void CGxDeviceD3d_CreateQueryThenEnsure(undefined4 *param_1,undefined4 param_2)

{
  CGxDevice_CreateQuery(param_1,param_2);
  CGxDeviceD3d_CreateQueryIfAbsent(*param_1);
  return;
}

