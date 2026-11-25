
int ReturnNextNonzeroDwordOrZero(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  do {
    if (piVar2 == (int *)param_1[1]) {
      return 0;
    }
    iVar1 = *(int *)*param_1;
    piVar2 = (int *)*param_1 + 1;
    *param_1 = (int)piVar2;
  } while (iVar1 == 0);
  return iVar1;
}

