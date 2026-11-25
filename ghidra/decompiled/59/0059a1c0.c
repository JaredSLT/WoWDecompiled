
void __thiscall CGxDeviceD3d_ResizeClipOrReset(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 local_3c [56];
  
  switch(param_2) {
  case 0:
    if ((param_4 == 1) || (param_4 == 2)) {
      *(undefined4 *)(param_1 + 0xf30) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0xf30) = 1;
    CGxDevice_MirrorRectInto1dc1ec(param_3);
    if ((*(int *)(param_1 + 0x38a8) != 0) && (*(int *)(param_1 + 0xf2c) != 0)) {
      CGxDeviceD3d_ReleaseRtAndQueries(0);
      CGxDeviceD3d_BuildTexLevelDesc(local_3c,param_1 + 0x204);
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x40))(*(int **)(param_1 + 0x38a8),local_3c);
      CGxDeviceD3d_PostResetStatesAndPresent();
      CGxDeviceD3d_ClipCursorToWindow(1);
      *(undefined4 *)(param_1 + 0xf34) = 1;
      return;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 0xf30) == 0) {
      return;
    }
    CGxDevice_MirrorRectInto1dc1ec(param_3);
    break;
  case 2:
  case 4:
    CGxDeviceD3d_ClipCursorToWindow(0);
    return;
  case 3:
    CGxDeviceD3d_ClipCursorToWindow(1);
    return;
  default:
    goto switchD_0059a1d5_default;
  }
  *(undefined4 *)(param_1 + 0xf34) = 1;
switchD_0059a1d5_default:
  return;
}

