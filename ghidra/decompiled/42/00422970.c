
bool __thiscall Field0cLessOrEqual(int param_1,int param_2)

{
  return *(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc) ||
         *(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) < 0;
}

