
int __thiscall Record_ThreeWayCmpField14(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x14) < *(int *)(param_1 + 0x14)) {
    return 1;
  }
  return (*(int *)(param_2 + 0x14) <= *(int *)(param_1 + 0x14)) - 1;
}

