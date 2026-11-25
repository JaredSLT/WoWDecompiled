
int __thiscall BoundedEnd18_Plus20(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (0x1c < param_2) {
    return 0;
  }
  return (*(int *)(param_1 + 0x18) - param_2) + 0x20;
}

