
undefined4 __thiscall VirtualAllocStream_CopyCachedPos(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  param_2[1] = *(undefined4 *)(param_1 + 0x14);
  return 1;
}

