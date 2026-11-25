
void __thiscall CGxDeviceD3d_CreateUploadClearMipRect(int param_1,char *param_2)

{
  if (*(int *)(param_1 + 0xf2c) != 0) {
    if (*param_2 != '\0') {
      if ((param_2[1] != '\0') || (*(int *)(param_2 + 0x48) == 0)) {
        CGxDeviceD3d_CreateTexViaVtbl5c(param_2);
      }
      if (param_2[1] != '\0') {
        return;
      }
      if ((*(int *)(param_2 + 0x48) != 0) && (*(int *)(param_2 + 0x44) != 0)) {
        CGxDeviceD3d_LockConvertMipChain(param_2);
      }
    }
    if ((param_2[1] == '\0') && (*(int *)(param_2 + 0x48) != 0)) {
      CGxDevice_AddMipSizeClearRect(param_2);
    }
  }
  return;
}

