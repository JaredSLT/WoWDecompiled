
undefined4 __fastcall Outline_AppendSpan16UnlessFlag9(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1[9] == 0) && (param_1[7] != 0 || param_1[8] != 0)) {
    iVar1 = param_1[2];
    if (param_1[1] <= iVar1) {
      return 1;
    }
    piVar2 = (int *)(iVar1 * 0x10 + *param_1);
    param_1[2] = iVar1 + 1;
    *piVar2 = param_1[10] - param_1[3];
    piVar2[1] = param_1[0xb] - param_1[5];
    piVar2[3] = param_1[7];
    piVar2[2] = param_1[8];
  }
  return 0;
}

