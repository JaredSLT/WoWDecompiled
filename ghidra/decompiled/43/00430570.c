
undefined4 __thiscall CopyFields54And58_ZeroIfBothHigh(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x54);
  *param_3 = *(undefined4 *)(param_1 + 0x58);
  if ((0x7fffffff < *(uint *)(param_1 + 0x54)) && (0x7fffffff < *(uint *)(param_1 + 0x58))) {
    return 0;
  }
  return 1;
}

