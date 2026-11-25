
void __thiscall AssignPtrAndIncRefAtPlus4(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  return;
}

