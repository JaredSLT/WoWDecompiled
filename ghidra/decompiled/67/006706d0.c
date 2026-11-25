
undefined4 __fastcall Liquid_CopyIdAtDC(int param_1,int *param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xdc) == -1) {
    return 0;
  }
  *param_2 = *(int *)(param_1 + 0xdc);
  return 1;
}

