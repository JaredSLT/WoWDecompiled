
void __fastcall GfxObj_ApplyState52And53FromBit10(int param_1)

{
  if ((*(byte *)(param_1 + 0x27d8) & 0x10) != 0) {
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x52,1);
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x53,1);
    return;
  }
  GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x52,0);
  GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x53,0);
  return;
}

