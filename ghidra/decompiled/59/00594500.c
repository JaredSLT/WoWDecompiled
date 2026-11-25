
int __thiscall GxPoolSlot_ResizeStoreDims(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[param_2 + 0x9b3];
  iVar2 = *(int *)(iVar1 + 8);
  if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x10) < (uint)(param_3 * param_4))) {
    (**(code **)(*param_1 + 0xa0))(iVar2,param_3 * param_4);
  }
  Dims_StoreWHProductClear1c(iVar1,param_3,param_4);
  return iVar1;
}

