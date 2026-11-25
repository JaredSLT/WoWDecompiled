
undefined4 __thiscall CLayoutFrame_CopyCachedRect(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x40);
  param_2[1] = *(undefined4 *)(param_1 + 0x44);
  param_2[2] = *(undefined4 *)(param_1 + 0x48);
  param_2[3] = *(undefined4 *)(param_1 + 0x4c);
  return 1;
}

