
void __thiscall SetSelectedFriend_CopyGuidOrZero(int param_1,uint param_2)

{
  if (0x32 < param_2) {
    *(undefined4 *)(param_1 + 0x648) = 0;
    *(undefined4 *)(param_1 + 0x64c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x648) = *(undefined4 *)(param_2 * 0x20 + 8 + param_1);
  *(undefined4 *)(param_1 + 0x64c) = *(undefined4 *)(param_2 * 0x20 + 0xc + param_1);
  return;
}

