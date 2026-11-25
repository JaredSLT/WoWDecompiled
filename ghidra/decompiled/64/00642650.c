
int __thiscall CmpAsc_Field0c(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0xc) < *(int *)(param_1 + 0xc)) {
    return 1;
  }
  return (*(int *)(param_2 + 0xc) <= *(int *)(param_1 + 0xc)) - 1;
}

