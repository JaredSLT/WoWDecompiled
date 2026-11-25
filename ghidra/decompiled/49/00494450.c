
int CmpField0cZeroLast_ThenFloat8(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc)) {
    return (uint)(*(int *)(param_1 + 0xc) == 0) * 2 + -1;
  }
  if (*(float *)(param_1 + 8) == *(float *)(param_2 + 8)) {
    return 0;
  }
  if (*(float *)(param_2 + 8) < *(float *)(param_1 + 8)) {
    return 1;
  }
  return -1;
}

