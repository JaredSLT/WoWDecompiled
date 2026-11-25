
void __fastcall CGxDeviceOpenGl_ReleasePbuffer(int param_1)

{
  if (*(int *)(param_1 + 0x39f8) != 0) {
    (*DAT_00c0f2d4)(*(int *)(param_1 + 0x39f8),*(undefined4 *)(param_1 + 0x39fc));
    (*DAT_00c0f2d0)(*(undefined4 *)(param_1 + 0x39f8));
  }
  *(undefined4 *)(param_1 + 0x39f8) = 0;
  *(undefined4 *)(param_1 + 0x39fc) = 0;
  *(undefined4 *)(param_1 + 0x3a00) = 0;
  return;
}

