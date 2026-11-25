
int __thiscall CmpAsc_Field04(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) < *(int *)(param_1 + 4)) {
    return 1;
  }
  return (*(int *)(param_2 + 4) <= *(int *)(param_1 + 4)) - 1;
}

