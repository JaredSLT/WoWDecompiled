
void CGxDeviceD3d_ReleaseResourcesAndFreeLib(void)

{
  CGxDeviceD3d_ReleaseDeviceAndTexCache();
  CGxDeviceD3d_ReleaseAndFreeLib();
  return;
}

