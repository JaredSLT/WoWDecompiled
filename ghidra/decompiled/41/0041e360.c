
void __thiscall Field8_AddRefThenVcall8Swap(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_2 + 8) != 0) {
    piVar1 = (int *)(*(int *)(param_2 + 8) + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))();
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    return;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return;
}

