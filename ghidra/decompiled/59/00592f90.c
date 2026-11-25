
void __thiscall GxBatch_StorePairFlagByIndex(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 200 + param_2 * 8) = *param_3;
  *(undefined4 *)(param_1 + 0xcc + param_2 * 8) = param_3[1];
  *(uint *)(param_1 + 0x1d8) = *(uint *)(param_1 + 0x1d8) | 2 << ((byte)param_2 & 0x1f);
  return;
}

