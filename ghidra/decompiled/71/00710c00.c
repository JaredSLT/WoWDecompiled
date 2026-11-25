
void __thiscall Slot4c_FromInner0cOrClear(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0xc);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0x4c) = iVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

