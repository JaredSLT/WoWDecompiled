
int __thiscall CmpAsc_Field08(int param_1,int param_2)

{
  if (*(int *)(param_2 + 8) < *(int *)(param_1 + 8)) {
    return 1;
  }
  return (*(int *)(param_2 + 8) <= *(int *)(param_1 + 8)) - 1;
}

