
int ReturnDiff_fields_4_8_c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 8) - *(int *)(param_2 + 8), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc);
  }
  return iVar1;
}

