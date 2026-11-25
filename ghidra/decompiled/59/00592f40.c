
void __thiscall GxBatch_StoreVec3Flag200(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x108) = *param_2;
  *(undefined4 *)(param_1 + 0x10c) = param_2[1];
  *(undefined4 *)(param_1 + 0x110) = param_2[2];
  *(uint *)(param_1 + 0x1d8) = *(uint *)(param_1 + 0x1d8) | 0x200;
  return;
}

