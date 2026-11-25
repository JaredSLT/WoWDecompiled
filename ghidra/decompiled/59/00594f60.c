
void Fields24_CopyNineIntoOut(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x30);
  param_2[1] = *(undefined4 *)(param_1 + 0x24);
  param_2[2] = *(undefined4 *)(param_1 + 0x28);
  param_2[3] = *(undefined4 *)(param_1 + 0x2c);
  param_2[4] = *(undefined4 *)(param_1 + 0x34);
  param_2[5] = *(undefined4 *)(param_1 + 0x38);
  param_2[6] = *(undefined4 *)(param_1 + 0x3c);
  param_2[7] = *(undefined4 *)(param_1 + 0x40);
  param_2[8] = *(undefined4 *)(param_1 + 0x44);
  return;
}

