
void __fastcall GxOwner_ReleaseFields140Through14c(int param_1)

{
  if (*(int *)(param_1 + 0x144) != 0) {
    CGxDevice_FreeNodeIfNotPoolResize();
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    CGxDevice_ReleaseIfArgNonNull();
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    CGxDevice_FreeNodeIfNotPoolResize();
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    CGxDevice_ReleaseIfArgNonNull();
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  return;
}

