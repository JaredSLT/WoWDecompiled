
void __fastcall GfxDev_UploadSlot100AndCacheFlag(int param_1)

{
  if ((DAT_00c0f48c == 0) ||
     ((*(byte *)(param_1 + 0x1998 + *(int *)(param_1 + 0x1890) * 4) & 1) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0xb0))
              (*(int **)(param_1 + 0x38a8),0x100,
               *(int *)(param_1 + 0x1890) * 0x40 + 0x1898 + param_1);
  }
  DAT_00c0f48c = *(uint *)(param_1 + 0x1998 + *(int *)(param_1 + 0x1890) * 4) & 1;
  *(undefined1 *)(param_1 + 0x1894) = 0;
  return;
}

