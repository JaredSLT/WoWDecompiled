
undefined4 Expat_SetField21c_CopyFromPool1b0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x21c) = 0;
    return 1;
  }
  iVar1 = Expat_StringPool_CopyString(param_1 + 0x1b0,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x21c) = iVar1;
  return 1;
}

