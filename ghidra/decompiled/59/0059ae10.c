
void CGxDeviceD3d_ReleaseThenUnlink(undefined4 *param_1)

{
  CGxDeviceD3d_ReleaseComPtr(*param_1);
  GxResourcePtr_UnlinkDelete(param_1);
  return;
}

