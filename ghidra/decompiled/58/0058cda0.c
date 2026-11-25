
void __fastcall CGxDeviceOpenGl_ShutdownWindowPbuffer(int param_1)

{
  CGxDevice_ClearFieldF28();
  CGxDeviceOpenGl_ReleasePbuffer();
  DAT_00c0ed40 = 1;
  if ((*(int *)(param_1 + 0x39e4) != 0) && (*(int *)(param_1 + 0x39e8) != 0)) {
    CGxDeviceOpenGl_DestroyHwnd();
  }
  if (*(short *)(param_1 + 0x39ec) != 0) {
    UnregisterWindowClassAtom();
  }
  DAT_00c0ed40 = 0;
  return;
}

