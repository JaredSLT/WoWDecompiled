
int __fastcall AddRefOrSetInvalidParam(int param_1)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return param_1;
}

