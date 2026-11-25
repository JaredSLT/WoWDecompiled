
undefined4 __thiscall CopyThisPlusD8QuadIfByte60Bit0(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0xd8);
    param_2[1] = *(undefined4 *)(param_1 + 0xdc);
    param_2[2] = *(undefined4 *)(param_1 + 0xe0);
    param_2[3] = *(undefined4 *)(param_1 + 0xe4);
    return 1;
  }
  return 0;
}

