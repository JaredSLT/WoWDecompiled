
void Dims_StoreWHProductClear1c(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = param_3;
  *(int *)(param_1 + 0x14) = param_2 * param_3;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}

