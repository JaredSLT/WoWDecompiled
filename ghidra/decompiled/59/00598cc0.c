
void __fastcall CGxDeviceD3d_DestroyFormatWindow(int param_1)

{
  if (*(HWND *)(param_1 + 0x3894) != (HWND)0x0) {
    DestroyWindow(*(HWND *)(param_1 + 0x3894));
  }
  *(undefined4 *)(param_1 + 0x3894) = 0;
  return;
}

