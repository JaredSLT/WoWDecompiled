
void Code_558bec8b_20(int param_1,int param_2)

{
  int iVar1;
  
  while (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = *(int *)(param_1 + 0x22c);
    *(int *)(param_1 + 0x22c) = param_2;
    param_2 = iVar1;
  }
  return;
}

