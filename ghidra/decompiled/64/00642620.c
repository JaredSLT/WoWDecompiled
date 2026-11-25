
int __thiscall Record_ThreeWayCmpField10(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x10)) {
    return 1;
  }
  return (*(int *)(param_2 + 0x10) <= *(int *)(param_1 + 0x10)) - 1;
}

