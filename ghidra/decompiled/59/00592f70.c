
void __thiscall GxBatch_StoreDword114Flag400(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x114) = *param_2;
  *(uint *)(param_1 + 0x1d8) = *(uint *)(param_1 + 0x1d8) | 0x400;
  return;
}

