
void __thiscall Object_BumpStageCountE8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  if (param_2 != 0) {
    *(int *)(param_1 + 0xe8) = iVar1 + 1;
    return;
  }
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xe8) = iVar1 + -1;
  }
  return;
}

