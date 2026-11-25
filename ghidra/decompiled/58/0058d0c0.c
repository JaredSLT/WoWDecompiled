
void __thiscall CGxDeviceOpenGl_SetGammaUnlessByte20b(int param_1,undefined4 param_2)

{
  CGxDevice_CopyGammaRampTo328(param_2);
  if (*(char *)(param_1 + 0x20b) == '\0') {
    SetDeviceGammaRamp(*(HDC *)(param_1 + 0x39f0),(LPVOID)(param_1 + 0x328));
  }
  return;
}

