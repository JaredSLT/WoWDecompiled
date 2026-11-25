
undefined4 crt_CxxUnhandledExceptionFilter(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    uVar2 = crt_terminate();
    return uVar2;
  }
  if ((DAT_00cf0830 != (code *)0x0) && (iVar3 = IsBadCodePtr_ReturnsTrueWhenGood(DAT_00cf0830), iVar3 != 0)) {
    uVar2 = (*DAT_00cf0830)(param_1);
    return uVar2;
  }
  return 0;
}

