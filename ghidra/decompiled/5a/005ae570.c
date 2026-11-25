
undefined8 __thiscall GetIgnoreName_GuidPair(int param_1,uint param_2)

{
  if (0x19 < param_2) {
    return 0;
  }
  return CONCAT44(*(undefined4 *)(param_1 + 0x654 + param_2 * 8),
                  *(undefined4 *)(param_1 + 0x650 + param_2 * 8));
}

