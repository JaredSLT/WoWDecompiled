
undefined4 __thiscall GetPairKey_Field14_Index_Or0(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) {
    return *(undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 8);
  }
  return 0;
}

