
void CGxDeviceOpenGl_CreateQueryThenGen(undefined4 *param_1,undefined4 param_2)

{
  CGxDevice_CreateQuery(param_1,param_2);
  CGxDeviceOpenGl_GenQueryIfZero(*param_1);
  return;
}

