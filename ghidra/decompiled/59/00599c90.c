
undefined4 __thiscall CGxDeviceD3d_DeviceSetFormat(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_3c [14];
  
  CGxDevice_LogIfFileOpen(s_CGxDeviceD3d__DeviceSetFormat____0085b23c);
  CGxDevice_LogWindowOrFullscreenMode(param_2);
  CGxDeviceD3d_ReleaseDeviceAndTexCache();
  CGxDeviceD3d_DestroyFormatWindow();
  puVar2 = param_2;
  puVar3 = (undefined4 *)(param_1 + 0x204);
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_3c;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  iVar1 = CGxDeviceD3d_CreateWowWindow(local_3c);
  if (iVar1 != 0) {
    iVar1 = CGxDeviceD3d_CreateDeviceLogCaps(local_3c);
    if (iVar1 != 0) {
      iVar1 = CGxDevice_DeviceSetFormat_CopyFmtAspect(local_3c);
      if (iVar1 != 0) {
        CGxDeviceD3d_ClipCursorToWindow(1);
        return 1;
      }
    }
  }
  CGxDevice_LogIfFileOpen(s_CGxDeviceD3d__DeviceSetFormat____0085b204);
  CGxDeviceD3d_ReleaseDeviceAndTexCache();
  CGxDeviceD3d_DestroyFormatWindow();
  return 0;
}

