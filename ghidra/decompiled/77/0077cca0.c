
void __thiscall CSimpleEditBox_StoreHighlightRange(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x338);
  if (iVar1 <= param_2) {
    param_2 = iVar1;
  }
  if (iVar1 <= param_3) {
    param_3 = iVar1;
  }
  if (param_3 < param_2) {
    param_3 = iVar1;
  }
  *(int *)(param_1 + 0x35c) = param_2;
  *(int *)(param_1 + 0x360) = param_3;
  *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  return;
}

