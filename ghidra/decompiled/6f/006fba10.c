
int __fastcall ldebug_currentpc(int *param_1)

{
  if ((param_1[2] & 1U) != 0) {
    return -1;
  }
  if ((param_1[2] & 2U) != 0) {
    param_1[3] = *(int *)param_1[4];
  }
  return (param_1[3] - *(int *)(*(int *)(*(int *)(*param_1 + -8) + 0xc) + 0xc) >> 2) + -1;
}

