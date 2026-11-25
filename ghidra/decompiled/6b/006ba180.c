
void __thiscall Dims_StoreAreaThenWHProduct(int param_1,int param_2,int param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x10) = param_2 * param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  StoreDwordAtField18();
  thunk_Dims_StoreWHProductClear1c(param_3 + -1);
  ClearByteAtField1C();
  return;
}

