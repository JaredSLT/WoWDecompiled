
void __thiscall GfxObj_ApplyPairStatesIfByte3bfc(int param_1,uint param_2,int param_3)

{
  if ((param_2 < *(uint *)(param_1 + 0x23c)) && (*(char *)(param_2 + 0x3bfc + param_1) != '\0')) {
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x42,*(undefined4 *)(&DAT_0080a25c + param_3 * 4));
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(param_2 + 0x4a,*(undefined4 *)(&DAT_0080a274 + param_3 * 4));
  }
  return;
}

