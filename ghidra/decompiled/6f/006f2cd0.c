
undefined4 __thiscall GetPairVal_Field14_Plus4_Or0(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) {
    return *(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + param_2 * 8);
  }
  return 0;
}

