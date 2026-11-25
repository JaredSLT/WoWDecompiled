
int __fastcall Unit_C_ModelSizeClass(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb34) + 0x24);
  if (iVar1 == -1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb3c) + 0xc);
  }
  return iVar1;
}

