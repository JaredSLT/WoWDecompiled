
void __thiscall SetSelectedIgnore_CopyGuidOrZero(int param_1,uint param_2)

{
  if (0x19 < param_2) {
    *(undefined4 *)(param_1 + 0x720) = 0;
    *(undefined4 *)(param_1 + 0x724) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x720) = *(undefined4 *)(param_1 + 0x650 + param_2 * 8);
  *(undefined4 *)(param_1 + 0x724) = *(undefined4 *)(param_1 + 0x654 + param_2 * 8);
  return;
}

