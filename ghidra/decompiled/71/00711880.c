
void __fastcall M2Model_FreeBatches(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x408) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x408),s_delete___0082e204,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x408) = 0;
  }
  if (*(int *)(param_1 + 0x40c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x40c),s_delete___0082e204,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x40c) = 0;
  }
  if (*(int *)(param_1 + 0x404) != 0) {
    CGxDevice_FreeNodeIfNotPoolResize();
    *(undefined4 *)(param_1 + 0x404) = 0;
  }
  if (*(int *)(param_1 + 0x400) != 0) {
    CGxDevice_ReleaseIfArgNonNull();
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  if (*(int *)(param_1 + 0x3fc) != 0) {
    iVar1 = *(int *)(param_1 + 0x3fc) + -4;
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_delete___0082e204,0xffffffff,0);
    }
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  if (*(int *)(param_1 + 0x3f4) != 0) {
    iVar1 = *(int *)(param_1 + 0x3f4) + -4;
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_delete___0082e204,0xffffffff,0);
    }
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3ec),s_delete___0082e204,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  return;
}

