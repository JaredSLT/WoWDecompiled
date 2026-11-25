
void CGxDeviceOpenGl_DeleteQueryThenUnlink(undefined4 *param_1)

{
  CGxDeviceOpenGl_DeleteQueryIfSet(*param_1);
  GxResourcePtr_UnlinkDelete(param_1);
  return;
}

