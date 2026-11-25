
void __thiscall CGxDevice_UploadGammaRampUnlessByte20b(int param_1,undefined4 param_2)

{
  thunk_GammaRamp256_StoreTripleUshort(param_2);
  if (*(char *)(param_1 + 0x20b) == '\0') {
    SetDeviceGammaRamp(*(HDC *)(param_1 + 0x39f0),(LPVOID)(param_1 + 0x328));
  }
  return;
}

