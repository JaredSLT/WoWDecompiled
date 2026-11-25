
undefined4 __fastcall Any_Stride9_Field0_Nonzero(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 9;
  } while (iVar1 < 4);
  return 0;
}

