
undefined4 __thiscall Slot26bc_ClearAndAddA8Return1(int param_1,int param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x26bc + *(int *)(*(int *)(param_2 + 8) + 8) * 4) = 0;
  if (param_3 == 0) {
    param_3 = *(int *)(param_2 + 0x14);
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + param_3;
  return 1;
}

