
undefined4 __fastcall ReturnOneIfNonNullAndField8Set(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    return 1;
  }
  return 0;
}

