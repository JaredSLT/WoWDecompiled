
void __fastcall CGxDeviceD3d_DestroyFmtWndAndRelease(int param_1)

{
  CGxDevice_ClearFieldF28();
  if ((*(int *)(param_1 + 0x3894) != 0) && (*(int *)(param_1 + 0x389c) != 0)) {
    CGxDeviceD3d_DestroyFormatWindow();
  }
  if (*(short *)(param_1 + 0x3898) != 0) {
    CGxDeviceD3d_UnregisterWindowClass();
  }
  CGxDeviceD3d_ReleaseResourcesAndFreeLib();
  return;
}

