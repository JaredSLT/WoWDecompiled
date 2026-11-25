
undefined4 __thiscall CGxDeviceOpenGl_DeviceSetFormat(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c [14];
  
  CGxDevice_LogIfFileOpen(s_CGxDeviceOpenGl__DeviceSetFormat_0085aa68);
  CGxDevice_LogWindowOrFullscreenMode(param_2);
  DAT_00c0ed40 = 1;
  CGxDeviceOpenGl_DestroyCtxRestoreGamma();
  CGxDeviceOpenGl_DestroyHwnd();
  puVar2 = local_3c;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  iVar1 = CGxDeviceOpenGl_MatchDisplayMode(local_3c);
  if (iVar1 != 0) {
    iVar1 = CGxDeviceOpenGl_CreateWoWWindow();
    param_1[0xe79] = iVar1;
    if (iVar1 != 0) {
      CGxDeviceOpenGl_ApplyDisplayMode(1,local_3c);
      iVar1 = CGxDeviceOpenGl_MakeCurrentReadCaps(local_3c);
      if (iVar1 != 0) {
        DAT_00c0ed40 = 0;
        iVar1 = CGxDevice_DeviceSetFormat_CopyFmtAspect(local_3c);
        if (iVar1 != 0) {
          (**(code **)(*param_1 + 0x30))(param_1 + 0xca);
          return 1;
        }
      }
    }
  }
  DAT_00c0ed40 = 0;
  return 0;
}

