
void __fastcall CGxDeviceOpenGl_FlushDirtyTexAndRect(int param_1)

{
  char *pcVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x1894) != '\0') {
    GfxDev_UploadSlot100AndCacheFlag();
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x23c) != 0) {
    pcVar1 = (char *)(param_1 + 0x1bdc);
    do {
      if ((pcVar1[-0xc08] != '\0') || (*pcVar1 != '\0')) {
        CGxDeviceOpenGl_LoadTexMatSlot0to2(uVar2);
      }
      uVar2 = uVar2 + 1;
      pcVar1 = pcVar1 + 0x118;
    } while (uVar2 < *(uint *)(param_1 + 0x23c));
  }
  if (*(int *)(param_1 + 0xf34) == 0) {
    return;
  }
  GfxObj_UploadTruncRectClearF34();
  return;
}

