
int __fastcall LimbVec_LastDwordPtr(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    return *(int *)(param_1 + 8) + -4 + *(int *)(param_1 + 4) * 4;
  }
  return 0;
}

