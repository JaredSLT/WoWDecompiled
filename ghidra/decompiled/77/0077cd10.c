
void __thiscall ExtendRangeFromField36cSetFlag2(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x36c) + param_2;
    if (param_2 < 0) {
      if (*(int *)(param_1 + 0x35c) <= iVar1) {
        *(int *)(param_1 + 0x360) = iVar1;
        *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
        return;
      }
    }
    else if (*(int *)(param_1 + 0x360) < iVar1) {
      *(int *)(param_1 + 0x360) = iVar1;
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
      return;
    }
    *(int *)(param_1 + 0x35c) = iVar1;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  return;
}

